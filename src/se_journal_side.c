// Super Emerald: travel journal, Side Quests, Helping People and Activities (see se_journal_data.c).
#include "global.h"
#include "event_data.h"
#include "item.h"
#include "region_map.h"
#include "roamer.h"
#include "string_util.h"
#include "se_journal.h"
#include "constants/items.h"
#include "constants/se_wonder_trade.h"
#include "constants/se_bikes.h"

#define Add SE_Journal_Add
#define SET JOURNAL_SET

u32 SE_WonderTradeFanState(u32 fan);

static void Done(struct JournalEntry *e)
{
    if (e != NULL)
        e->status = JOURNAL_STATUS_DONE;
}

// ---------------------------------------------------------------------------
// SIDE QUESTS
// ---------------------------------------------------------------------------

struct TrialInfo
{
    u16 flag;
    const u8 *place;
    const u8 *text;
};

// Burnet's list order (SE_ZQ_EventScript_ListTrials)
static const struct TrialInfo sTrials[] =
{
    { FLAG_SE_ZQ_TRIAL_KIAWE,     COMPOUND_STRING("ARCHI7 · ISLA PRIMA"),   COMPOUND_STRING(
    "Siete pruebas libres. Siguiente en\n"
    "la lista de Pimpinela: Kiawe en la\n"
    "cima del Monte Ascuas.") },
    { FLAG_SE_ZQ_TRIAL_SOPHOCLES, COMPOUND_STRING("ARCHI7 · ISLA SECUNDA"),   COMPOUND_STRING(
    "Siete pruebas libres. Siguiente:\n"
    "Chris, en Cabo Extremo.") },
    { FLAG_SE_ZQ_TRIAL_MALLOW,    COMPOUND_STRING("ARCHI7 · ISLA TERA"), COMPOUND_STRING(
    "Siete pruebas libres. Siguiente:\n"
    "Lulú, en el Bosque Baya.") },
    { FLAG_SE_ZQ_TRIAL_LANA,      COMPOUND_STRING("ARCHI7 · ISLA QUARTA"),  COMPOUND_STRING(
    "Siete pruebas libres. Siguiente:\n"
    "Nereida, junto a Cueva Glaciada.") },
    { FLAG_SE_ZQ_TRIAL_ILIMA,     COMPOUND_STRING("ARCHI7 · ISLA INTA"),  COMPOUND_STRING(
    "Siete pruebas libres. Siguiente:\n"
    "Liam, en Isla Inta.") },
    { FLAG_SE_ZQ_TRIAL_OLIVIA,    COMPOUND_STRING("ARCHI7 · ISLA EXTA"),   COMPOUND_STRING(
    "Siete pruebas libres. Siguiente:\n"
    "Mayla, en Valle Ruinas.") },
    { FLAG_SE_ZQ_TRIAL_MINA,      COMPOUND_STRING("ARCHI7 · ISLA SÉTIMA"), COMPOUND_STRING(
    "Siete pruebas libres. Siguiente:\n"
    "Rika, en Isla Sétima.") },
};

static void Side_Kukui(struct JournalBuilder *b)
{
    struct JournalEntry *e;
    u32 state = VarGet(VAR_SE_ZQ_STATE);
    u32 i, trials = 0;

    if (state == 0)
        return;
    for (i = 0; i < ARRAY_COUNT(sTrials); i++)
        trials += FlagGet(sTrials[i].flag);
    e = Add(b, JOURNAL_SECTION_SIDE, COMPOUND_STRING("La expedición de Kukui"));
    if (e == NULL)
        return;
    e->total = 7;
    e->progress = trials;

    if (state == 1)
    {
        SET(e, "ARCHI7 · ISLA PRIMA", "Reúnete con el Prof. Kukui en su\ncasa de Isla Prima, al oeste del\nCentro Pokémon.");
        e->total = 0;
    }
    else if (trials < 7)
    {
        for (i = 0; i < ARRAY_COUNT(sTrials); i++)
        {
            if (!FlagGet(sTrials[i].flag))
            {
                e->place = sTrials[i].place;
                e->text = sTrials[i].text;
                break;
            }
        }
    }
    else if (state < 3 || !FlagGet(FLAG_SE_ZQ_SEVEN_THANKED))
        SET(e, "ARCHI7 · ISLA PRIMA", "Has completado las siete pruebas.\nInforma a Pimpinela en casa de Kukui\nen Isla Prima.");
    else if (!FlagGet(FLAG_SE_ZQ_KUKUI_BURNET_WON))
        SET(e, "ARCHI7 · ISLA PRIMA", "Kukui quiere combatir. Habla con él\nen su casa de Isla Prima.");
    else
    {
        SET(e, "ARCHI7", "El informe está entregado. Pimpinela\naún guarda notas sobre las islas.");
        Done(e);
    }
}

static void Side_Magnolia(struct JournalBuilder *b)
{
    struct JournalEntry *e;

    if (!FlagGet(FLAG_SE_DMAX_GOT_BAND))
        return;
    e = Add(b, JOURNAL_SECTION_SIDE, COMPOUND_STRING("Estudio de Magnolia"));
    if (!FlagGet(FLAG_SE_DMAX_HOP_WON))
        SET(e, "SINNOH · ZONA COMBATE", "Prueba el Dinamax en un combate con\nPaul, ayudante de Magnolia, en el\nParque de la Zona Combate.");
    else if (!FlagGet(FLAG_SE_DMAX_LEON_WON))
        SET(e, "SINNOH · ZONA COMBATE", "Lionel espera un combate de\nexhibición en la Zona Combate.");
    else if (!FlagGet(FLAG_SE_DMAX_LEON_REWARD))
        SET(e, "SINNOH · ZONA COMBATE", "Habla con Lionel en la Zona Combate.");
    else
    {
        SET(e, "SINNOH · ZONA COMBATE", "Paul y Lionel siempre están listos\npara otro combate Dinamax.");
        Done(e);
    }
}

static void Side_Wally(struct JournalBuilder *b)
{
    struct JournalEntry *e;
    u32 stage = VarGet(VAR_SE_WALLY_QUEST);

    if (stage == 0 && !FlagGet(FLAG_SE_JOHTO_INITIALIZED))
        return;
    e = Add(b, JOURNAL_SECTION_SIDE, COMPOUND_STRING("El viaje de Blasco"));
    if (stage == 0)
        SET(e, "JOHTO · CIUDAD IRIS", "Blasco salió de la Calle Victoria\npara viajar. Búscalo en Ciudad Iris.");
    else if (stage == 1)
        SET(e, "KANTO · CIUDAD AZULONA", "Blasco puso rumbo a Kanto. Búscalo\nen Ciudad Azulona.");
    else if (stage == 2 && !FlagGet(FLAG_SE_SINNOH_LEAGUE_CLEARED))
        SET(e, "SINNOH · CIUDAD CORAZÓN", "Blasco está en Ciudad Corazón. Quiere\ncombatir tras la Liga de Sinnoh.");
    else if (stage == 2)
        SET(e, "SINNOH · CIUDAD CORAZÓN", "Combate contra Blasco en Ciudad\nCorazón.");
    else
    {
        SET(e, "HOENN · PUEBLO VERDEGAL", "Blasco volvió a su casa de Pueblo\nVerdegal.");
        Done(e);
    }
}

static void Side_Steven(struct JournalBuilder *b)
{
    struct JournalEntry *e;
    u32 stage = VarGet(VAR_SE_STEVEN_QUEST);

    if (stage == 0)
        return;
    e = Add(b, JOURNAL_SECTION_SIDE, COMPOUND_STRING("El viaje de Máximo"));
    if (stage == 1)
        SET(e, "KANTO · CIUDAD PLATEADA", "Máximo fue a estudiar piedras a\nKanto. Búscalo en Ciudad Plateada.");
    else if (stage == 2 && !FlagGet(FLAG_SE_SINNOH_LEAGUE_CLEARED))
        SET(e, "SINNOH · CIUDAD PIRITA", "Máximo está en Ciudad Pirita. Quiere\ncombatir tras la Liga de Sinnoh.");
    else if (stage == 2)
        SET(e, "SINNOH · CIUDAD PIRITA", "Combate contra Máximo en Ciudad\nPirita.");
    else
    {
        SET(e, "SINNOH · CIUDAD PIRITA", "Combatiste contra Máximo de Campeón\na Campeón.");
        Done(e);
    }
}

static void Side_Geeta(struct JournalBuilder *b)
{
    struct JournalEntry *e;

    if (!FlagGet(FLAG_SE_TERA_GEETA_MET) && !FlagGet(FLAG_SE_TERA_GEETA_LOST))
        return;
    e = Add(b, JOURNAL_SECTION_SIDE, COMPOUND_STRING("Teracristalización"));
    if (!FlagGet(FLAG_SE_TERA_GEETA_MET))
        SET(e, "JOHTO · ACCESO SAFARI", "Ságita te espera para otro intento\nen el Acceso Safari de Johto.");
    else
    {
        SET(e, "JOHTO · ACCESO SAFARI", "Ságita te mostró la Teracristalización.\nEl Orbe Teracristal se recarga entre\ncombates.");
        Done(e);
    }
}

static void Side_MegaRing(struct JournalBuilder *b)
{
    struct JournalEntry *e;
    u32 state = VarGet(VAR_SE_MEGA_RING_STATE);

    if (state == 0)
        return;
    e = Add(b, JOURNAL_SECTION_SIDE, COMPOUND_STRING("Megaevolución"));
    if (state == 1)
        SET(e, "HOENN · CIUDAD PETALIA", "Máximo te espera fuera del Gimnasio\nde Ciudad Petalia.");
    else
    {
        SET(e, "HOENN", "Máximo te dio el Mega-Aro. Hay\nMegapiedras repartidas por Hoenn.");
        Done(e);
    }
}

static void Side_GSBall(struct JournalBuilder *b)
{
    struct JournalEntry *e;
    bool32 placed = FlagGet(FLAG_SE_GS_BALL_PLACED);

    if (!placed && !CheckBagHasItem(ITEM_GS_BALL, 1))
        return;
    e = Add(b, JOURNAL_SECTION_SIDE, COMPOUND_STRING("La GS Ball"));
    if (FlagGet(FLAG_SE_DONE_CELEBI))
    {
        SET(e, "JOHTO · ENCINAR", "El santuario del Encinar ha vuelto\na la calma.");
        Done(e);
    }
    else if (placed)
        SET(e, "JOHTO · ENCINAR", "La GS Ball reposa en el santuario del\nEncinar. Vuelve a visitarlo.");
    else
        SET(e, "JOHTO · ENCINAR", "Hallaste una extraña GS Ball en las\nRuinas Alfa. Llévala al santuario\ndel Encinar.");
}

static void Side_Zinnia(struct JournalBuilder *b)
{
    struct JournalEntry *e;

    if (!FlagGet(FLAG_SYS_GAME_CLEAR))
        return;
    e = Add(b, JOURNAL_SECTION_SIDE, COMPOUND_STRING("La estrella fugaz"));
    if (FlagGet(FLAG_SE_ZINNIA_EPILOGUE))
    {
        SET(e, "HOENN · ISLA ORIGEN", "Rayquaza destruyó el meteorito. Algo\ncayó hacia Isla Origen. El Prof.\nCozmo conoce el camino.");
        Done(e);
    }
    else if (FlagGet(FLAG_SE_ZINNIA_SKY_PILLAR))
        SET(e, "HOENN · CIUDAD ALGARIA", "Rayquaza destruyó el meteorito. El\nCentro Espacial de Algaria quizá\ntenga noticias.");
    else if (FlagGet(FLAG_SE_ZINNIA_SPACE_CENTER))
        SET(e, "HOENN · PILAR CELESTE", "Tristana invocará a Rayquaza desde\nla cima del Pilar Celeste. Ve allí.");
    else if (FlagGet(FLAG_SE_ZINNIA_MET_FALLS))
        SET(e, "HOENN · CIUDAD ALGARIA", "Tristana avisó de un meteorito rumbo\na Hoenn. Reúnete con ella en el\nCentro Espacial de Algaria.");
    else
        SET(e, "HOENN · CASCADA METEORO", "Se vieron luces extrañas en Cascada\nMeteoro. Alguien espera dentro.");
}

static void Side_PrimalOrbs(struct JournalBuilder *b)
{
    struct JournalEntry *e;
    bool32 groudon = FlagGet(FLAG_DEFEATED_GROUDON), kyogre = FlagGet(FLAG_DEFEATED_KYOGRE);

    if (!groudon && !kyogre)
        return;
    e = Add(b, JOURNAL_SECTION_SIDE, COMPOUND_STRING("Los orbes ancestrales"));
    if ((!groudon || FlagGet(FLAG_SE_RECEIVED_RED_ORB)) && (!kyogre || FlagGet(FLAG_SE_RECEIVED_BLUE_ORB)))
    {
        SET(e, "HOENN · MONTE PÍRICO", "La anciana del Monte Pírico te confió\nun orbe. Su Pokémon recobra su forma\nreal al llevarlo equipado.");
        Done(e);
    }
    else
        SET(e, "HOENN · MONTE PÍRICO", "Te enfrentaste a un Pokémon ancestral.\nQuizá la anciana del Monte Pírico\nquiera saberlo.");
}

static void Side_ParadoxResearch(struct JournalBuilder *b)
{
    if (!FlagGet(FLAG_SE_TERA_GEETA_REMATCH))
        return;

    struct JournalEntry *e = Add(b, JOURNAL_SECTION_SIDE, COMPOUND_STRING("Estudio paradoja de Ságita"));
    if (FlagGet(FLAG_SE_GEETA_PARADOX_IRON_TREADS))
    {
        SET(e, "JOHTO · ACCESO SAFARI", "Ayudaste a Ságita a comparar a\nDonphan con dos Pokémon Paradoja.");
        Done(e);
    }
    else if (FlagGet(FLAG_SE_GEETA_PARADOX_GREAT_TUSK))
        SET(e, "JOHTO · ACCESO SAFARI", "Enseña a Ságita un Colmilargo en tu\nequipo para la siguiente prueba.");
    else
        SET(e, "JOHTO · ACCESO SAFARI", "Enseña a Ságita un Donphan en tu\nequipo en el Acceso Safari.");
}

static void Side_SinnohRoamer(struct JournalBuilder *b, enum Species species, u8 *place, const u8 *title)
{
    u16 section = SE_GetSinnohRoamerMapSection(species);
    if (section == MAPSEC_NONE)
        return;

    struct JournalEntry *e = Add(b, JOURNAL_SECTION_SIDE, title);
    if (e == NULL)
        return;

    GetMapName(place, section, 0);
    e->place = place;
    e->text = COMPOUND_STRING(
    "Búscalo en la hierba de esta ruta.\n"
    "Vuelve a mirar si se mueve.");
}

static EWRAM_DATA u8 sMespritPlace[32];
static EWRAM_DATA u8 sCresseliaPlace[32];

void SE_Journal_BuildSide(struct JournalBuilder *b)
{
    Side_MegaRing(b);
    Side_GSBall(b);
    Side_PrimalOrbs(b);
    Side_Zinnia(b);
    Side_Kukui(b);
    Side_Magnolia(b);
    Side_Geeta(b);
    Side_ParadoxResearch(b);
    Side_SinnohRoamer(b, SPECIES_MESPRIT, sMespritPlace, COMPOUND_STRING("Mesprit en movimiento"));
    Side_SinnohRoamer(b, SPECIES_CRESSELIA, sCresseliaPlace, COMPOUND_STRING("Cresselia en movimiento"));
    Side_Wally(b);
    Side_Steven(b);
}

// ---------------------------------------------------------------------------
// HELPING PEOPLE
// ---------------------------------------------------------------------------

static void Help_MrStone(struct JournalBuilder *b)
{
    struct JournalEntry *e;

    if (!FlagGet(FLAG_SYS_POKENAV_GET))
        return;
    e = Add(b, JOURNAL_SECTION_HELP, COMPOUND_STRING("La carta de Sr. Peñas"));
    if (!FlagGet(FLAG_DELIVERED_STEVEN_LETTER))
        SET(e, "HOENN · CIUDAD FÉRRICA", "Sr. Peñas, Devon P2: entrega su Carta\na Máximo en Cueva Granito y vuelve a\ninformarle.");
    else if (!FlagGet(FLAG_RECEIVED_EXP_SHARE))
        SET(e, "HOENN · CIUDAD FÉRRICA", "Informa al Sr. Peñas en la última\nplanta de Devon en Ciudad Férrica.");
    else
    {
        SET(e, "HOENN · CIUDAD FÉRRICA", "El Sr. Peñas te agradeció haber\nentregado la Carta.");
        Done(e);
    }
}

static void Help_Wattson(struct JournalBuilder *b)
{
    struct JournalEntry *e;

    if (!FlagGet(FLAG_GOT_BASEMENT_KEY_FROM_WATTSON))
        return;
    e = Add(b, JOURNAL_SECTION_HELP, COMPOUND_STRING("Encargo de Erico"));
    if (FlagGet(FLAG_GOT_TM_THUNDERBOLT_FROM_WATTSON))
    {
        SET(e, "HOENN · CIUDAD MALVALONA", "Apagaste el generador de Malvalanova\npara Erico.");
        Done(e);
    }
    else if (VarGet(VAR_NEW_MAUVILLE_STATE) == 2)
        SET(e, "HOENN · CIUDAD MALVALONA", "Vuelve a informar a Erico en Ciudad\nMalvalona.");
    else
        SET(e, "HOENN · MALVALANOVA", "Apaga el generador de Malvalanova\ncon la Llave Sótano e informa a Erico.\nUsa Surf al este de la Ruta 110.");
}

static void Help_Moomoo(struct JournalBuilder *b)
{
    struct JournalEntry *e;
    u32 fed = VarGet(VAR_SE_MOOMOO);

    if (!FlagGet(FLAG_SE_JOURNAL_MOOMOO) && fed == 0)
        return;
    e = Add(b, JOURNAL_SECTION_HELP, COMPOUND_STRING("El Miltank enfermo"));
    if (fed < 7)
    {
        SET(e, "JOHTO · RUTA 39", "Las gemelas: Mu-Mu está enferma.\nDale Bayas Aranja al Miltank en el\nestablo de la Granja Mu-Mu.");
        e->total = 7;
        e->progress = fed;
    }
    else if (fed == 7 || fed == 9)
        SET(e, "JOHTO · RUTA 39", "Mu-Mu está sana otra vez. Habla con\nla granjera en la Granja Mu-Mu.");
    else
    {
        SET(e, "JOHTO · RUTA 39", "Mu-Mu está sana y la granja vuelve a\nvender Leche Mu-Mu.");
        Done(e);
    }
}

static void Help_MuseumThief(struct JournalBuilder *b)
{
    struct JournalEntry *e;
    u32 stage = VarGet(VAR_SE_THIEF_QUEST);

    if (stage == 0)
        return;
    e = Add(b, JOURNAL_SECTION_HELP, COMPOUND_STRING("La Piedra Lunar robada"));
    switch (stage)
    {
    case 1: SET(e, "KANTO · MT. MOON", "Director del Museo Plateado: busca al\nladrón de camisa a rayas. Huyó hacia\nel Mt. Moon."); break;
    case 2: SET(e, "KANTO · RUTA 24", "El ladrón huyó de nuevo al norte de\nCiudad Celeste."); break;
    case 3:
    case 5: SET(e, "KANTO · CIUDAD PLATEADA", "Recuperaste la Piedra Lunar. Devuélvela\nal director del Museo Plateado."); break;
    default:
        SET(e, "KANTO · CIUDAD PLATEADA", "La Piedra Lunar ha vuelto al Museo\nPlateado.");
        Done(e);
        break;
    }
}

static void Help_Spirits(struct JournalBuilder *b)
{
    struct JournalEntry *e;
    u32 stage = VarGet(VAR_SE_SPIRIT_QUEST);

    if (stage == 0)
        return;
    e = Add(b, JOURNAL_SECTION_HELP, COMPOUND_STRING("Espíritus inquietos"));
    switch (stage)
    {
    case 1: SET(e, "KANTO · PUEBLO LAVANDA", "Anciano de la Casa Voluntaria: ayuda\na las médium poseídas en la Torre\nPokémon. La primera está en P2."); break;
    case 2: SET(e, "KANTO · PUEBLO LAVANDA", "Quedan dos médium poseídas en pisos\nsuperiores de la Torre Pokémon."); break;
    case 3: SET(e, "KANTO · PUEBLO LAVANDA", "Queda una médium poseída en la última\nplanta de la Torre Pokémon."); break;
    case 4:
    case 6:
    case 7: SET(e, "KANTO · PUEBLO LAVANDA", "La torre está en paz. Avisa al anciano\nde la Casa Voluntaria de Lavanda."); break;
    default:
        SET(e, "KANTO · PUEBLO LAVANDA", "Los espíritus de la Torre Pokémon\ndescansan en paz.");
        Done(e);
        break;
    }
    if (e != NULL && stage >= 1 && stage <= 4)
    {
        e->total = 3;
        e->progress = stage - 1;
    }
}

static const u16 sEeveeFanFlags[] =
{
    FLAG_SE_EEVEE_FAN_VAPOREON, FLAG_SE_EEVEE_FAN_JOLTEON, FLAG_SE_EEVEE_FAN_FLAREON, FLAG_SE_EEVEE_FAN_ESPEON,
    FLAG_SE_EEVEE_FAN_UMBREON, FLAG_SE_EEVEE_FAN_LEAFEON, FLAG_SE_EEVEE_FAN_GLACEON, FLAG_SE_EEVEE_FAN_SYLVEON,
};

static void Help_EeveeFan(struct JournalBuilder *b)
{
    struct JournalEntry *e;
    u32 i, shown = 0;

    for (i = 0; i < ARRAY_COUNT(sEeveeFanFlags); i++)
        shown += FlagGet(sEeveeFanFlags[i]);
    if (!FlagGet(FLAG_SE_JOURNAL_EEVEE_FAN) && shown == 0 && !FlagGet(FLAG_SE_EEVEE_FAN_DONE))
        return;
    e = Add(b, JOURNAL_SECTION_HELP, COMPOUND_STRING("El fan de Eevee"));
    if (FlagGet(FLAG_SE_EEVEE_FAN_DONE))
    {
        SET(e, "KANTO · CIUDAD AZULONA", "Enseñaste al fan de Eevee las ocho\nevoluciones de Eevee.");
        Done(e);
        return;
    }
    SET(e, "KANTO · CIUDAD AZULONA", "Un fan de la Mansión Azulona quiere\nver todas las evoluciones de Eevee.\nLlévalas en tu equipo.");
    if (e != NULL)
    {
        e->total = 8;
        e->progress = shown;
    }
}

static void Help_Rotom(struct JournalBuilder *b)
{
    struct JournalEntry *e;

    if (!FlagGet(FLAG_SE_JOURNAL_ROTOM) && !FlagGet(FLAG_SE_RECEIVED_ROTOM_CATALOG))
        return;
    e = Add(b, JOURNAL_SECTION_HELP, COMPOUND_STRING("La tele de Vieja Mansión"));
    if (FlagGet(FLAG_SE_RECEIVED_ROTOM_CATALOG))
    {
        SET(e, "SINNOH · VIEJA MANSIÓN", "El coleccionista te dio su Catálogo\nRotom.");
        Done(e);
    }
    else
        SET(e, "SINNOH · VIEJA MANSIÓN", "El coleccionista quiere ver al\nfantasma del televisor viejo. Captúralo\narriba y enséñaselo.");
}

struct RequestInfo
{
    u16 var;
    u16 metFlag;
    const u8 *title;
    const u8 *place;
    const u8 *asks[3];
};

static const struct RequestInfo sRequests[] =
{
    {
        VAR_SE_REQUEST_JOHTO, FLAG_SE_JOURNAL_REQ_JOHTO, COMPOUND_STRING("Pokémon de Hoenn"), COMPOUND_STRING("JOHTO · CIUDAD TRIGAL"),
        { COMPOUND_STRING(
    "La investigadora del Centro Pokémon\n"
    "quiere ver un Wingull o Pelipper\n"
    "en tu equipo."),
          COMPOUND_STRING(
    "La investigadora del Centro Pokémon\n"
    "quiere ver un Spinda en tu equipo."),
          COMPOUND_STRING(
    "La investigadora del Centro Pokémon\n"
    "quiere ver un Absol en tu equipo.") },
    },
    {
        VAR_SE_REQUEST_KANTO, FLAG_SE_JOURNAL_REQ_KANTO, COMPOUND_STRING("Pokémon de Johto"), COMPOUND_STRING("KANTO · CIUDAD AZULONA"),
        { COMPOUND_STRING(
    "La investigadora del Centro Pokémon\n"
    "quiere ver un Girafarig o Farigiraf\n"
    "en tu equipo."),
          COMPOUND_STRING(
    "La investigadora del Centro Pokémon\n"
    "quiere ver un Sneasel o Weavile\n"
    "en tu equipo."),
          COMPOUND_STRING(
    "La investigadora del Centro Pokémon\n"
    "quiere ver un Mantine o Mantyke\n"
    "en tu equipo.") },
    },
    {
        VAR_SE_REQUEST_SINNOH, FLAG_SE_JOURNAL_REQ_SINNOH, COMPOUND_STRING("Pokémon de Kanto"), COMPOUND_STRING("SINNOH · CIUDAD CORAZÓN"),
        { COMPOUND_STRING(
    "La investigadora del Centro Pokémon\n"
    "quiere ver un Tauros en tu equipo."),
          COMPOUND_STRING(
    "La investigadora del Centro Pokémon\n"
    "quiere ver un Kangaskhan en tu equipo."),
          COMPOUND_STRING(
    "La investigadora del Centro Pokémon\n"
    "quiere ver un Chansey o Blissey\n"
    "en tu equipo.") },
    },
};

static void Help_Requests(struct JournalBuilder *b)
{
    u32 i;
    for (i = 0; i < ARRAY_COUNT(sRequests); i++)
    {
        struct JournalEntry *e;
        u32 stage = VarGet(sRequests[i].var);
        if (stage == 0 && !FlagGet(sRequests[i].metFlag))
            continue;
        e = Add(b, JOURNAL_SECTION_HELP, sRequests[i].title);
        if (e == NULL)
            return;
        e->place = sRequests[i].place;
        e->total = 3;
        e->progress = stage > 3 ? 3 : stage;
        if (stage >= 3)
        {
            e->text = COMPOUND_STRING(
    "La investigadora ya ha visto los\n"
    "tres Pokémon.");
            e->status = JOURNAL_STATUS_DONE;
        }
        else
            e->text = sRequests[i].asks[stage];
    }
}

static void Help_Rydel(struct JournalBuilder *b)
{
    struct JournalEntry *e;
    u32 v = VarGet(VAR_SE_RYDEL_BIKE);
    bool32 mach = (v & SE_RYDEL_MACH_DONE) != 0, acro = (v & SE_RYDEL_ACRO_DONE) != 0;

    if (!(v & SE_RYDEL_ERRANDS_GIVEN))
        return;
    e = Add(b, JOURNAL_SECTION_HELP, COMPOUND_STRING("Recados de Anacleto"));
    if (e == NULL)
        return;
    e->total = 2;
    e->progress = mach + acro;
    if (v & SE_RYDEL_COMBINED_GIVEN)
    {
        SET(e, "HOENN · CIUDAD MALVALONA", "Anacleto te dio la Bici Combinada.\nPárate y pulsa L+R para alternar\nentre Carrera y Acrobática.");
        Done(e);
    }
    else if (mach && acro)
        SET(e, "HOENN · CIUDAD MALVALONA", "Has hecho ambos encargos. Vuelve a\nla Tienda de Bicis de Anacleto en\nCiudad Malvalona.");
    else if (!mach)
        SET(e, "HOENN · RUTA 110", "Anacleto: recorre el Camino de Bicis\nde la Ruta 110 en menos de un minuto\ncon la Bici Carrera.");
    else
        SET(e, "HOENN · RUTA 119", "Anacleto: recorre 20 pasos por las\nbarras blancas de la Ruta 119 con la\nBici Acrobática.");
}

void SE_Journal_BuildHelp(struct JournalBuilder *b)
{
    Help_MrStone(b);
    Help_Wattson(b);
    Help_Rydel(b);
    Help_Moomoo(b);
    Help_Requests(b);
    Help_MuseumThief(b);
    Help_Spirits(b);
    Help_EeveeFan(b);
    Help_Rotom(b);
}

// ---------------------------------------------------------------------------
// ACTIVITIES
// ---------------------------------------------------------------------------

static EWRAM_DATA u8 sWonderTradeText[160] = {0};

static const u8 *const sWonderFanTowns[SE_WT_COUNT] =
{
    [SE_WT_SLATEPORT]  = COMPOUND_STRING("Portual"),
    [SE_WT_GOLDENROD]  = COMPOUND_STRING("Trigal"),
    [SE_WT_VERMILION]  = COMPOUND_STRING("Carmín"),
    [SE_WT_ONE_ISLAND] = COMPOUND_STRING("Isla Prima"),
    [SE_WT_JUBILIFE]   = COMPOUND_STRING("Jubileo"),
};

static void Activity_WonderTrade(struct JournalBuilder *b)
{
    struct JournalEntry *e;
    u32 i, ready = 0, open = 0;
    u8 *str;

    if (!FlagGet(FLAG_SE_JOURNAL_WONDER_TRADE) && (VarGet(VAR_SE_WT_FLAGS) & 0x1F) == 0)
        return;
    e = Add(b, JOURNAL_SECTION_ACTIVITIES, COMPOUND_STRING("Intercambio Prodigioso"));
    if (e == NULL)
        return;
    e->place = COMPOUND_STRING("CENTROS POKÉMON");
    str = StringCopy(sWonderTradeText, COMPOUND_STRING(
    "Los Pokéfans cambian una vez al día.\n"
    "Listos ahora: "));
    for (i = 0; i < SE_WT_COUNT; i++)
    {
        u32 state = SE_WonderTradeFanState(i);
        if (state == SE_WT_STATE_LOCKED)
            continue;
        open++;
        if (state != SE_WT_STATE_READY)
            continue;
        if (ready == 2)
            str = StringCopy(str, COMPOUND_STRING(",\n"));
        else if (ready != 0)
            str = StringCopy(str, COMPOUND_STRING(", "));
        str = StringCopy(str, sWonderFanTowns[i]);
        ready++;
    }
    if (ready == 0)
        StringCopy(str, COMPOUND_STRING(
    "ninguno. Vuelve\n"
    "mañana."));
    else
        StringCopy(str, COMPOUND_STRING("."));
    e->text = sWonderTradeText;
    if (open == 0)
        e->status = JOURNAL_STATUS_DISCOVERED;
}

static void Activity(struct JournalBuilder *b, const u8 *title, const u8 *place, const u8 *text, bool32 known, bool32 open)
{
    struct JournalEntry *e;
    if (!known)
        return;
    e = Add(b, JOURNAL_SECTION_ACTIVITIES, title);
    if (e == NULL)
        return;
    e->place = place;
    e->text = text;
    if (!open)
        e->status = JOURNAL_STATUS_DISCOVERED;
}

static void BuildTrickHouseActivity(struct JournalBuilder *b)
{
    // Match the unlocks in Route110_TrickHouseEntrance_EventScript_CheckReadyForNextPuzzle.
    static const u16 sPuzzleUnlockFlags[] =
    {
        0, FLAG_BADGE03_GET, FLAG_BADGE04_GET, FLAG_BADGE05_GET,
        FLAG_BADGE06_GET, FLAG_BADGE07_GET, FLAG_BADGE08_GET, FLAG_SYS_GAME_CLEAR
    };
    struct JournalEntry *e;
    u16 completed = VarGet(VAR_TRICK_HOUSE_LEVEL);
    bool32 prizePending = VarGet(VAR_TRICK_HOUSE_PRIZE_PICKUP) != 0;

    if (!FlagGet(FLAG_VISITED_MAUVILLE_CITY) && !FlagGet(FLAG_LANDMARK_TRICK_HOUSE))
        return;

    e = Add(b, JOURNAL_SECTION_ACTIVITIES, COMPOUND_STRING("Casa Treta"));
    if (e == NULL)
        return;

    e->place = COMPOUND_STRING("HOENN · RUTA 110");
    if (prizePending)
    {
        e->text = COMPOUND_STRING(
    "Tienes un premio pendiente en la\n"
    "Casa Treta de la Ruta 110.");
    }
    else if (completed >= ARRAY_COUNT(sPuzzleUnlockFlags))
    {
        e->text = COMPOUND_STRING(
    "Resolviste los ocho retos de la\n"
    "Casa Treta. Revisa la entrada por si\n"
    "queda algún premio.");
        Done(e);
    }
    else if (completed == 0 || FlagGet(sPuzzleUnlockFlags[completed]))
    {
        e->text = COMPOUND_STRING(
    "Hay un reto disponible en la Casa\n"
    "Treta de la Ruta 110.");
    }
    else
    {
        e->text = COMPOUND_STRING(
    "Avanza en Hoenn para desbloquear el\n"
    "siguiente reto de la Casa Treta.");
        e->status = JOURNAL_STATUS_DISCOVERED;
    }
}

void SE_Journal_BuildActivities(struct JournalBuilder *b)
{
    bool32 hasDynamaxBand = FlagGet(FLAG_SE_DMAX_GOT_BAND);
    bool32 sinnohChampion = FlagGet(FLAG_SE_SINNOH_LEAGUE_CLEARED);
    bool32 frontierKnown = FlagGet(FLAG_SYS_GAME_CLEAR) || FlagGet(FLAG_LANDMARK_BATTLE_FRONTIER);
    bool32 frontierOpen = FlagGet(FLAG_RECEIVED_SS_TICKET) || FlagGet(FLAG_LANDMARK_BATTLE_FRONTIER);

    Activity(b, COMPOUND_STRING("Concursos"), COMPOUND_STRING("HOENN · CIUDAD CALAGUA"),
             COMPOUND_STRING(
    "Participa en Carisma, Belleza,\n"
    "Dulzura, Ingenio o Dureza en el\n"
    "Auditorio de Concursos."),
             FlagGet(FLAG_VISITED_LILYCOVE_CITY), TRUE);
    BuildTrickHouseActivity(b);
    Activity(b, COMPOUND_STRING("Tiendas de Batalla"), COMPOUND_STRING("HOENN"),
             COMPOUND_STRING(
    "Tres desafíos en Portual, Verdegal\n"
    "y Pardal con Pokémon propios o\n"
    "de préstamo."),
             FlagGet(FLAG_VISITED_SLATEPORT_CITY) || FlagGet(FLAG_VISITED_VERDANTURF_TOWN) || FlagGet(FLAG_VISITED_FALLARBOR_TOWN), TRUE);
    Activity(b, COMPOUND_STRING("Colina Desafío"), COMPOUND_STRING("HOENN · RUTA 111"),
             FlagGet(FLAG_SYS_GAME_CLEAR) ? COMPOUND_STRING(
    "Sube las plantas de Colina Desafío\n"
    "contrarreloj, al norte de Malvalona\n"
    "en la Ruta 111.")
                                          : COMPOUND_STRING(
    "Colina Desafío se abre tras ser\n"
    "Campeón de Hoenn."),
             FlagGet(FLAG_LANDMARK_TRAINER_HILL), FlagGet(FLAG_SYS_GAME_CLEAR));
    Activity(b, COMPOUND_STRING("Casinos"), COMPOUND_STRING("TODAS LAS REGIONES"),
             COMPOUND_STRING(
    "Gana fichas y cámbialas por premios.\n"
    "Cada Casino tiene sus propias MT,\n"
    "también el de Rocavelo."),
             FlagGet(FLAG_VISITED_MAUVILLE_CITY) || FlagGet(FLAG_SE_VISITED_GOLDENROD_CITY) || FlagGet(FLAG_WORLD_MAP_CELADON_CITY) || FlagGet(FLAG_SE_VISITED_VEILSTONE_CITY_SINNOH), TRUE);
    Activity(b, COMPOUND_STRING("Revivir fósiles"), COMPOUND_STRING("JOHTO · RUINAS ALFA"),
             VarGet(VAR_SE_ALPH_FOSSIL_STATE) != 0 ? COMPOUND_STRING(
    "Se está reviviendo un fósil.\n"
    "Recógelo en el lab. de Ruinas Alfa.")
                                                   : COMPOUND_STRING(
    "Los científicos de las Ruinas Alfa\n"
    "reviven fósiles."),
             FlagGet(FLAG_SE_VISITED_VIOLET_CITY) || VarGet(VAR_SE_ALPH_FOSSIL_STATE) != 0, TRUE);
    Activity(b, COMPOUND_STRING("Zona Safari Hoenn"), COMPOUND_STRING("HOENN · RUTA 121"),
             COMPOUND_STRING(
    "Captura Pokémon raros con Safari\n"
    "Balls. Entrada en la Ruta 121, al\n"
    "oeste de Ciudad Calagua."),
             FlagGet(FLAG_VISITED_LILYCOVE_CITY), TRUE);
    Activity(b, COMPOUND_STRING("Frente de Batalla"), COMPOUND_STRING("HOENN · FRENTE BATALLA"),
             frontierOpen ? COMPOUND_STRING(
    "Siete instalaciones con sus Ases.\n"
    "Zarpa desde Portual o Calagua.")
                          : COMPOUND_STRING(
    "Necesitas el Ticket Barco. Tu padre\n"
    "lo tiene en casa en Villa Raíz."),
             frontierKnown, frontierOpen);
    Activity(b, COMPOUND_STRING("Torneo Mundial"), COMPOUND_STRING("JOHTO · RUTA 40"),
             COMPOUND_STRING(
    "Copas 6 contra 6 al nivel 50 bajo\n"
    "reglas Estándar, Táctica o Libre.\n"
    "La copa Alola requiere el informe."),
             FlagGet(FLAG_SE_VISITED_OLIVINE_CITY), TRUE);
    Activity(b, COMPOUND_STRING("Zona Safari Johto"), COMPOUND_STRING("JOHTO · ACCESO SAFARI"),
             COMPOUND_STRING(
    "Captura Pokémon lejanos con Safari\n"
    "Balls. Al oeste de Ciudad Orquídea."),
             FlagGet(FLAG_SE_VISITED_SAFARI_ZONE_GATE), TRUE);
    Activity(b, COMPOUND_STRING("Teratipos"), COMPOUND_STRING("JOHTO · ACCESO SAFARI"),
             COMPOUND_STRING(
    "Un investigador cambia el Teratipo\n"
    "por 10 Teralitos del nuevo tipo."),
             CheckBagHasItem(ITEM_TERA_ORB, 1) || FlagGet(FLAG_SE_TERA_SHARDS_EXPLAINED), TRUE);
    Activity(b, COMPOUND_STRING("Maestro de Tipos"), COMPOUND_STRING("JOHTO · PARQUE NACIONAL"),
             COMPOUND_STRING(
    "Enséñale un Pokémon del tipo del\n"
    "día para recibir un premio. Cambia\n"
    "todos los días."),
             FlagGet(FLAG_SE_JOURNAL_TYPE_MASTER), TRUE);
    Activity(b, COMPOUND_STRING("Zona Safari Kanto"), COMPOUND_STRING("KANTO · CIUDAD FUCSIA"),
             COMPOUND_STRING(
    "Captura Pokémon con Safari Balls\n"
    "al norte de Ciudad Fucsia."),
             FlagGet(FLAG_WORLD_MAP_FUCHSIA_CITY), TRUE);
    Activity(b, COMPOUND_STRING("Hotel Mansión"), COMPOUND_STRING("KANTO · ISLA CANELA"),
             COMPOUND_STRING(
    "Combate a diario en las terrazas\n"
    "del Hotel Mansión. Agatha espera\n"
    "en la última planta."),
             FlagGet(FLAG_WORLD_MAP_CINNABAR_ISLAND), TRUE);
    Activity(b, COMPOUND_STRING("Súper Concursos"), COMPOUND_STRING("SINNOH · CIUDAD CORAZÓN"),
             COMPOUND_STRING(
    "Participa en los concursos del\n"
    "Auditorio de Ciudad Corazón."),
             FlagGet(FLAG_SE_VISITED_HEARTHOME_CITY_SINNOH), TRUE);
    Activity(b, COMPOUND_STRING("Gran Pantano"), COMPOUND_STRING("SINNOH · CIUDAD PRADERA"),
             COMPOUND_STRING(
    "La Zona Safari de Sinnoh. Busca\n"
    "Pokémon en el barro con Safari\n"
    "Balls."),
             FlagGet(FLAG_SE_VISITED_PASTORIA_CITY_SINNOH), TRUE);
    Activity(b, COMPOUND_STRING("Torre Batalla"), COMPOUND_STRING("SINNOH · ZONA COMBATE"),
             hasDynamaxBand ? COMPOUND_STRING(
    "Logra rachas en Individual, Dobles\n"
    "o el Desafío Dinamax.")
                            : COMPOUND_STRING(
    "Logra rachas en Individual o Dobles.\n"
    "El Desafío Dinamax requiere la\n"
    "Maximuñequera."),
             FlagGet(FLAG_SE_VISITED_FIGHT_AREA_SINNOH), TRUE);
    Activity(b, COMPOUND_STRING("Parque Batalla"), COMPOUND_STRING("SINNOH · ZONA COMBATE"),
             hasDynamaxBand ? COMPOUND_STRING(
    "Combates Dinamax con Paul y Lionel\n"
    "junto a la Torre Batalla.")
                            : sinnohChampion ? COMPOUND_STRING(
    "Habla con la Prof. Magnolia en Zona\n"
    "Combate para la Maximuñequera y\n"
    "luego busca a Paul en el parque.")
                                             : COMPOUND_STRING(
    "Parque junto a la Torre Batalla.\n"
    "Se abre tras la Liga de Sinnoh."),
             FlagGet(FLAG_SE_VISITED_FIGHT_AREA_SINNOH), TRUE);
    Activity_WonderTrade(b);
}
