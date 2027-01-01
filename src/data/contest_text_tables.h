#include "global.h"

// sAppealResultTexts
extern const u8 gText_JudgeLookedAtMonExpectantly[];
extern const u8 gText_AppealComboWentOverWell[];
extern const u8 gText_AppealComboWentOverVeryWell[];
extern const u8 gText_AppealComboWentOverExcellently[];

static const u8 *const sAppealResultTexts[] =
{
    [CONTEST_STRING_MORE_CONSCIOUS]            = COMPOUND_STRING(
    "Se fijó mucho más en los\n"
    "demás POKéMON.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_NO_APPEAL]                 = COMPOUND_STRING(
    "{STR_VAR_1} ya no podrá\n"
    "exhibirse después.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_SETTLE_DOWN]               = COMPOUND_STRING(
    "Se tranquilizó un\n"
    "poquito.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_OBLIVIOUS_TO_OTHERS]       = COMPOUND_STRING(
    "Se olvidó por completo de\n"
    "los demás POKéMON.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_LESS_AWARE]                = COMPOUND_STRING(
    "Prestó menos atención a\n"
    "los demás POKéMON.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_STOPPED_CARING]            = COMPOUND_STRING(
    "Dejó de preocuparse tanto\n"
    "por los demás POKéMON.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_STARTLE_ATTEMPT]           = COMPOUND_STRING(
    "Intentó asustar a los\n"
    "demás POKéMON.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_DAZZLE_ATTEMPT]            = COMPOUND_STRING(
    "Intentó deslumbrar a los\n"
    "demás.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_JUDGE_LOOK_AWAY2]          = COMPOUND_STRING(
    "El JUEZ apartó la vista\n"
    "de {STR_VAR_1}.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_UNNERVE_ATTEMPT]           = COMPOUND_STRING(
    "Intentó poner nervioso al\n"
    "siguiente POKéMON.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_NERVOUS]                   = COMPOUND_STRING(
    "{STR_VAR_1} se puso\n"
    "nervioso.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_UNNERVE_WAITING]           = COMPOUND_STRING(
    "Intentó poner nerviosos a\n"
    "los POKéMON en espera.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_TAUNT_WELL]                = COMPOUND_STRING(
    "Se burló de los POKéMON\n"
    "que iban bien.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_REGAINED_FORM]             = COMPOUND_STRING(
    "{STR_VAR_1} recuperó la\n"
    "forma.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_JAM_WELL]                  = COMPOUND_STRING(
    "Intentó fastidiar a los\n"
    "POKéMON que iban bien.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_HUSTLE_STANDOUT]           = COMPOUND_STRING(
    "El destacado {STR_VAR_1}\n"
    "se esforzó aún más.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_WORK_HARD_UNNOTICED]       = COMPOUND_STRING(
    "El discreto {STR_VAR_1}\n"
    "se esforzó mucho.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_WORK_BEFORE]               = COMPOUND_STRING(
    "Se esforzó tanto como el\n"
    "POKéMON anterior.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_APPEAL_NOT_WELL]           = COMPOUND_STRING(
    "La exhibición de {STR_VAR_1}\n"
    "no salió bien.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_WORK_PRECEDING]            = COMPOUND_STRING(
    "Se esforzó igual que el\n"
    "POKéMON precedente.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_APPEAL_NOT_WELL2]          = COMPOUND_STRING(
    "La exhibición de {STR_VAR_1}\n"
    "no salió bien.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_APPEAL_NOT_SHOWN_WELL]     = COMPOUND_STRING(
    "La exhibición de {STR_VAR_1}\n"
    "no salió bien.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_APPEAL_SLIGHTLY_WELL]      = COMPOUND_STRING(
    "La exhibición de {STR_VAR_1}\n"
    "fue algo bien.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_APPEAL_PRETTY_WELL]        = COMPOUND_STRING(
    "La exhibición de {STR_VAR_1}\n"
    "fue bastante bien.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_APPEAL_EXCELLENTLY]        = COMPOUND_STRING(
    "La exhibición de {STR_VAR_1}\n"
    "fue de maravilla.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_APPEAL_DUD]                = COMPOUND_STRING(
    "La exhibición de {STR_VAR_1}\n"
    "fue un fracaso.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_APPEAL_NOT_VERY_WELL]      = COMPOUND_STRING(
    "La exhibición de {STR_VAR_1}\n"
    "no salió muy bien.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_APPEAL_SLIGHTLY_WELL2]     = COMPOUND_STRING(
    "La exhibición de {STR_VAR_1}\n"
    "fue algo bien.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_APPEAL_PRETTY_WELL2]       = COMPOUND_STRING(
    "La exhibición de {STR_VAR_1}\n"
    "fue bastante bien.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_APPEAL_VERY_WELL]          = COMPOUND_STRING(
    "La exhibición de {STR_VAR_1}\n"
    "fue muy bien.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_APPEAL_EXCELLENTLY2]       = COMPOUND_STRING(
    "La exhibición de {STR_VAR_1}\n"
    "fue de maravilla.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_SAME_TYPE_GOOD]            = COMPOUND_STRING(
    "Es del mismo tipo que el\n"
    "anterior: ¡bien!{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_DIFF_TYPE_GOOD]            = COMPOUND_STRING(
    "Es de distinto tipo que\n"
    "el anterior: ¡bien!{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_STOOD_OUT_AS_MUCH]         = COMPOUND_STRING(
    "Destacó mucho más que el\n"
    "POKéMON anterior.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_NOT_AS_WELL]               = COMPOUND_STRING(
    "No lo hizo tan bien como\n"
    "el POKéMON anterior.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_CONDITION_ROSE]            = COMPOUND_STRING(
    "El estado de {STR_VAR_1}\n"
    "mejoró más de lo normal.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_HOT_STATUS]                = COMPOUND_STRING(
    "¡El gran estado de {STR_VAR_1}\n"
    "hizo una gran exhibición!{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_MOVE_UP_LINE]              = COMPOUND_STRING(
    "Adelantó su puesto para\n"
    "la próxima exhibición.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_MOVE_BACK_LINE]            = COMPOUND_STRING(
    "Atrasó un puesto para la\n"
    "próxima exhibición.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_SCRAMBLE_ORDER]            = COMPOUND_STRING(
    "Alteró el orden para el\n"
    "siguiente turno.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_JUDGE_EXPECTANTLY2]        = gText_JudgeLookedAtMonExpectantly,
    [CONTEST_STRING_WENT_OVER_WELL]            = gText_AppealComboWentOverWell,
    [CONTEST_STRING_WENT_OVER_VERY_WELL]       = gText_AppealComboWentOverVeryWell,
    [CONTEST_STRING_APPEAL_COMBO_EXCELLENTLY]  = gText_AppealComboWentOverExcellently,
    [CONTEST_STRING_AVERT_GAZE]                = COMPOUND_STRING(
    "{STR_VAR_1} logró\n"
    "apartar la mirada.{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}"),
    [CONTEST_STRING_AVOID_SEEING]              = COMPOUND_STRING(
    "{STR_VAR_1} logró\n"
    "evitar verlo.{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}"),
    [CONTEST_STRING_NOT_FAZED]                 = COMPOUND_STRING(
    "Eso no impresiona nada\n"
    "a {STR_VAR_1}.{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}"),
    [CONTEST_STRING_LITTLE_DISTRACTED]         = COMPOUND_STRING(
    "{STR_VAR_1} se distrajo\n"
    "un poco.{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}"),
    [CONTEST_STRING_ATTEMPT_STARTLE]           = COMPOUND_STRING(
    "Intentó asustar a los\n"
    "demás POKéMON.{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}"),
    [CONTEST_STRING_LOOKED_DOWN]               = COMPOUND_STRING(
    "{STR_VAR_1} miró abajo\n"
    "al distraerse.{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}"),
    [CONTEST_STRING_TURNED_BACK]               = COMPOUND_STRING(
    "{STR_VAR_1} se dio la\n"
    "vuelta al distraerse.{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}"),
    [CONTEST_STRING_UTTER_CRY]                 = COMPOUND_STRING(
    "{STR_VAR_1} no pudo evitar\n"
    "soltar un grito.{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}"),
    [CONTEST_STRING_LEAPT_UP]                  = COMPOUND_STRING(
    "{STR_VAR_1} no pudo evitar\n"
    "dar un respingo.{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}"),
    [CONTEST_STRING_TRIPPED_OVER]              = COMPOUND_STRING(
    "{STR_VAR_1} tropezó al\n"
    "distraerse.{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}"),
    [CONTEST_STRING_MESSED_UP2]                = COMPOUND_STRING("Pero metió la pata.{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}"),
    [CONTEST_STRING_FAILED_TARGET_NERVOUS]     = COMPOUND_STRING(
    "Pero no logró poner\n"
    "nervioso al rival.{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}"),
    [CONTEST_STRING_FAILED_ANYONE_NERVOUS]     = COMPOUND_STRING(
    "Pero no logró poner\n"
    "nervioso a nadie.{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}"),
    [CONTEST_STRING_IGNORED]                   = COMPOUND_STRING("Pero no le hicieron caso…{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}"),
    [CONTEST_STRING_NO_CONDITION_IMPROVE]      = COMPOUND_STRING(
    "Pero no pudo mejorar su\n"
    "estado…{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}"),
    [CONTEST_STRING_BAD_CONDITION_WEAK_APPEAL] = COMPOUND_STRING(
    "Su mal estado provocó una\n"
    "exhibición floja.{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}"),
    [CONTEST_STRING_UNAFFECTED]                = COMPOUND_STRING(
    "No afectó a\n"
    "{STR_VAR_1}.{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}"),
    [CONTEST_STRING_ATTRACTED_ATTENTION]       = COMPOUND_STRING(
    "Atrajo la atención del\n"
    "público.{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}")
};
