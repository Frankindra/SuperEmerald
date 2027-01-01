// Super Emerald: what the PokéNav travel journal shows. Each entry appears once the game
// has introduced it (a character asked for help, a route was announced, a place was found)
// and is computed from the flags, vars and items the events themselves use. Nothing here
// changes the save.
#include "global.h"
#include "event_data.h"
#include "item.h"
#include "battle_setup.h"
#include "se_journal.h"
#include "pokedex.h"
#include "se_ships.h"
#include "constants/items.h"
#include "constants/opponents.h"
#include "constants/se_ships.h"

struct JournalEntry *SE_Journal_Add(struct JournalBuilder *b, u32 section, const u8 *title)
{
    struct JournalEntry *e;
    if (b->count >= b->max)
        return NULL;
    e = &b->entries[b->count++];
    e->title = title;
    e->place = NULL;
    e->text = NULL;
    e->section = section;
    e->status = JOURNAL_STATUS_ACTIVE;
    e->isNext = FALSE;
    e->progress = 0;
    e->total = 0;
    return e;
}

#define Add SE_Journal_Add
#define SET JOURNAL_SET
#define CountFlags SE_Journal_CountFlags

u32 SE_Journal_CountFlags(u32 first, u32 n)
{
    u32 i, c = 0;
    for (i = 0; i < n; i++)
        if (FlagGet(first + i))
            c++;
    return c;
}

// ---------------------------------------------------------------------------
// MAIN QUESTS
// ---------------------------------------------------------------------------

static bool32 IsRocketCaseClosed(void)
{
    return VarGet(VAR_SE_ROCKET_QUEST) >= 7;
}

static bool32 IsGalacticCaseClosed(void)
{
    return VarGet(VAR_SE_GALACTIC_QUEST) >= 9;
}

static bool32 KnowsPostJohtoRoutes(void)
{
    // Prof. Elm announces the Magnet Train, Prof. Birch's call and the Goldenrod officer
    return FlagGet(FLAG_SE_JOHTO_LEAGUE_CLEARED) && CheckBagHasItem(ITEM_PASS, 1);
}

static void Main_Hoenn(struct JournalBuilder *b)
{
    u32 m, i;
    struct JournalEntry *e = Add(b, JOURNAL_SECTION_MAIN, COMPOUND_STRING("Hoenn"));
    if (e == NULL)
        return;
    e->isNext = TRUE;
    e->total = 8;
    e->progress = CountFlags(FLAG_BADGE01_GET, 8);

    // Evidence of progress first: an old save past a milestone is never sent back for a side flag
    m = FlagGet(FLAG_SYS_GAME_CLEAR) ? 9 : 0;
    for (i = 8; m == 0 && i >= 3; i--)
        if (FlagGet(FLAG_BADGE01_GET + i - 1))
            m = i;

    if (m < 3 && !FlagGet(FLAG_DELIVERED_STEVEN_LETTER))
        SET(e, "HOENN · CUEVA GRANITO", "Entrega la Carta a Máximo en la\nCueva Granito de Pueblo Azuliza.\nEl Sr. Arenque zarpa desde su\ncabaña en la Ruta 104.");
    else if (m < 3 && !FlagGet(FLAG_BADGE02_GET))
        SET(e, "HOENN · PUEBLO AZULIZA", "Desafía a Marcial en el Gimnasio\nde Pueblo Azuliza.");
    else if (m < 3 && !FlagGet(FLAG_DELIVERED_DEVON_GOODS))
    {
        if (!FlagGet(FLAG_DOCK_REJECTED_DEVON_GOODS))
            SET(e, "HOENN · CIUDAD PORTUAL", "Navega a Portual con el Sr. Arenque.\nHabla con Muello en los Astilleros\nBabor para despejar el museo.");
        else
            SET(e, "HOENN · CIUDAD PORTUAL", "Busca al Capitán Babor en la planta\nalta del Museo Oceánico y entrégale\nlas Piezas Devon.");
    }
    else if (m < 3 && !FlagGet(FLAG_BADGE03_GET))
        SET(e, "HOENN · CIUDAD MALVALONA", "Desafía a Erico en el Gimnasio de\nCiudad Malvalona. Ve al norte desde\nPortual por la Ruta 110.");
    else if (m < 4 && !FlagGet(FLAG_MET_ARCHIE_METEOR_FALLS))
        SET(e, "HOENN · CASCADA METEORO", "Sigue al Equipo Magma a la Cascada\nMeteoro. Desde la Ruta 112, cruza la\nSenda Ígnea y sigue por las Rutas\n113 y 114 pasando Pueblo Pardal.");
    else if (m < 4 && !FlagGet(FLAG_DEFEATED_EVIL_TEAM_MT_CHIMNEY))
        SET(e, "HOENN · MONTE CENIZO", "Detén al Equipo Magma en la cima\ndel Monte Cenizo. Sube en el\nteleférico desde la Ruta 112.");
    else if (m < 4 && !FlagGet(FLAG_BADGE04_GET))
        SET(e, "HOENN · PUEBLO LAVACALDA", "Desafía a Candela en el Gimnasio de\nPueblo Lavacalda. Baja el Desfiladero\ndesde el Monte Cenizo.");
    else if (m < 5 && !FlagGet(FLAG_BADGE05_GET))
        SET(e, "HOENN · CIUDAD PETALIA", "Desafía a tu padre, Norman, en el\nGimnasio de Ciudad Petalia.");
    else if (m < 6 && !FlagGet(FLAG_RECEIVED_HM_SURF))
        SET(e, "HOENN · CIUDAD PETALIA", "Visita la casa de Blasco en Ciudad\nPetalia. Su padre quiere verte.");
    else if (m < 6 && VarGet(VAR_WEATHER_INSTITUTE_STATE) == 0)
        SET(e, "HOENN · RUTA 119", "Usa Surf al este de Malvalona por la\nRuta 118 y sube a la Ruta 119. Ve al\nInstituto Meteorológico.");
    else if (m < 6 && !FlagGet(FLAG_KECLEON_FLED_FORTREE) && !FlagGet(FLAG_RECEIVED_DEVON_SCOPE))
        SET(e, "HOENN · RUTA 120", "Algo invisible bloquea el Gimnasio\nde Arborada. Busca a Máximo en el\npuente de la Ruta 120.");
    else if (m < 6 && !FlagGet(FLAG_KECLEON_FLED_FORTREE) && !FlagGet(FLAG_BADGE06_GET))
        SET(e, "HOENN · CIUDAD ARBORADA", "Usa el Detector Devon en aquello\nque bloquea el Gimnasio de Arborada.");
    else if (m < 6 && !FlagGet(FLAG_BADGE06_GET))
        SET(e, "HOENN · CIUDAD ARBORADA", "Desafía a Alana en el Gimnasio de\nCiudad Arborada.");
    else if (m < 7 && VarGet(VAR_MT_PYRE_STATE) == 0)
        SET(e, "HOENN · MONTE PÍRICO", "El Equipo Aqua va al Monte Pírico.\nVe al este a la Ruta 122 y sube\nhasta la cima.");
    else if (m < 7 && !CheckBagHasItem(ITEM_MAGMA_EMBLEM, 1) && VarGet(VAR_SLATEPORT_HARBOR_STATE) == 0)
        SET(e, "HOENN · MONTE PÍRICO", "Habla con la anciana en la cima del\nMonte Pírico.");
    else if (m < 7 && VarGet(VAR_SLATEPORT_HARBOR_STATE) == 0)
        SET(e, "HOENN · DESFILADERO", "Detén al Equipo Magma en su guarida.\nUsa el Signo Magma en el Desfiladero,\nentre el Monte Cenizo y Lavacalda.");
    else if (m < 7 && VarGet(VAR_SLATEPORT_HARBOR_STATE) == 1)
        SET(e, "HOENN · CIUDAD PORTUAL", "El Equipo Aqua busca el submarino\ndel Capitán Babor. Date prisa y ve\nal puerto de Ciudad Portual.");
    else if (m < 7 && !FlagGet(FLAG_TEAM_AQUA_ESCAPED_IN_SUBMARINE))
        SET(e, "HOENN · CIUDAD CALAGUA", "Asalta la Guarida del Equipo Aqua.\nUsa Surf al este de Ciudad Calagua\nhasta la cueva de la cala.");
    else if (m < 7 && !FlagGet(FLAG_BADGE07_GET))
        SET(e, "HOENN · CIUDAD ALGARIA", "Desafía a Vito y Leti en el Gimnasio\nde Ciudad Algaria. Navega al este\ndesde Calagua por la Ruta 124.");
    else if (m < 8 && !FlagGet(FLAG_DEFEATED_MAGMA_SPACE_CENTER))
        SET(e, "HOENN · CIUDAD ALGARIA", "El Equipo Magma está en el Centro\nEspacial de Algaria. Detenlos allí.");
    else if (m < 8 && !FlagGet(FLAG_RECEIVED_HM_DIVE))
        SET(e, "HOENN · CIUDAD ALGARIA", "Visita a Máximo en su casa de\nCiudad Algaria.");
    else if (m < 8 && !FlagGet(FLAG_KYOGRE_ESCAPED_SEAFLOOR_CAVERN))
        SET(e, "HOENN · CAVERNA ABISAL", "Busca el submarino del Equipo Aqua.\nUsa Buceo en la Ruta 128 y entra\nen la Caverna Abisal.");
    else if (m < 8 && VarGet(VAR_SOOTOPOLIS_CITY_STATE) <= 1)
        SET(e, "HOENN · ARRECÍPOLIS", "Ve a Arrecípolis. Usa Buceo en la\nRuta 126 y sal a la superficie en\nel interior del cráter.");
    else if (m < 8 && VarGet(VAR_SOOTOPOLIS_CITY_STATE) == 2)
        SET(e, "HOENN · ARRECÍPOLIS", "Busca a Plubio en la Cueva Ancestral\nde Arrecípolis.");
    else if (m < 8 && VarGet(VAR_SOOTOPOLIS_CITY_STATE) == 3)
        SET(e, "HOENN · PILAR CELESTE", "Reúnete con Plubio en el Pilar\nCeleste. Ve por la Ruta 131, al este\nde Pueblo Oromar.");
    else if (m < 8 && VarGet(VAR_SOOTOPOLIS_CITY_STATE) == 4)
        SET(e, "HOENN · PILAR CELESTE", "Sube hasta la cima del Pilar Celeste\ny encuentra a Rayquaza.");
    else if (m < 8 && VarGet(VAR_SOOTOPOLIS_CITY_STATE) == 5 && VarGet(VAR_SKY_PILLAR_STATE) < 2)
        SET(e, "HOENN · ARRECÍPOLIS", "Vuelve deprisa a Arrecípolis.");
    else if (m < 8 && !FlagGet(FLAG_SOOTOPOLIS_ARCHIE_MAXIE_LEAVE))
        SET(e, "HOENN · ARRECÍPOLIS", "Habla con Aquiles y Magno cerca del\nGimnasio de Arrecípolis.");
    else if (m < 8 && !FlagGet(FLAG_RECEIVED_HM_WATERFALL))
        SET(e, "HOENN · ARRECÍPOLIS", "Habla con Plubio frente al Gimnasio.\nTiene Cascada para ti.");
    else if (m < 8 && !FlagGet(FLAG_BADGE08_GET))
        SET(e, "HOENN · ARRECÍPOLIS", "Desafía a Plubio en el Gimnasio de\nArrecípolis.");
    else if (m < 9 && !FlagGet(FLAG_SYS_GAME_CLEAR))
        SET(e, "HOENN · CIUDAD COLOSALIA", "Desafía a la Liga Pokémon. Navega a\nCiudad Colosalia por la Ruta 128 y\ncruza la Calle Victoria.");
    else if (!SeIsShipRouteOpen(SE_PORT_SLATEPORT, SE_PORT_OLIVINE))
        SET(e, "HOENN · CIUDAD PETALIA", "Visita a Norman en el Gimnasio de\nPetalia. Quiere hablar con el nuevo\nCampeón.");
    else
    {
        SET(e, "HOENN", "Eres el Campeón de Hoenn.");
        e->status = JOURNAL_STATUS_DONE;
        e->isNext = FALSE;
    }
}

struct GymInfo
{
    u16 flag;
    const u8 *place;
    const u8 *text;
};

static const struct GymInfo sJohtoGyms[] =
{
    // Suggested order from Olivine, where the ship arrives
    { FLAG_JOHTO_BADGE6_GET, COMPOUND_STRING("JOHTO · CIUDAD OLIVO"),   COMPOUND_STRING(
    "Desafía a Yasmina en el Gimnasio de\n"
    "Ciudad Olivo.") },
    { FLAG_JOHTO_BADGE5_GET, COMPOUND_STRING("JOHTO · CIUDAD ORQUÍDEA"),  COMPOUND_STRING(
    "Desafía a Aníbal en Ciudad Orquídea.\n"
    "Haz Surf al oeste desde Olivo.") },
    { FLAG_JOHTO_BADGE4_GET, COMPOUND_STRING("JOHTO · CIUDAD IRIS"),  COMPOUND_STRING(
    "Desafía a Morti en Ciudad Iris,\n"
    "al norte de Ciudad Olivo.") },
    { FLAG_JOHTO_BADGE3_GET, COMPOUND_STRING("JOHTO · CIUDAD TRIGAL"), COMPOUND_STRING(
    "Desafía a Blanca en el Gimnasio de\n"
    "Ciudad Trigal.") },
    { FLAG_JOHTO_BADGE2_GET, COMPOUND_STRING("JOHTO · PUEBLO AZALEA"),    COMPOUND_STRING(
    "Desafía a Antón en Pueblo Azalea,\n"
    "pasando el Encinar.") },
    { FLAG_JOHTO_BADGE1_GET, COMPOUND_STRING("JOHTO · CIUDAD MALVA"),    COMPOUND_STRING(
    "Desafía a Pegaso en el Gimnasio de\n"
    "Ciudad Malva.") },
    { FLAG_JOHTO_BADGE7_GET, COMPOUND_STRING("JOHTO · PUEBLO CAOBA"),  COMPOUND_STRING(
    "Desafía a Fredo en Pueblo Caoba,\n"
    "al este de Ciudad Iris.") },
    { FLAG_JOHTO_BADGE8_GET, COMPOUND_STRING("JOHTO · CIUDAD ENDRINO"), COMPOUND_STRING(
    "Desafía a Débora en Ciudad Endrino.\n"
    "Cruza la Ruta Helada desde la\n"
    "Ruta 44.") },
};

static const struct GymInfo sKantoGyms[] =
{
    // Suggested order from Vermilion, where the ship arrives
    { FLAG_BADGE11_GET, COMPOUND_STRING("KANTO · CIUDAD CARMÍN"), COMPOUND_STRING(
    "Desafía al Teniente Surge en el\n"
    "Gimnasio de Ciudad Carmín.") },
    { FLAG_BADGE14_GET, COMPOUND_STRING("KANTO · CIUDAD AZAFRÁN"),   COMPOUND_STRING(
    "Desafía a Sabrina en Ciudad Azafrán,\n"
    "al norte de Ciudad Carmín.") },
    { FLAG_BADGE12_GET, COMPOUND_STRING("KANTO · CIUDAD AZULONA"),   COMPOUND_STRING(
    "Desafía a Erika en Ciudad Azulona,\n"
    "al oeste de Ciudad Azafrán.") },
    { FLAG_BADGE10_GET, COMPOUND_STRING("KANTO · CIUDAD CELESTE"),  COMPOUND_STRING(
    "Desafía a Misty en Ciudad Celeste,\n"
    "al norte de Ciudad Azafrán.") },
    { FLAG_BADGE09_GET, COMPOUND_STRING("KANTO · CIUDAD PLATEADA"),    COMPOUND_STRING(
    "Desafía a Brock en Ciudad Plateada.\n"
    "Cruza Mt. Moon desde la Ruta 4.") },
    { FLAG_BADGE13_GET, COMPOUND_STRING("KANTO · CIUDAD FUCSIA"),   COMPOUND_STRING(
    "Desafía a Sachiko en Ciudad Fucsia,\n"
    "al sur de Kanto.") },
    { FLAG_BADGE15_GET, COMPOUND_STRING("KANTO · ISLA CANELA"), COMPOUND_STRING(
    "Desafía a Blaine en Isla Canela.\n"
    "Haz Surf al sur desde Pueblo Paleta\n"
    "o Ciudad Fucsia.") },
    { FLAG_BADGE16_GET, COMPOUND_STRING("KANTO · CIUDAD VERDE"),  COMPOUND_STRING(
    "Desafía al líder de Ciudad Verde.\n"
    "Abre al conseguir las otras siete\n"
    "medallas de Kanto.") },
};

static const struct GymInfo sSinnohGyms[] =
{
    { FLAG_SINNOH_BADGE1_GET, COMPOUND_STRING("SINNOH · CIUDAD PIRITA"), COMPOUND_STRING(
    "Desafía a Roco en Ciudad Pirita.\n"
    "Ve al este desde Jubileo por la\n"
    "Puerta Pirita.") },
    { FLAG_SINNOH_BADGE2_GET, COMPOUND_STRING("SINNOH · CIUDAD VETUSTA"),   COMPOUND_STRING(
    "Desafía a Gardenia en Ciudad Vetusta,\n"
    "tras el Bosque Vetusto.") },
    { FLAG_SINNOH_BADGE3_GET, COMPOUND_STRING("SINNOH · CIUDAD ROCAVELO"), COMPOUND_STRING(
    "Desafía a Brega en Ciudad Rocavelo,\n"
    "al este del Monte Corona.") },
    { FLAG_SINNOH_BADGE4_GET, COMPOUND_STRING("SINNOH · CIUDAD PRADERA"), COMPOUND_STRING(
    "Desafía a Mananti en el Gimnasio\n"
    "de Ciudad Pradera.") },
    { FLAG_SINNOH_BADGE5_GET, COMPOUND_STRING("SINNOH · CIUDAD CORAZÓN"), COMPOUND_STRING(
    "Desafía a Fantina en el Gimnasio\n"
    "de Ciudad Corazón.") },
    { FLAG_SINNOH_BADGE6_GET, COMPOUND_STRING("SINNOH · CIUDAD CANAL"), COMPOUND_STRING(
    "Desafía a Acerón en el Gimnasio\n"
    "de Ciudad Canal.") },
    { FLAG_SINNOH_BADGE7_GET, COMPOUND_STRING("SINNOH · CIUDAD PUNTANEVA"), COMPOUND_STRING(
    "Desafía a Inverna en Puntaneva,\n"
    "al extremo norte de Sinnoh.") },
    { FLAG_SINNOH_BADGE8_GET, COMPOUND_STRING("SINNOH · CIUDAD MARINA"), COMPOUND_STRING(
    "Desafía a Lectro en Ciudad Marina,\n"
    "al este de la Ruta 222.") },
};

static bool32 SetNextGym(struct JournalEntry *e, const struct GymInfo *gyms)
{
    u32 i;
    for (i = 0; i < 8; i++)
    {
        if (!FlagGet(gyms[i].flag))
        {
            e->place = gyms[i].place;
            e->text = gyms[i].text;
            return TRUE;
        }
    }
    return FALSE;
}

static void Main_Johto(struct JournalBuilder *b)
{
    struct JournalEntry *e;

    // Norman's ticket announces Johto
    if (!SeIsShipRouteOpen(SE_PORT_SLATEPORT, SE_PORT_OLIVINE))
        return;
    e = Add(b, JOURNAL_SECTION_MAIN, COMPOUND_STRING("Johto"));
    if (e == NULL)
        return;
    e->isNext = TRUE;
    e->total = 8;
    e->progress = CountFlags(FLAG_JOHTO_BADGE1_GET, 8);

    if (!FlagGet(FLAG_SE_JOHTO_INITIALIZED) && e->progress == 0)
        SET(e, "HOENN · CIUDAD PORTUAL", "Navega a Ciudad Olivo, en Johto.\nHabla con el marinero en el puerto\nde Ciudad Portual.");
    else if (SetNextGym(e, sJohtoGyms))
        ;
    else if (!FlagGet(FLAG_SE_JOHTO_LEAGUE_CLEARED))
        SET(e, "JOHTO · MESETA AÑIL", "Desafía a la Liga Añil. Desde Pueblo\nPrimavera ve al este por la Ruta 27,\ncruza Cataratas Tohjo y sube por\nla Ruta 26.");
    else if (!CheckBagHasItem(ITEM_PASS, 1))
        SET(e, "JOHTO · PUEBLO PRIMAVERA", "Visita al Prof. Elm en su laboratorio\nde Pueblo Primavera.");
    else
    {
        SET(e, "JOHTO", "Eres el Campeón de Johto.");
        e->status = JOURNAL_STATUS_DONE;
        e->isNext = FALSE;
    }
}

static void Main_Kanto(struct JournalBuilder *b)
{
    struct JournalEntry *e;

    if (!KnowsPostJohtoRoutes() && VarGet(VAR_SE_KANTO_ARRIVAL) == 0)
        return;
    e = Add(b, JOURNAL_SECTION_MAIN, COMPOUND_STRING("Kanto"));
    if (e == NULL)
        return;
    e->isNext = TRUE;
    e->total = 8;
    e->progress = CountFlags(FLAG_BADGE09_GET, 8);

    if (VarGet(VAR_SE_KANTO_ARRIVAL) == 0 && e->progress == 0)
        SET(e, "JOHTO · CIUDAD OLIVO", "Navega a Ciudad Carmín, en Kanto.\nHabla con el marinero en Olivo o\ntoma el Magnetotrén en Ciudad\nTrigal.");
    else if (VarGet(VAR_SE_KANTO_ARRIVAL) != 2 && e->progress == 0)
        SET(e, "KANTO · CIUDAD CARMÍN", "Reúnete con el Prof. Oak en el\npuerto de Ciudad Carmín.");
    else if (SetNextGym(e, sKantoGyms))
        ;
    else if (!FlagGet(FLAG_SE_KANTO_CHAMPION))
        SET(e, "KANTO · MESETA AÑIL", "Regresa a la Meseta Añil para la\nrevancha de la Liga de Kanto.");
    else if (!HasTrainerBeenFought(TRAINER_SE_RED))
        SET(e, "JOHTO · MONTE PLATEADO", "Sube el Monte Plateado. La entrada\nestá al oeste de la recepción de la\nLiga, por la Ruta 28.");
    else if (!FlagGet(FLAG_SFR_RECEIVED_SINNOH_STARTER) || !FlagGet(FLAG_SFR_RECEIVED_SHINY_CHARM))
        SET(e, "KANTO · PUEBLO PALETA", "Visita al Prof. Oak en su laboratorio\nde Pueblo Paleta.");
    else
    {
        SET(e, "KANTO", "Eres el Campeón de Kanto.");
        e->status = JOURNAL_STATUS_DONE;
        e->isNext = FALSE;
    }
}

static void Main_Sinnoh(struct JournalBuilder *b)
{
    struct JournalEntry *e;
    bool32 open = SeIsShipRouteOpen(SE_PORT_OLIVINE, SE_PORT_CANALAVE);

    if (!KnowsPostJohtoRoutes() && !open && VarGet(VAR_SE_SINNOH_ARRIVAL) == 0)
        return;
    e = Add(b, JOURNAL_SECTION_MAIN, COMPOUND_STRING("Sinnoh"));
    if (e == NULL)
        return;
    e->isNext = TRUE;
    e->total = 8;
    e->progress = CountFlags(FLAG_SINNOH_BADGE1_GET, 8);

    if (!open && e->progress == 0)
    {
        SET(e, "HOENN · VILLA RAÍZ", "Necesitas el Ticket Canal. Pídeselo\nal Prof. Abedul en su laboratorio de\nVilla Raíz.");
        e->status = JOURNAL_STATUS_DISCOVERED;
    }
    else if (VarGet(VAR_SE_SINNOH_ARRIVAL) == 0 && e->progress == 0)
        SET(e, "HOENN · CIUDAD PORTUAL", "Navega a Ciudad Canal, en Sinnoh.\nSalen barcos desde Portual, Olivo y\nCarmín.");
    else if (!FlagGet(FLAG_SE_RECEIVED_SINNOH_STARTER) && e->progress == 0)
        SET(e, "SINNOH · PUEBLO ARENA", "Visita al Prof. Serbal en Pueblo\nArena. Ve al este hasta Jubileo y\nluego al sur.");
    else if (SetNextGym(e, sSinnohGyms))
        ;
    else if (!FlagGet(FLAG_SE_SINNOH_LEAGUE_CLEARED))
        SET(e, "SINNOH · LIGA POKéMON", "Desafía a la Liga Pokémon. Navega al\nnorte desde Marina por la Ruta 223\nhasta la Calle Victoria.");
    else
    {
        SET(e, "SINNOH", "Eres el Campeón de Sinnoh.");
        e->status = JOURNAL_STATUS_DONE;
        e->isNext = FALSE;
    }
}

static void Main_RocketCase(struct JournalBuilder *b)
{
    struct JournalEntry *e;
    u32 stage = VarGet(VAR_SE_ROCKET_QUEST);

    if (!FlagGet(FLAG_SE_JOHTO_LEAGUE_CLEARED))
        return;
    if (stage == 0 && !KnowsPostJohtoRoutes() && !FlagGet(FLAG_SE_JOURNAL_ROCKET_OFFICER))
        return;
    e = Add(b, JOURNAL_SECTION_MAIN, COMPOUND_STRING("El regreso del Team Rocket"));
    if (e == NULL)
        return;
    e->isNext = TRUE;
    e->total = 7;
    e->progress = stage > 7 ? 7 : stage;

    switch (stage)
    {
    case 0:
        if (!FlagGet(FLAG_SE_JOURNAL_ROCKET_OFFICER))
            SET(e, "JOHTO · CIUDAD TRIGAL", "Pregunta al agente de Ciudad Trigal\nqué sabe del Pozo Slowpoke.");
        else
            SET(e, "JOHTO · PUEBLO AZALEA", "Busca al Ejecutivo Rocket en el\nPozo Slowpoke de Pueblo Azalea.");
        break;
    case 1: SET(e, "JOHTO · LAGO DE LA FURIA", "Encuentra a Petrel en el Lago de la\nFuria, al norte de Pueblo Caoba."); break;
    case 2: SET(e, "JOHTO · CIUDAD TRIGAL", "Encuentra a Atenea en el almacén\ndel Subterráneo de Ciudad Trigal."); break;
    case 3: SET(e, "JOHTO · CIUDAD TRIGAL", "Detén a Atlas en la Torre Radio de\nCiudad Trigal."); break;
    case 4: SET(e, "JOHTO · PUEBLO CAOBA", "Entra en la guarida Rocket bajo la\ntienda de recuerdos de Pueblo Caoba."); break;
    case 5:
        if (!SeIsShipRouteOpen(SE_PORT_VERMILION, SE_PORT_SEVII))
            SET(e, "KANTO · CIUDAD CELESTE", "Necesitas un pase para Isla Inta.\nPídeselo a Bill en su cabaña al\nnorte de Ciudad Celeste.");
        else
            SET(e, "ARCHI7 · ISLA INTA", "Registra el almacén de Isla Inta.\nEl ferry sale desde Ciudad Carmín.");
        break;
    case 6: SET(e, "KANTO · CIUDAD AZULONA", "Encuentra a Giovanni en la guarida\nbajo el Casino de Ciudad Azulona."); break;
    default:
        if (!FlagGet(FLAG_SE_SILPH_GIFT) || FlagGet(FLAG_SE_GIOVANNI_REWARD_PENDING))
            SET(e, "KANTO · CIUDAD AZAFRÁN", "El caso está cerrado. Visita al\npresidente de Silph S.A. en Ciudad\nAzafrán.");
        else
        {
            SET(e, "JOHTO Y KANTO", "El Team Rocket ha desaparecido para\nsiempre.");
            e->status = JOURNAL_STATUS_DONE;
            e->isNext = FALSE;
        }
        break;
    }
}

static void Main_GalacticCase(struct JournalBuilder *b)
{
    struct JournalEntry *e;
    u32 stage = VarGet(VAR_SE_GALACTIC_QUEST);

    if (stage == 0 && !FlagGet(FLAG_SE_JOURNAL_LOOKER_MET))
        return;
    e = Add(b, JOURNAL_SECTION_MAIN, COMPOUND_STRING("El último caso de Handsome"));
    if (e == NULL)
        return;
    e->isNext = TRUE;
    e->total = 9;
    e->progress = stage > 9 ? 9 : stage;

    switch (stage)
    {
    case 0:
        if (!FlagGet(FLAG_SE_SINNOH_LEAGUE_CLEARED))
        {
            // A reminder, not something to do now: the Sinnoh entry already points to the League
            SET(e, "SINNOH · CIUDAD ROCAVELO", "Handsome te pidió volver tras ganar\nla Liga de Sinnoh. Te espera en\nCiudad Rocavelo.");
            e->isNext = FALSE;
        }
        else
            SET(e, "SINNOH · CIUDAD ROCAVELO", "Informa a Handsome en Ciudad\nRocavelo.");
        break;
    case 1: SET(e, "SINNOH · LAGO VERAZ", "Encuentra a Venus en el Lago Veraz."); break;
    case 2: SET(e, "SINNOH · LAGO AGUDEZA", "Encuentra a Ceres en el Lago Agudeza."); break;
    case 3: SET(e, "SINNOH · LAGO VALOR", "Encuentra a Saturno en el Lago Valor."); break;
    case 4: SET(e, "SINNOH · CIUDAD ROCAVELO", "Encuentra a Plutón en el Almacén\nGalaxia de Ciudad Rocavelo."); break;
    case 5: SET(e, "SINNOH · CIUDAD ROCAVELO", "Vuelve a informar a Handsome en\nCiudad Rocavelo."); break;
    case 6: SET(e, "SINNOH · CIUDAD VETUSTA", "Visita el antiguo Edificio Galaxia\nen Ciudad Vetusta."); break;
    case 7: SET(e, "SINNOH · CIUDAD ROCAVELO", "Encuentra a Helio en la Sede Galaxia\nde Ciudad Rocavelo."); break;
    case 8: SET(e, "SINNOH · CIUDAD ROCAVELO", "Avisa a Handsome en Ciudad Rocavelo\nde que Helio se ha rendido."); break;
    default:
        if (FlagGet(FLAG_SE_CYRUS_REWARD_PENDING))
            SET(e, "SINNOH · CIUDAD ROCAVELO", "Handsome guarda algo para ti en\nCiudad Rocavelo.");
        else
        {
            SET(e, "SINNOH", "El caso del Equipo Galaxia está\ncerrado.");
            e->status = JOURNAL_STATUS_DONE;
            e->isNext = FALSE;
        }
        break;
    }
}

u32 SE_CountPlatesOwned(void);

static void Side_Plates(struct JournalBuilder *b)
{
    if (!FlagGet(FLAG_SE_PLATES_STARTED))
        return;

    struct JournalEntry *e = Add(b, JOURNAL_SECTION_SIDE, COMPOUND_STRING("Las diecisiete tablas"));
    if (e == NULL)
        return;

    e->total = 17;
    if (FlagGet(FLAG_SE_PLATES_REWARD))
    {
        e->progress = 17;
        SET(e, "SINNOH · SALA ORIGEN", "Dale el Núcleo Gris a Giratina para\nver su Forma Origen. Cuéntale a\nCintia lo ocurrido en la sala.");
        e->status = JOURNAL_STATUS_DONE;
        return;
    }
    e->progress = SE_CountPlatesOwned();
    if (e->progress >= 17)
        SET(e, "SINNOH · SALA ORIGEN", "Tienes las diecisiete Tablas. Llévalas\na la Sala Origen, más allá del altar\nde la Columna Lanza.");
    else
        SET(e, "SINNOH · PUEBLO CAELESTIS", "Cintia te pidió reunir las diecisiete\nTablas. Están repartidas por todo\nSinnoh.");
}

static void Side_LisiaTour(struct JournalBuilder *b)
{
    if (!FlagGet(FLAG_SYS_GAME_CLEAR))
        return;

    struct JournalEntry *e = Add(b, JOURNAL_SECTION_SIDE, COMPOUND_STRING("La gira de Ariadna"));
    if (e == NULL)
        return;

    if (FlagGet(FLAG_SE_LISIA_TOUR_DONE))
    {
        SET(e, "SINNOH · CIUDAD CORAZÓN", "Ganaste la final del tour de\nConcursos de Dulzura de Ariadna.");
        e->status = JOURNAL_STATUS_DONE;
    }
    else if (FlagGet(FLAG_SE_LISIA_TOUR_LILYCOVE))
    {
        SET(e, "SINNOH · CIUDAD CORAZÓN", "Habla con Ariadna en el Auditorio y\ngana la final de la gira.");
    }
    else
    {
        SET(e, "HOENN · CIUDAD CALAGUA", "Habla con Galano en el Auditorio y\nqueda por delante de Ariadna.");
        e->status = JOURNAL_STATUS_DISCOVERED;
    }
}

static void Side_CoronetInvestigation(struct JournalBuilder *b)
{
    if (!FlagGet(FLAG_SE_SINNOH_LEAGUE_CLEARED) || !IsGalacticCaseClosed())
        return;

    struct JournalEntry *e = Add(b, JOURNAL_SECTION_SIDE, COMPOUND_STRING("Ecos del Monte Corona"));
    if (e == NULL)
        return;

    e->total = 2;
    e->progress = !!FlagGet(FLAG_SE_CORONET_PILLAR_NOTE) + !!FlagGet(FLAG_SE_CORONET_CAVE_NOTE);
    if (FlagGet(FLAG_SE_CORONET_COMPLETED))
    {
        SET(e, "SINNOH · PUEBLO CAELESTIS", "Cintia anotó ambos relatos en las\nruinas de Pueblo Caelestis.");
        e->status = JOURNAL_STATUS_DONE;
    }
    else if (!FlagGet(FLAG_SE_CORONET_STARTED))
    {
        SET(e, "SINNOH · PUEBLO CAELESTIS", "Habla con Cintia en las ruinas.\nTiene una pregunta sobre el Monte\nCorona.");
        e->status = JOURNAL_STATUS_DISCOVERED;
    }
    else if (!FlagGet(FLAG_SE_CORONET_PILLAR_NOTE) && !FlagGet(FLAG_SE_CORONET_CAVE_NOTE))
        SET(e, "SINNOH · MONTE CORONA", "Lee el altar de la Columna Lanza y\nlas piedras de la Cueva Retorno.\nPuedes ir en cualquier orden.");
    else if (!FlagGet(FLAG_SE_CORONET_PILLAR_NOTE))
        SET(e, "SINNOH · COLUMNA LANZA", "Lee la inscripción del altar en el\nMonte Corona.");
    else if (!FlagGet(FLAG_SE_CORONET_CAVE_NOTE))
        SET(e, "SINNOH · CUEVA RETORNO", "Lee las piedras del fondo. La entrada\nestá en la Fuente Despedida.");
    else
        SET(e, "SINNOH · PUEBLO CAELESTIS", "Lleva ambas inscripciones a Cintia\nen el interior de las ruinas.");
}

struct JournalLegend
{
    u16 species;
    u16 discoveryFlag;
    u16 encounterFlag;
    const u8 *place;
    const u8 *hint;
};

#define LEGEND(mon, discovery, encounter, place, hint) \
    { SPECIES_##mon, discovery, encounter, COMPOUND_STRING(place), COMPOUND_STRING(hint) }

static const struct JournalLegend sJournalLegends[] =
{
    LEGEND(GROUDON, FLAG_SYS_GAME_CLEAR, FLAG_DEFEATED_GROUDON, "HOENN · RUTA 119",
        "Pregunta en el Instituto Meteorol.\npor el sol inusual: Cueva Terrena."),
    LEGEND(KYOGRE, FLAG_SYS_GAME_CLEAR, FLAG_DEFEATED_KYOGRE, "HOENN · RUTA 119",
        "Pregunta en el Instituto Meteorol.\npor la lluvia intensa: Cueva Marina."),
    LEGEND(RAYQUAZA, FLAG_SOOTOPOLIS_ARCHIE_MAXIE_LEAVE, FLAG_DEFEATED_RAYQUAZA, "HOENN · PILAR CELESTE",
        "Vuelve a la cima del Pilar Celeste.\nLleva la Bici Carrera para cruzar\nel suelo agrietado."),
    LEGEND(REGIROCK, FLAG_RECEIVED_HM_DIVE, FLAG_DEFEATED_REGIROCK, "HOENN · RUINAS DESIERTO",
        "Usa Buceo hasta la Cámara Sellada\nen la Ruta 134 para abrir las ruinas."),
    LEGEND(REGICE, FLAG_RECEIVED_HM_DIVE, FLAG_DEFEATED_REGICE, "HOENN · CUEVA INSULAR",
        "Abre las ruinas desde la Cámara\nSellada. Busca Cueva Insular (R. 105)."),
    LEGEND(REGISTEEL, FLAG_RECEIVED_HM_DIVE, FLAG_DEFEATED_REGISTEEL, "HOENN · TUMBA ANTIGUA",
        "Abre las ruinas desde la Cámara\nSellada. Busca Tumba Antigua (R. 120)."),
    LEGEND(MEW, FLAG_ENABLE_SHIP_FARAWAY_ISLAND, FLAG_DEFEATED_MEW, "HOENN · ISLA SUPREMA",
        "Lleva el Mapa Viejo al puerto de\nCalagua. Busca entre la hierba alta\nde la isla."),
    LEGEND(DEOXYS, FLAG_ENABLE_SHIP_BIRTH_ISLAND, FLAG_BATTLED_DEOXYS, "HOENN · ISLA ORIGEN",
        "Lleva el Ori-Ticket al puerto de\nCalagua y sigue el triángulo móvil."),
    LEGEND(XERNEAS, FLAG_SYS_GAME_CLEAR, FLAG_SE_LEG_XERNEAS, "HOENN · RUTA 120",
        "Tras la Liga de Hoenn, busca en la\naltura al sur de la Tumba Antigua."),
    LEGEND(YVELTAL, FLAG_SYS_GAME_CLEAR, FLAG_SE_LEG_YVELTAL, "HOENN · MONTE PÍRICO",
        "Tras la Liga de Hoenn, sube por el\ncamino exterior del Monte Pírico."),
    LEGEND(ZYGARDE, FLAG_SYS_GAME_CLEAR, FLAG_SE_LEG_ZYGARDE, "HOENN · GRUTA DESIERTO",
        "Tras la Liga de Hoenn, entra por el\ntúnel del Fosilmaníaco en Ruta 114."),
    LEGEND(JIRACHI, FLAG_SE_SINNOH_LEAGUE_CLEARED, FLAG_SE_LEG_JIRACHI, "HOENN · CASCADA METEORO",
        "Tras la Liga de Sinnoh, vuelve a la\nentrada de la Cascada Meteoro."),
    LEGEND(DIANCIE, FLAG_SE_SINNOH_LEAGUE_CLEARED, FLAG_SE_LEG_DIANCIE, "HOENN · CUEVA GRANITO",
        "Tras la Liga de Sinnoh, explora el\nsegundo sótano de Cueva Granito."),
    LEGEND(VOLCANION, FLAG_SE_SINNOH_LEAGUE_CLEARED, FLAG_SE_LEG_VOLCANION, "HOENN · SENDA ÍGNEA",
        "Tras la Liga de Sinnoh, explora la\nSenda Ígnea."),
    LEGEND(SOLGALEO, FLAG_ENABLE_SHIP_NAVEL_ROCK, FLAG_SE_CAUGHT_SOLGALEO, "ROCA OMBLIGO",
        "Lleva el Misti-Ticket de Blasco al\nferry de Calagua. Sube a la cima."),
    LEGEND(LUNALA, FLAG_ENABLE_SHIP_NAVEL_ROCK, FLAG_SE_CAUGHT_LUNALA, "ROCA OMBLIGO",
        "Lleva el Misti-Ticket de Blasco al\nferry de Calagua. Baja al sótano."),
    LEGEND(LUGIA, FLAG_SE_RECEIVED_SILVER_WING, FLAG_SE_LUGIA_DONE, "JOHTO · ISLAS REMOLINO",
        "Lleva el Ala Plateada de Yasmina a\nlas Islas Remolino hasta el fondo."),
    LEGEND(HO_OH, FLAG_SE_RECEIVED_RAINBOW_WING, FLAG_SE_HO_OH_DONE, "JOHTO · TORRE CAMPANA",
        "Lleva el Ala Arcoíris de Morti a la\ncima de Torre Campana en Iris."),
    LEGEND(ARTICUNO, FLAG_WORLD_MAP_FUCHSIA_CITY, FLAG_FOUGHT_ARTICUNO, "KANTO · ISLAS ESPUMA",
        "Busca en el nivel inferior de las\nIslas Espuma, al oeste de Ruta 19."),
    LEGEND(ZAPDOS, FLAG_WORLD_MAP_CERULEAN_CITY, FLAG_FOUGHT_ZAPDOS, "KANTO · CENTRAL ENERGÍA",
        "Sigue el agua por la Ruta 10 hasta\nla Central Energía."),
    LEGEND(MEWTWO, FLAG_SE_KANTO_CHAMPION, FLAG_FOUGHT_MEWTWO, "KANTO · CUEVA CELESTE",
        "Usa Surf al noroeste de Ciudad\nCeleste y baja al último nivel."),
    LEGEND(GENESECT, FLAG_SE_KANTO_CHAMPION, FLAG_SE_LEG_GENESECT, "KANTO · LAB. CANELA",
        "Tras la revancha de la Liga, visita\nel Laboratorio en Isla Canela."),
    LEGEND(TAPU_KOKO, FLAG_SE_ZQ_REPORTED, FLAG_SE_LEG_TAPU_KOKO, "ARCHI7 · CAMINO CANDENTE",
        "Tras el informe de Pimpinela, busca\nen el Camino Candente (Isla Prima)."),
    LEGEND(TAPU_FINI, FLAG_SE_ZQ_REPORTED, FLAG_SE_LEG_TAPU_FINI, "ARCHI7 · PLAYA TESORO",
        "Tras el informe de Pimpinela, busca\nen Playa Tesoro (Isla Prima)."),
    LEGEND(TAPU_BULU, FLAG_SE_ZQ_REPORTED, FLAG_SE_LEG_TAPU_BULU, "ARCHI7 · BOSQUE BAYA",
        "Tras el informe de Pimpinela, explora\nel Bosque Baya (Isla Tera)."),
    LEGEND(TAPU_LELE, FLAG_SE_ZQ_REPORTED, FLAG_SE_LEG_TAPU_LELE, "ARCHI7 · PILAR RECUERDO",
        "Tras el informe de Pimpinela, ve al\nPilar Recuerdo desde Prado Inta."),
    LEGEND(NIHILEGO, FLAG_SE_ZQ_REPORTED, FLAG_SE_LEG_NIHILEGO, "ARCHI7 · CABO EXTREMO",
        "Tras el informe de Pimpinela, busca\nen Cabo Extremo (Isla Secunda)."),
    LEGEND(DIALGA, FLAG_SE_VISITED_CELESTIC_TOWN_SINNOH, FLAG_SN_DONE_DIALGA, "SINNOH · COLUMNA LANZA",
        "Sube al Monte Corona hasta Columna\nLanza. Mira a la izq. del altar."),
    LEGEND(PALKIA, FLAG_SE_VISITED_CELESTIC_TOWN_SINNOH, FLAG_SN_DONE_PALKIA, "SINNOH · COLUMNA LANZA",
        "Sube al Monte Corona hasta Columna\nLanza. Mira a la der. del altar."),
    LEGEND(GIRATINA, FLAG_SE_CORONET_STARTED, FLAG_SN_DONE_GIRATINA, "SINNOH · CUEVA RETORNO",
        "Tras Fuente Despedida. Lee los\npilares para seguir tu avance."),
    LEGEND(ARCEUS, FLAG_SE_SINNOH_LEAGUE_CLEARED, FLAG_SN_DONE_ARCEUS, "SINNOH · SALA ORIGEN",
        "Tras la Liga de Sinnoh, examina el\naltar en la Columna Lanza."),
};

#undef LEGEND

// Regional legend counters (AUDIT pass 64): every legendary or mythical Pokémon met in a region's
// maps, counted from the Pokédex. The Galarian birds share their number with Kanto's, so they are
// counted by their own catch flags.
static const u16 sLegendsHoenn[] = {
    SPECIES_GROUDON,
    SPECIES_KYOGRE,
    SPECIES_RAYQUAZA,
    SPECIES_REGIROCK,
    SPECIES_REGICE,
    SPECIES_REGISTEEL,
    SPECIES_LATIAS,
    SPECIES_LATIOS,
    SPECIES_MEW,
    SPECIES_DEOXYS,
    SPECIES_SOLGALEO,
    SPECIES_LUNALA,
    SPECIES_JIRACHI,
    SPECIES_XERNEAS,
    SPECIES_YVELTAL,
    SPECIES_ZYGARDE,
    SPECIES_DIANCIE,
    SPECIES_VOLCANION,
};
static const u16 sLegendsJohto[] = {
    SPECIES_LUGIA,
    SPECIES_HO_OH,
    SPECIES_SUICUNE,
    SPECIES_RAIKOU,
    SPECIES_ENTEI,
    SPECIES_CELEBI,
    SPECIES_PECHARUNT,
    SPECIES_CHI_YU,
    SPECIES_IRON_BOULDER,
    SPECIES_MIRAIDON,
    SPECIES_HOOPA,
    SPECIES_CHIEN_PAO,
    SPECIES_WO_CHIEN,
    SPECIES_WALKING_WAKE,
    SPECIES_KORAIDON,
    SPECIES_TERAPAGOS,
    SPECIES_FEZANDIPITI,
    SPECIES_IRON_CROWN,
    SPECIES_GOUGING_FIRE,
    SPECIES_IRON_LEAVES,
    SPECIES_RAGING_BOLT,
    SPECIES_OKIDOGI,
    SPECIES_MUNKIDORI,
    SPECIES_TING_LU,
    SPECIES_RESHIRAM,
};
static const u16 sLegendsKanto[] = {
    SPECIES_MEWTWO,
    SPECIES_ARTICUNO,
    SPECIES_ZAPDOS,
    SPECIES_MOLTRES,
    SPECIES_TERRAKION,
    SPECIES_LANDORUS,
    SPECIES_VICTINI,
    SPECIES_THUNDURUS,
    SPECIES_COBALION,
    SPECIES_ZEKROM,
    SPECIES_MELOETTA,
    SPECIES_KELDEO,
    SPECIES_TORNADUS,
    SPECIES_KYUREM,
    SPECIES_VIRIZION,
    SPECIES_GENESECT,
};
static const u16 sLegendsSevii[] = {
    SPECIES_MAGEARNA,
    SPECIES_ZERAORA,
    SPECIES_TAPU_LELE,
    SPECIES_BLACEPHALON,
    SPECIES_MARSHADOW,
    SPECIES_TAPU_KOKO,
    SPECIES_POIPOLE,
    SPECIES_TAPU_FINI,
    SPECIES_NAGANADEL,
    SPECIES_TYPE_NULL,
    SPECIES_GUZZLORD,
    SPECIES_STAKATAKA,
    SPECIES_BUZZWOLE,
    SPECIES_PHEROMOSA,
    SPECIES_COSMOG,
    SPECIES_NECROZMA,
    SPECIES_CELESTEELA,
    SPECIES_XURKITREE,
    SPECIES_KARTANA,
    SPECIES_TAPU_BULU,
    SPECIES_NIHILEGO,
};
static const u16 sLegendsSinnoh[] = {
    SPECIES_DIALGA,
    SPECIES_PALKIA,
    SPECIES_GIRATINA,
    SPECIES_ARCEUS,
    SPECIES_UXIE,
    SPECIES_MESPRIT,
    SPECIES_AZELF,
    SPECIES_HEATRAN,
    SPECIES_REGIGIGAS,
    SPECIES_REGIDRAGO,
    SPECIES_REGIELEKI,
    SPECIES_CRESSELIA,
    SPECIES_DARKRAI,
    SPECIES_SHAYMIN,
    SPECIES_ZACIAN,
    SPECIES_ZAMAZENTA,
    SPECIES_CALYREX,
    SPECIES_MELTAN,
    SPECIES_MELMETAL,
    SPECIES_SPECTRIER,
    SPECIES_GLASTRIER,
    SPECIES_ENAMORUS,
    SPECIES_KUBFU,
    SPECIES_ZARUDE,
    SPECIES_MANAPHY,
    SPECIES_ETERNATUS,
};

static u32 CountCaughtSpecies(const u16 *list, u32 count)
{
    u32 caught = 0;
    for (u32 i = 0; i < count; i++)
        caught += GetSetPokedexFlag(SpeciesToNationalPokedexNum(list[i]), FLAG_GET_CAUGHT) != 0;
    return caught;
}

static void LegendCounter(struct JournalBuilder *b, const u8 *title, const u8 *place, u32 caught, u32 total, bool32 known)
{
    if (!known && caught == 0)
        return;
    struct JournalEntry *e = Add(b, JOURNAL_SECTION_LEGENDARIES, title);
    if (e == NULL)
        return;
    e->place = place;
    e->total = total;
    e->progress = caught;
    if (caught >= total)
    {
        e->text = COMPOUND_STRING(
    "Has capturado todos los Pokémon de\n"
    "esta lista del Diario.");
        e->status = JOURNAL_STATUS_DONE;
    }
    else
    {
        e->text = COMPOUND_STRING(
    "El Diario tiene una lista por región\n"
    "y cuenta las capturas registradas\n"
    "en tu Pokédex.");
    }
}

static void BuildLegendCounters(struct JournalBuilder *b)
{
    u32 galar = !!FlagGet(FLAG_SE_LEG_ARTICUNO_GALAR) + !!FlagGet(FLAG_SE_LEG_ZAPDOS_GALAR) + !!FlagGet(FLAG_SE_LEG_MOLTRES_GALAR);

    LegendCounter(b, COMPOUND_STRING("Leyendas de Hoenn"), COMPOUND_STRING("HOENN"),
                  CountCaughtSpecies(sLegendsHoenn, ARRAY_COUNT(sLegendsHoenn)), ARRAY_COUNT(sLegendsHoenn), FlagGet(FLAG_SYS_GAME_CLEAR));
    LegendCounter(b, COMPOUND_STRING("Leyendas de Johto"), COMPOUND_STRING("JOHTO"),
                  CountCaughtSpecies(sLegendsJohto, ARRAY_COUNT(sLegendsJohto)), ARRAY_COUNT(sLegendsJohto), VarGet(VAR_SE_JOHTO_ARRIVAL) != 0);
    LegendCounter(b, COMPOUND_STRING("Leyendas de Kanto"), COMPOUND_STRING("KANTO"),
                  CountCaughtSpecies(sLegendsKanto, ARRAY_COUNT(sLegendsKanto)), ARRAY_COUNT(sLegendsKanto), VarGet(VAR_SE_KANTO_ARRIVAL) != 0);
    LegendCounter(b, COMPOUND_STRING("Leyendas de Archi7"), COMPOUND_STRING("ARCHI7"),
                  CountCaughtSpecies(sLegendsSevii, ARRAY_COUNT(sLegendsSevii)), ARRAY_COUNT(sLegendsSevii), VarGet(VAR_SE_SEVII_ALOLA_STORY) != 0 || VarGet(VAR_SE_ZQ_STATE) != 0);
    LegendCounter(b, COMPOUND_STRING("Leyendas de Sinnoh"), COMPOUND_STRING("SINNOH"),
                  CountCaughtSpecies(sLegendsSinnoh, ARRAY_COUNT(sLegendsSinnoh)) + galar, ARRAY_COUNT(sLegendsSinnoh) + 3, VarGet(VAR_SE_SINNOH_ARRIVAL) != 0);
}

static void BuildLegendaryJournal(struct JournalBuilder *b)
{
    for (u32 i = 0; i < ARRAY_COUNT(sJournalLegends); i++)
    {
        const struct JournalLegend *legend = &sJournalLegends[i];
        enum NationalDexOrder number = SpeciesToNationalPokedexNum(legend->species);
        bool32 caught = GetSetPokedexFlag(number, FLAG_GET_CAUGHT);
        bool32 resolved = FlagGet(legend->encounterFlag);
        if (!caught && !resolved && !FlagGet(legend->discoveryFlag) && !GetSetPokedexFlag(number, FLAG_GET_SEEN))
            continue;

        struct JournalEntry *e = Add(b, JOURNAL_SECTION_LEGENDARIES, GetSpeciesName(legend->species));
        if (e == NULL)
            return;
        e->place = legend->place;
        e->text = legend->hint;
        if (caught || resolved)
        {
            e->status = JOURNAL_STATUS_DONE;
            e->text = caught ? COMPOUND_STRING("Registrado como capturado.")
                             : COMPOUND_STRING(
    "Encuentro completado.\n"
    "Faltan datos de captura.");
        }
    }
}

static void Main_Epilogue(struct JournalBuilder *b)
{
    struct JournalEntry *e;

    if (FlagGet(FLAG_SE_HEARD_NORMAN_EPILOGUE))
    {
        e = Add(b, JOURNAL_SECTION_MAIN, COMPOUND_STRING("Fin del viaje"));
        SET(e, "HISTORIA PRINCIPAL COMPLETADA", "Norman está orgulloso de ti. Aún\nqueda mucho por descubrir en cada\nregión.");
        if (e != NULL)
            e->status = JOURNAL_STATUS_DONE;
        return;
    }
    if (!FlagGet(FLAG_SE_KANTO_CHAMPION) || !IsRocketCaseClosed() || !IsGalacticCaseClosed()
     || !HasTrainerBeenFought(TRAINER_SE_RED))
        return;
    e = Add(b, JOURNAL_SECTION_MAIN, COMPOUND_STRING("Fin del viaje"));
    SET(e, "HOENN · CIUDAD PETALIA", "Visita a Norman en el Gimnasio de\nPetalia. Quiere saber cómo te ha ido\nel viaje.");
    if (e != NULL)
        e->isNext = TRUE;
}

// ---------------------------------------------------------------------------

u32 SE_Journal_Build(struct JournalEntry *entries, u32 max)
{
    struct JournalBuilder b = { .entries = entries, .count = 0, .max = max };
    u32 i;

    Main_Epilogue(&b);
    Main_Hoenn(&b);
    Main_Johto(&b);
    Main_RocketCase(&b);
    Main_Kanto(&b);
    Main_Sinnoh(&b);
    Main_GalacticCase(&b);
    SE_Journal_BuildSide(&b);
    SE_Journal_BuildHelp(&b);
    SE_Journal_BuildActivities(&b);
    Side_CoronetInvestigation(&b);
    Side_LisiaTour(&b);
    Side_Plates(&b);
    BuildLegendCounters(&b);
    BuildLegendaryJournal(&b);

    // With nothing left in the main story, the NEXT OBJECTIVE card says so
    for (i = 0; i < b.count; i++)
        if (entries[i].isNext)
            break;
    if (i == b.count && FlagGet(FLAG_SE_HEARD_NORMAN_EPILOGUE))
        entries[0].isNext = TRUE;
    return b.count;
}
