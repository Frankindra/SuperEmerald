extern const u8 EventScript_FollowerIsShivering[];
extern const u8 EventScript_FollowerNostalgia[];
extern const u8 EventScript_FollowerHopping[];
extern const u8 EventScript_FollowerJumpOnPlayer[];
extern const u8 EventScript_FollowerCuddling[];
extern const u8 EventScript_FollowerShiverCuddling[];
extern const u8 EventScript_FollowerGetCloser[];
extern const u8 EventScript_FollowerPokingPlayer[];
extern const u8 EventScript_FollowerLookAround[];
extern const u8 EventScript_FollowerLookAway[];
extern const u8 EventScript_FollowerLookAwayBark[];
extern const u8 EventScript_FollowerLookAwayPoke[];
extern const u8 EventScript_FollowerPokeGround[];
extern const u8 EventScript_FollowerStartled[];
extern const u8 EventScript_FollowerFastHopping[];
extern const u8 EventScript_FollowerDizzy[];
extern const u8 EventScript_FollowerLookAroundScared[];
extern const u8 EventScript_FollowerDance[];
extern const u8 EventScript_FollowerLookUp[];

// 'Generic', unconditional happy messages
static const u8 sHappyMsg00[] = _(
    "{STR_VAR_1} empezó a darte toques\n"
    "en el estómago.");
static const u8 sHappyMsg01[] = _(
    "{STR_VAR_1} está feliz, pero\n"
    "tímido.");
static const u8 sHappyMsg02[] = _(
    "{STR_VAR_1} viene contigo muy\n"
    "contento.");
static const u8 sHappyMsg03[] = _("{STR_VAR_1} está sereno.");
static const u8 sHappyMsg04[] = _(
    "¡{STR_VAR_1} parece estar muy a\n"
    "gusto paseando contigo!");
static const u8 sHappyMsg05[] = _("{STR_VAR_1} rebosa salud.");
static const u8 sHappyMsg06[] = _("{STR_VAR_1} parece muy feliz.");
static const u8 sHappyMsg07[] = _("{STR_VAR_1} se esforzó aún más.");
static const u8 sHappyMsg08[] = _(
    "{STR_VAR_1} está oliendo los\n"
    "aromas del entorno.");
static const u8 sHappyMsg09[] = _(
    "¡{STR_VAR_1} está dando saltos\n"
    "de alegría!");
static const u8 sHappyMsg10[] = _(
    "¡{STR_VAR_1} sigue sintiéndose\n"
    "genial!");
static const u8 sHappyMsg11[] = _(
    "Tu POKéMON ha captado olor a\n"
    "humo.");
static const u8 sHappyMsg12[] = _(
    "{STR_VAR_1} te da toquecitos en\n"
    "la tripa.");
static const u8 sHappyMsg13[] = _(
    "Tu POKéMON estiró el cuerpo\n"
    "y se está relajando.");
static const u8 sHappyMsg14[] = _(
    "¡{STR_VAR_1} parece querer\n"
    "tomar la delantera!");
static const u8 sHappyMsg15[] = _(
    "{STR_VAR_1} se esfuerza al máximo\n"
    "para seguirte el ritmo.");
static const u8 sHappyMsg16[] = _(
    "¡{STR_VAR_1} se acurruca\n"
    "contigo muy feliz!");
static const u8 sHappyMsg17[] = _("¡{STR_VAR_1} está lleno de vida!");
static const u8 sHappyMsg18[] = _(
    "¡{STR_VAR_1} parece estar muy\n"
    "contento!");
static const u8 sHappyMsg19[] = _(
    "¡{STR_VAR_1} está tan feliz que\n"
    "no puede estarse quieto!");
static const u8 sHappyMsg20[] = _("{STR_VAR_1} asintió despacio.");
static const u8 sHappyMsg21[] = _(
    "¡{STR_VAR_1} está muy\n"
    "entusiasmado!");
static const u8 sHappyMsg22[] = _(
    "{STR_VAR_1} deambula escuchando\n"
    "los distintos sonidos.");
static const u8 sHappyMsg23[] = _(
    "{STR_VAR_1} parece muy\n"
    "interesado.");
static const u8 sHappyMsg24[] = _(
    "{STR_VAR_1} hace un esfuerzo\n"
    "por seguir adelante.");
static const u8 sHappyMsg25[] = _(
    "¡{STR_VAR_1} te dirigió una\n"
    "mirada radiante!");
static const u8 sHappyMsg26[] = _(
    "{STR_VAR_1} te mira contento y\n"
    "te dedica una sonrisa.");
static const u8 sHappyMsg27[] = _(
    "Tu POKéMON está oliendo el\n"
    "aroma de las flores.");
static const u8 sHappyMsg28[] = _(
    "¡{STR_VAR_1} parece muy feliz\n"
    "de verte!");
static const u8 sHappyMsg29[] = _(
    "{STR_VAR_1} miró hacia aquí y\n"
    "sonrió de oreja a oreja.");
static const u8 sHappyMsg30[] = _(
    "¡{STR_VAR_1} se acurrucó\n"
    "contigo feliz!");
// Conditional messages begin here, index 31
static const u8 sHappyMsg31[] = _(
    "Tu POKéMON parece contento\n"
    "con el buen tiempo.");
static const u8 sHappyMsg32[] = _(
    "¡{STR_VAR_1} está muy sereno y\n"
    "seguro de sí mismo!");

const struct FollowerMsgInfo gFollowerHappyMessages[] = {
    {sHappyMsg00, EventScript_FollowerPokingPlayer},
    {sHappyMsg01}, {sHappyMsg02}, {sHappyMsg03}, {sHappyMsg04}, {sHappyMsg05}, {sHappyMsg06}, {sHappyMsg07},
    {sHappyMsg08, EventScript_FollowerLookAround},
    {sHappyMsg09, EventScript_FollowerHopping},
    {sHappyMsg10}, {sHappyMsg11},
    {sHappyMsg12, EventScript_FollowerPokingPlayer},
    {sHappyMsg13, EventScript_FollowerLookAround},
    {sHappyMsg14}, {sHappyMsg15},
    {sHappyMsg16, EventScript_FollowerCuddling},
    {sHappyMsg17}, {sHappyMsg18},
    {sHappyMsg19, EventScript_FollowerFastHopping},
    {sHappyMsg20}, {sHappyMsg21}, {sHappyMsg22}, {sHappyMsg23}, {sHappyMsg24}, {sHappyMsg25}, {sHappyMsg26}, {sHappyMsg27}, {sHappyMsg28}, {sHappyMsg29},
    {sHappyMsg30, EventScript_FollowerCuddling},
    {sHappyMsg31}, {sHappyMsg32},
};

// Unconditional neutral messages
static const u8 sNeutralMsg00[] = _(
    "{STR_VAR_1} está hurgando sin\n"
    "parar en el suelo.");
static const u8 sNeutralMsg01[] = _(
    "{STR_VAR_1} está montando\n"
    "guardia.");
static const u8 sNeutralMsg02[] = _(
    "{STR_VAR_1} mira pacientemente\n"
    "hacia la nada.");
static const u8 sNeutralMsg03[] = _(
    "{STR_VAR_1} está dando vueltas\n"
    "por ahí.");
static const u8 sNeutralMsg04[] = _(
    "¡Tu POKéMON ha bostezado muy\n"
    "fuerte!");
static const u8 sNeutralMsg05[] = _(
    "Tu POKéMON mira a su alrededor\n"
    "inquieto.");
static const u8 sNeutralMsg06[] = _(
    "{STR_VAR_1} está mirando hacia\n"
    "aquí y sonriendo.");
static const u8 sNeutralMsg07[] = _(
    "{STR_VAR_1} observa el entorno\n"
    "inquieto.");
static const u8 sNeutralMsg08[] = _(
    "{STR_VAR_1} lanzó un grito de\n"
    "guerra.");
static const u8 sNeutralMsg09[] = _(
    "¡{STR_VAR_1} bailó una danza\n"
    "maravillosa!");
static const u8 sNeutralMsg10[] = _(
    "{STR_VAR_1} está muy\n"
    "entusiasmado.");
static const u8 sNeutralMsg11[] = _(
    "{STR_VAR_1} mira fijamente a lo\n"
    "lejos.");
static const u8 sNeutralMsg12[] = _("¡{STR_VAR_1} está vigilando!");
static const u8 sNeutralMsg13[] = _(
    "¡{STR_VAR_1} miró a lo lejos y\n"
    "ladró!");

const struct FollowerMsgInfo gFollowerNeutralMessages[] = {
    {sNeutralMsg00, EventScript_FollowerPokeGround},
    {sNeutralMsg01},
    {sNeutralMsg02, EventScript_FollowerLookAway},
    {sNeutralMsg03, EventScript_FollowerLookAround},
    {sNeutralMsg04},
    {sNeutralMsg05, EventScript_FollowerLookAround},
    {sNeutralMsg06}, {sNeutralMsg07}, {sNeutralMsg08},
    {sNeutralMsg09, EventScript_FollowerDance},
    {sNeutralMsg10},
    {sNeutralMsg11, EventScript_FollowerLookAway},
    {sNeutralMsg12},
    {sNeutralMsg13, EventScript_FollowerLookAwayBark},
};

// Unconditional sad messages
static const u8 sSadMsg00[] = _("{STR_VAR_1} está mareado.");
static const u8 sSadMsg01[] = _(
    "¡{STR_VAR_1} te está pisando\n"
    "los pies!");
static const u8 sSadMsg02[] = _("{STR_VAR_1} parece algo cansado.");
// Conditional messages begin, index 3
static const u8 sSadMsg03[] = _("{STR_VAR_1} no está contento.");
static const u8 sSadMsg04[] = _("¡{STR_VAR_1} se va a caer!\n");
static const u8 sSadMsg05[] = _(
    "¡Parece que {STR_VAR_1} está a\n"
    "punto de caerse!");
static const u8 sSadMsg06[] = _(
    "{STR_VAR_1} se esfuerza mucho\n"
    "para seguirte el paso…");
static const u8 sSadMsg07[] = _("{STR_VAR_1} está nervioso.");

const struct FollowerMsgInfo gFollowerSadMessages[] = {
    {sSadMsg00, EventScript_FollowerDizzy},
    {sSadMsg01}, {sSadMsg02},
    {sSadMsg03}, {sSadMsg04}, {sSadMsg05}, {sSadMsg06}, {sSadMsg07},
};

// Unconditional upset messages
static const u8 sUpsetMsg00[] = _("{STR_VAR_1} parece algo triste…");
static const u8 sUpsetMsg01[] = _(
    "{STR_VAR_1} está poniendo cara\n"
    "de tristeza.");
static const u8 sUpsetMsg02[] = _(
    "…Tu POKéMON parece tener algo\n"
    "de frío.");
// Conditional messages, index 3
static const u8 sUpsetMsg03[] = _(
    "{STR_VAR_1} se refugia de la\n"
    "lluvia entre la hierba.");

const struct FollowerMsgInfo gFollowerUpsetMessages[] = {
    {sUpsetMsg00}, {sUpsetMsg01},
    {sUpsetMsg02, EventScript_FollowerIsShivering},
    {sUpsetMsg03},
};

// Unconditional angry messages
static const u8 sAngryMsg00[] = _("¡{STR_VAR_1} lanzó un rugido!");
static const u8 sAngryMsg01[] = _(
    "¡{STR_VAR_1} está poniendo cara\n"
    "de enfado!");
static const u8 sAngryMsg02[] = _(
    "{STR_VAR_1} parece enfadado por\n"
    "algún motivo.");
static const u8 sAngryMsg03[] = _(
    "Tu POKéMON se giró hacia otro\n"
    "lado con gesto desafiante.");
static const u8 sAngryMsg04[] = _("{STR_VAR_1} soltó un grito.");

const struct FollowerMsgInfo gFollowerAngryMessages[] = {
    {sAngryMsg00}, {sAngryMsg01}, {sAngryMsg02},
    {sAngryMsg03, EventScript_FollowerLookAway},
    {sAngryMsg04},
};

// Unconditional pensive messages
static const u8 sPensiveMsg00[] = _(
    "{STR_VAR_1} mira fijamente hacia\n"
    "abajo.");
static const u8 sPensiveMsg01[] = _("{STR_VAR_1} inspecciona la zona.");
static const u8 sPensiveMsg02[] = _(
    "{STR_VAR_1} está mirando hacia\n"
    "abajo.");
static const u8 sPensiveMsg03[] = _(
    "{STR_VAR_1} intenta aguantar el\n"
    "sueño como puede…");
static const u8 sPensiveMsg04[] = _(
    "{STR_VAR_1} parece estar dando\n"
    "vueltas por ahí.");
static const u8 sPensiveMsg05[] = _(
    "{STR_VAR_1} mira a su alrededor\n"
    "distraído.");
static const u8 sPensiveMsg06[] = _("¡{STR_VAR_1} bostezó muy fuerte!");
static const u8 sPensiveMsg07[] = _("{STR_VAR_1} descansa a gusto.");
static const u8 sPensiveMsg08[] = _(
    "{STR_VAR_1} te mira fijamente a\n"
    "la cara.");
static const u8 sPensiveMsg09[] = _(
    "{STR_VAR_1} observa fijamente\n"
    "tu rostro.");
static const u8 sPensiveMsg10[] = _(
    "{STR_VAR_1} centra toda su\n"
    "atención en ti.");
static const u8 sPensiveMsg11[] = _(
    "{STR_VAR_1} mira hacia las\n"
    "profundidades.");
static const u8 sPensiveMsg12[] = _(
    "{STR_VAR_1} está olisqueando\n"
    "el suelo.");
static const u8 sPensiveMsg13[] = _(
    "Tu POKéMON mira fijamente a\n"
    "la nada.");
static const u8 sPensiveMsg14[] = _(
    "¡{STR_VAR_1} fijó una mirada\n"
    "punzante!");
static const u8 sPensiveMsg15[] = _(
    "{STR_VAR_1} se está\n"
    "concentrando.");
static const u8 sPensiveMsg16[] = _(
    "{STR_VAR_1} miró hacia aquí y\n"
    "asintió.");
static const u8 sPensiveMsg17[] = _(
    "{STR_VAR_1} parece algo\n"
    "nervioso…");
static const u8 sPensiveMsg18[] = _(
    "{STR_VAR_1} está mirando tus\n"
    "huellas.");
static const u8 sPensiveMsg19[] = _(
    "{STR_VAR_1} te mira directamente\n"
    "a los ojos.");

const struct FollowerMsgInfo gFollowerPensiveMessages[] = {
    {sPensiveMsg00},
    {sPensiveMsg01, EventScript_FollowerLookAround},
    {sPensiveMsg02}, {sPensiveMsg03}, {sPensiveMsg04},
    {sPensiveMsg05, EventScript_FollowerLookAround},
    {sPensiveMsg06}, {sPensiveMsg07}, {sPensiveMsg08}, {sPensiveMsg09}, {sPensiveMsg10},
    {sPensiveMsg11, EventScript_FollowerLookAway},
    {sPensiveMsg12, EventScript_FollowerPokeGround},
    {sPensiveMsg13, EventScript_FollowerLookAway},
    {sPensiveMsg14}, {sPensiveMsg15}, {sPensiveMsg16}, {sPensiveMsg17}, {sPensiveMsg18}, {sPensiveMsg19},
};

// All 'love' messages are unconditional
static const u8 sLoveMsg00[] = _(
    "¡{STR_VAR_1} se puso a caminar\n"
    "más cerca de repente!");
static const u8 sLoveMsg01[] = _(
    "¡A {STR_VAR_1} se le sonrojan\n"
    "las mejillas!");
static const u8 sLoveMsg02[] = _(
    "¡Vaya! ¡{STR_VAR_1} te abrazó\n"
    "de repente!");
static const u8 sLoveMsg03[] = _(
    "¡Vaya! ¡{STR_VAR_1} está muy\n"
    "juguetón de repente!");
static const u8 sLoveMsg04[] = _(
    "¡{STR_VAR_1} se frota contra tus\n"
    "piernas!");
static const u8 sLoveMsg05[] = _("{STR_VAR_1} se sonroja.");
static const u8 sLoveMsg06[] = _(
    "¡Ah! ¡{STR_VAR_1} se acurruca\n"
    "contigo!");
static const u8 sLoveMsg07[] = _(
    "¡{STR_VAR_1} te mira con\n"
    "adoración!");
static const u8 sLoveMsg08[] = _("{STR_VAR_1} se ha acercado a ti.");
static const u8 sLoveMsg09[] = _(
    "{STR_VAR_1} camina pegado a tus\n"
    "pies.");

const struct FollowerMsgInfo gFollowerLoveMessages[] = {
    {sLoveMsg00, EventScript_FollowerGetCloser},
    {sLoveMsg01},
    {sLoveMsg02, EventScript_FollowerCuddling},
    {sLoveMsg03},
    {sLoveMsg04, EventScript_FollowerCuddling},
    {sLoveMsg05},
    {sLoveMsg06, EventScript_FollowerCuddling},
    {sLoveMsg07},
    {sLoveMsg08, EventScript_FollowerGetCloser},
    {sLoveMsg09},
};

// Unconditional surprised messages
static const u8 sSurpriseMsg00[] = _(
    "¡{STR_VAR_1} está en peligro de\n"
    "caerse!");
static const u8 sSurpriseMsg01[] = _("¡{STR_VAR_1} chocó contigo!");
static const u8 sSurpriseMsg02[] = _(
    "{STR_VAR_1} aún no parece\n"
    "acostumbrado a su nombre.");
static const u8 sSurpriseMsg03[] = _(
    "{STR_VAR_1} está mirando hacia\n"
    "abajo.");
static const u8 sSurpriseMsg04[] = _(
    "¡Tu POKéMON tropezó y casi se\n"
    "cae!");
static const u8 sSurpriseMsg05[] = _(
    "¡{STR_VAR_1} siente algo y está\n"
    "aullando!");
static const u8 sSurpriseMsg06[] = _("¡{STR_VAR_1} parece renovado!");
static const u8 sSurpriseMsg07[] = _(
    "¡{STR_VAR_1} se dio la vuelta\n"
    "de repente y se puso a ladrar!");
static const u8 sSurpriseMsg08[] = _(
    "¡{STR_VAR_1} se dio la vuelta\n"
    "de repente!");
static const u8 sSurpriseMsg09[] = _(
    "¡Tu POKéMON se sorprendió al ver\n"
    "que le hablabas de repente!");
static const u8 sSurpriseMsg10[] = _(
    "Snif, snif, ¡algo huele\n"
    "realmente bien!");
static const u8 sSurpriseMsg11[] = _(
    "{STR_VAR_1} se siente\n"
    "como nuevo.");
static const u8 sSurpriseMsg12[] = _(
    "{STR_VAR_1} se tambalea y parece\n"
    "que se va a caer.");
static const u8 sSurpriseMsg13[] = _(
    "{STR_VAR_1} corre el peligro\n"
    "de caerse.");
static const u8 sSurpriseMsg14[] = _(
    "{STR_VAR_1} está caminando\n"
    "con cautela.");
static const u8 sSurpriseMsg15[] = _(
    "{STR_VAR_1} se está tensando\n"
    "por los nervios.");
static const u8 sSurpriseMsg16[] = _(
    "¡{STR_VAR_1} notó algo extraño\n"
    "y se sorprendió!");
static const u8 sSurpriseMsg17[] = _(
    "¡{STR_VAR_1} tiene miedo y se ha\n"
    "acurrucado junto a ti!");
static const u8 sSurpriseMsg18[] = _(
    "{STR_VAR_1} percibe una presencia\n"
    "inusual…");
static const u8 sSurpriseMsg19[] = _(
    "{STR_VAR_1} se está tensando\n"
    "por los nervios.");
// Conditional messages, index 20
static const u8 sSurpriseMsg20[] = _(
    "¡{STR_VAR_1} parece muy\n"
    "sorprendido de que llueva!");

const struct FollowerMsgInfo gFollowerSurpriseMessages[] = {
    {sSurpriseMsg00},
    {sSurpriseMsg01, EventScript_FollowerPokingPlayer},
    {sSurpriseMsg02}, {sSurpriseMsg03}, {sSurpriseMsg04}, {sSurpriseMsg05}, {sSurpriseMsg06},
    {sSurpriseMsg07, EventScript_FollowerLookAwayBark},
    {sSurpriseMsg08, EventScript_FollowerLookAway},
    {sSurpriseMsg09},
    {sSurpriseMsg10, EventScript_FollowerLookAround},
    {sSurpriseMsg11}, {sSurpriseMsg12}, {sSurpriseMsg13}, {sSurpriseMsg14}, {sSurpriseMsg15}, {sSurpriseMsg16},
    {sSurpriseMsg17, EventScript_FollowerCuddling},
    {sSurpriseMsg18},
    {sSurpriseMsg19, EventScript_FollowerLookAround},
    {sSurpriseMsg20},
};

// Unconditional curious messages
static const u8 sCuriousMsg00[] = _(
    "Tu POKéMON mira alrededor\n"
    "inquieto buscando algo.");
static const u8 sCuriousMsg01[] = _(
    "¡Tu POKéMON no miraba por dónde\n"
    "iba y se chocó contigo!");
static const u8 sCuriousMsg02[] = _(
    "¡Snif, snif! ¿Hay algo\n"
    "cerca?");
static const u8 sCuriousMsg03[] = _(
    "{STR_VAR_1} juega haciendo rodar\n"
    "una piedrecita.");
static const u8 sCuriousMsg04[] = _(
    "{STR_VAR_1} deambula por ahí\n"
    "buscando algo.");
static const u8 sCuriousMsg05[] = _("{STR_VAR_1} te está olfateando.");
static const u8 sCuriousMsg06[] = _(
    "{STR_VAR_1} parece dudar\n"
    "un poco…");

const struct FollowerMsgInfo gFollowerCuriousMessages[] = {
    {sCuriousMsg00, EventScript_FollowerLookAround},
    {sCuriousMsg01, EventScript_FollowerPokingPlayer},
    {sCuriousMsg02}, {sCuriousMsg03},
    {sCuriousMsg04, EventScript_FollowerLookAround},
    {sCuriousMsg05}, {sCuriousMsg06},
};

// Unconditional music messages
static const u8 sMusicMsg00[] = _(
    "¡{STR_VAR_1} está presumiendo\n"
    "de agilidad!");
static const u8 sMusicMsg01[] = _(
    "¡{STR_VAR_1} se mueve por ahí\n"
    "muy feliz!");
static const u8 sMusicMsg02[] = _(
    "¡Hala! ¡{STR_VAR_1} se puso a\n"
    "bailar de alegría de repente!");
static const u8 sMusicMsg03[] = _(
    "¡{STR_VAR_1} te sigue el ritmo\n"
    "con firmeza!");
static const u8 sMusicMsg04[] = _(
    "{STR_VAR_1} parece querer jugar\n"
    "contigo.");
static const u8 sMusicMsg05[] = _(
    "{STR_VAR_1} va dando saltitos\n"
    "muy feliz.");
static const u8 sMusicMsg06[] = _(
    "{STR_VAR_1} está cantando\n"
    "y tarareando.");
static const u8 sMusicMsg07[] = _(
    "¡{STR_VAR_1} te mordisquea\n"
    "los pies!");
static const u8 sMusicMsg08[] = _(
    "{STR_VAR_1} se da la vuelta\n"
    "y te mira.");
static const u8 sMusicMsg09[] = _(
    "¡{STR_VAR_1} se esfuerza para\n"
    "mostrar su gran poder!");
static const u8 sMusicMsg10[] = _(
    "¡Vaya! ¡{STR_VAR_1} bailó\n"
    "de alegría de repente!");
static const u8 sMusicMsg11[] = _("¡{STR_VAR_1} está muy alegre!");
static const u8 sMusicMsg12[] = _(
    "¡{STR_VAR_1} da saltos\n"
    "despreocupadamente!");
static const u8 sMusicMsg13[] = _(
    "Tu POKéMON parece oler un aroma\n"
    "nostálgico y familiar…");
// Conditional music messages, index 14
static const u8 sMusicMsg14[] = _(
    "{STR_VAR_1} está muy contento\n"
    "con la lluvia.");

const struct FollowerMsgInfo gFollowerMusicMessages[] = {
    {sMusicMsg00, EventScript_FollowerLookAround},
    {sMusicMsg01},
    {sMusicMsg02, EventScript_FollowerDance},
    {sMusicMsg03},
    {sMusicMsg04, EventScript_FollowerHopping},
    {sMusicMsg05, EventScript_FollowerHopping},
    {sMusicMsg06}, {sMusicMsg07}, {sMusicMsg08}, {sMusicMsg09},
    {sMusicMsg10, EventScript_FollowerDance},
    {sMusicMsg11},
    {sMusicMsg12, EventScript_FollowerHopping},
    {sMusicMsg13, EventScript_FollowerNostalgia},
    {sMusicMsg14}
};


static const u8 sPoisonedMsg00[] = _(
    "{STR_VAR_1} tiembla por los\n"
    "efectos del envenenamiento.");

const struct FollowerMsgInfo gFollowerPoisonedMessages[] = {
    {sPoisonedMsg00, EventScript_FollowerIsShivering},
};
