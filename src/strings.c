#include "global.h"
#include "strings.h"
#include "battle_pyramid_bag.h"
#include "item_menu.h"

ALIGNED(4)
const u8 gText_ExpandedPlaceholder_Empty[] = _("");
const u8 gText_ExpandedPlaceholder_Kun[] = _("");
const u8 gText_ExpandedPlaceholder_Chan[] = _("");
const u8 gText_ExpandedPlaceholder_Sapphire[] = _("ZAFIRO");
const u8 gText_ExpandedPlaceholder_Ruby[] = _("RUBÍ");
const u8 gText_ExpandedPlaceholder_Emerald[] = _("ESMERALDA");
const u8 gText_ExpandedPlaceholder_Aqua[] = _("Aqua");
const u8 gText_ExpandedPlaceholder_Magma[] = _("Magma");
const u8 gText_ExpandedPlaceholder_Archie[] = _("Aquiles");
const u8 gText_ExpandedPlaceholder_Maxie[] = _("Magno");
const u8 gText_ExpandedPlaceholder_Kyogre[] = _("Kyogre");
const u8 gText_ExpandedPlaceholder_Groudon[] = _("Groudon");
const u8 gText_ExpandedPlaceholder_Brendan[] = _("Bruno");
const u8 gText_ExpandedPlaceholder_May[] = _("Aura");
const u8 gText_ExpandedPlaceholder_Red[] = _("Rojo");
const u8 gText_ExpandedPlaceholder_Green[] = _("Verde");
const u8 gText_EggNickname[POKEMON_NAME_LENGTH + 1] = _("HUEVO");
const u8 gText_Pokemon[POKEMON_NAME_LENGTH + 1] = _("POKéMON");
const u8 gText_Player[] = _("JUGADOR"); // Unused
const u8 gText_Pokedex[] = _("POKéDEX"); // Unused
const u8 gText_Time[] = _("TIEMPO");
const u8 gText_Badges[] = _("MEDALLAS"); // Unused
const u8 gText_AButton[] = _("Botón A"); // Unused
const u8 gText_BButton[] = _("Botón B"); // Unused
const u8 gText_RButton[] = _("Botón R"); // Unused
const u8 gText_LButton[] = _("Botón L"); // Unused
const u8 gText_Start[] = _("START"); // Unused
const u8 gText_Select[] = _("SELECT"); // Unused
const u8 gText_ControlPad[] = _("Panel de control +"); // Unused
const u8 gText_LButtonRButton[] = _("Botón L  Botón R"); // Unused
const u8 gText_Controls[] = _("CONTROLES"); // Unused
ALIGNED(4) const u8 gText_PickOk[] = _("{DPAD_UPDOWN}ELEGIR {A_BUTTON}OK"); // Unused
ALIGNED(4) const u8 gText_Next[] = _("{A_BUTTON}SIG.");
ALIGNED(4) const u8 gText_NextBack[] = _("{A_BUTTON}SIG. {B_BUTTON}ATRÁS");
ALIGNED(4) const u8 gText_PickNextCancel[] = _("{DPAD_UPDOWN}ELEGIR {A_BUTTON}SIG. {B_BUTTON}SALIR");
ALIGNED(4) const u8 gText_PickCancel[] = _("{DPAD_UPDOWN}ELEGIR {A_BUTTON}{B_BUTTON}SALIR");
ALIGNED(4) const u8 gText_AButtonExit[] = _("{A_BUTTON}SALIR");
const u8 gText_Boy[] = _("CHICO");
const u8 gText_Girl[] = _("CHICA");
const u8 gText_ThisIsAPokemon[] = _("A esto lo llamamos “Pokémon”.{PAUSE 96}\p");
const u8 gText_5MarksPokemon[] = _("POKéMON ?????");
const u8 gText_CryOf[] = _("GRITO DE");
const u8 gText_SizeComparedTo[] = _("TAMAÑO FRENTE A ");
const u8 gText_SelectorArrow[] = _("▶");
const u8 gText_EmptySpace[] = _(" "); // Unused
const u8 gText_WelcomeToHOF[] = _("¡Bienvenido al Hall de la Fama!");
const u8 gText_HOFDexRating[] = _(
    "Avistados: {STR_VAR_1}.\n"
    "Atrapados: {STR_VAR_2}.\p"
    "¡Evaluación del Prof. Abedul!\p"
    "Prof. Abedul: A ver…\p");
const u8 gText_HOFDexSaving[] = _(
    "GUARDANDO…\n"
    "NO APAGUES LA CONSOLA.");
const u8 gText_HOFCorrupted[] = _("Datos del Hall de la Fama dañados.");
const u8 gText_HOFNumber[] = _("Hall de la Fama N.º {STR_VAR_1}");
const u8 gText_LeagueChamp[] = _(
    "¡CAMPEÓN DE LA LIGA!\n"
    "¡ENHORABUENA!");
const u8 gText_Number[] = _("N.º ");
const u8 gText_Level[] = _("Nv. ");
const u8 gText_IdNumberSlash[] = _("N.ºID /"); // Unused
const u8 gText_Name[] = _("NOMBRE");
const u8 gText_IDNumber[] = _("N.ºID");
const u8 gText_BirchInTrouble[] = _(
    "¡El Prof. Abedul está en peligro!\n"
    "¡Saca un Pokémon y sálvalo!");
const u8 gText_ConfirmStarterChoice[] = _("¿Eliges a este Pokémon?");
const u8 gText_Pokemon4[] = _("POKéMON"); // Unused
const u8 gText_FlyToWhere[] = _("¿Adónde quieres VOLAR?");
const u8 gMenuText_Use[] = _("USAR");
const u8 gMenuText_Toss[] = _("TIRAR");
const u8 gMenuText_Register[] = _("ASIGNAR");
const u8 gMenuText_Give[] = _("DAR");
const u8 gMenuText_Confirm[] = _("VALE");
const u8 gText_Cancel[] = _("SALIR");
const u8 gText_Cancel2[] = _("SALIR");
const u8 gText_EmptyString2[] = _("");
const u8 gText_None[] = _("NO HAY");
const u8 gText_FiveMarks[] = _("?????");
const u8 gText_Slash[] = _("/");
const u8 gText_OneDash[] = _("-");
const u8 gText_TwoDashes[] = _("--");
const u8 gText_ThreeDashes[] = _("---");
const u8 gText_MaleSymbol[] = _("♂");
const u8 gText_FemaleSymbol[] = _("♀");
const u8 gText_LevelSymbol[] = _("{LV}");
const u8 gText_NumberClear01[] = _("{NO}{CLEAR 1}");
const u8 gText_RightArrow[] = _("{RIGHT_ARROW}"); // Unused
const u8 gText_IDNumber2[] = _("{ID}{NO}");
const u8 gText_Space[] = _(" ");
const u8 gText_SelectorArrow2[] = _("▶");
const u8 gText_GoBackPrevMenu[] = _(
    "Volver al menú\n"
    "anterior.");
const u8 gText_WhatWouldYouLike[] = _("¿Qué quieres hacer?");
const u8 gMenuText_Give2[] = _("DAR");
const u8 gText_xVar1[] = _("×{STR_VAR_1}");
const u8 gText_Berry2[] = _(" BAYA"); // Unused
const u8 gText_Coins[] = _("{STR_VAR_1} FICHAS");
const u8 gText_CloseBag[] = _("CERRAR MOCH.");
const u8 gText_Var1IsSelected[] = _(
    "{STR_VAR_1}\n"
    "seleccionado.");
const u8 gText_CantWriteMail[] = _(
    "Aquí no puedes\n"
    "escribir CARTAS.");
const u8 gText_NoPokemon[] = _(
    "No hay ningún\n"
    "POKéMON.");
const u8 gText_MoveVar1Where[] = _(
    "¿Adónde mueves\n"
    "{STR_VAR_1}?");
const u8 gText_Var1CantBeHeld[] = _("No se puede llevar {STR_VAR_1}.");
const u8 gText_TossHowManyVar1s[] = _(
    "¿Cuántos tirar de\n"
    "{STR_VAR_1}?");
const u8 gText_ThrewAwayVar2Var1s[] = _(
    "Tiraste {STR_VAR_2}\n"
    "{STR_VAR_1}.");
const u8 gText_ConfirmTossItems[] = _(
    "¿Seguro que tiras\n"
    "{STR_VAR_2} {STR_VAR_1}?");
const u8 gText_DadsAdvice[] = _(
    "Consejo de papá…\n"
    "¡{PLAYER}, cada cosa a su\l"
    "tiempo y en su lugar!{PAUSE_UNTIL_PRESS}");
const u8 gText_PlayerUsedVar2[] = _(
    "{PLAYER} usó\n"
    "{STR_VAR_2}.{PAUSE_UNTIL_PRESS}");
const u8 gText_RepelEffectsLingered[] = _(
    "El efecto del REPELENTE\n"
    "seguía activo.{PAUSE_UNTIL_PRESS}");
const u8 gText_LureEffectsLingered[] = _(
    "El efecto de la COLONIA\n"
    "seguía activo.{PAUSE_UNTIL_PRESS}");
const u8 gText_BoxFull[] = _("La CAJA está llena.{PAUSE_UNTIL_PRESS}");
const u8 gText_TheField[] = _("el juego");
const u8 gText_TheBattle[] = _("el combate");
const u8 gText_ThePokemonList[] = _("la LISTA POKéMON");
const u8 gText_TheShop[] = _("la tienda");
const u8 gText_ThePC[] = _("el PC");

const u8 *const gBagMenu_ReturnToStrings[] =
{
    [ITEMMENULOCATION_FIELD]               = gText_TheField,
    [ITEMMENULOCATION_BATTLE]              = gText_TheBattle,
    [ITEMMENULOCATION_PARTY]               = gText_ThePokemonList,
    [ITEMMENULOCATION_SHOP]                = gText_TheShop,
    [ITEMMENULOCATION_BERRY_TREE]          = gText_TheField,
    [ITEMMENULOCATION_BERRY_BLENDER_CRUSH] = gText_TheField,
    [ITEMMENULOCATION_ITEMPC]              = gText_ThePC,
    [ITEMMENULOCATION_FAVOR_LADY]          = gText_TheField,
    [ITEMMENULOCATION_QUIZ_LADY]           = gText_TheField,
    [ITEMMENULOCATION_APPRENTICE]          = gText_TheField,
    [ITEMMENULOCATION_WALLY]               = gText_TheBattle,
    [ITEMMENULOCATION_PCBOX]               = gText_ThePC,
    [ITEMMENULOCATION_BERRY_TREE_MULCH]    = gText_TheField,
};

const u8 *const gPyramidBagMenu_ReturnToStrings[] =
{
    [PYRAMIDBAG_LOC_FIELD]       = gText_TheField,
    [PYRAMIDBAG_LOC_BATTLE]      = gText_TheBattle,
    [PYRAMIDBAG_LOC_PARTY]       = gText_ThePokemonList,
    [PYRAMIDBAG_LOC_CHOOSE_TOSS] = gText_TheField
};

const u8 gText_ReturnToVar1[] = _(
    "Volver a\n"
    "{STR_VAR_1}.");

const u8 *const gPocketNamesStringsTable[] =
{
    [POCKET_ITEMS]      = COMPOUND_STRING("OBJETOS"),
    [POCKET_POKE_BALLS] = COMPOUND_STRING("POKé BALLS"),
    [POCKET_TM_HM]      = COMPOUND_STRING("MT y MO"),
    [POCKET_BERRIES]    = COMPOUND_STRING("BAYAS"),
    [POCKET_KEY_ITEMS]  = COMPOUND_STRING("OBJ. CLAVE"),
    [POCKET_SE_GEAR]    = COMPOUND_STRING("OBJ. COMB."),
};

const u8 gText_NumberItem_TMBerry[] = _("{NO}{STR_VAR_1}{CLEAR 3}{STR_VAR_2}");
const u8 gText_NumberItem_HM[] = _("{CLEAR_TO 17}{STR_VAR_1}{CLEAR 5}{STR_VAR_2}");

const u8 gText_ShopBuy[] = _("COMPRAR");
const u8 gText_ShopSell[] = _("VENDER");
const u8 gText_ShopQuit[] = _("SALIR");
const u8 gText_ThatItemIsSoldOut[] = _("Lo siento, ese objeto se ha agotado.{PAUSE_UNTIL_PRESS}");
const u8 gText_SoldOut[] = _("AGOTADO");
const u8 gText_InBagVar1[] = _("Llevas: {STR_VAR_1}");
const u8 gText_QuitShopping[] = _("Salir de la tienda.");
const u8 gText_Var1CertainlyHowMany[] = _(
    "¿{STR_VAR_1}? Claro.\n"
    "¿Cuántas unidades quieres?");
const u8 gText_Var1CertainlyHowMany2[] = _(
    "¿{STR_VAR_1}? Claro.\n"
    "¿Cuántas unidades quieres?");
const u8 gText_Var1AndYouWantedVar2[] = _(
    "¿{STR_VAR_1}? ¿{STR_VAR_2} en total?\n"
    "Serían ¥{STR_VAR_3}.");
const u8 gText_Var1IsItThatllBeVar2[] = _(
    "¿{STR_VAR_1}?\n"
    "Cuesta ¥{STR_VAR_2}. ¿Lo quieres?");
const u8 gText_YouWantedVar1ThatllBeVar2[] = _(
    "¿Querías {STR_VAR_1}?\n"
    "Serían ¥{STR_VAR_2}. ¿Te parece bien?");
const u8 gText_HereYouGoThankYou[] = _(
    "¡Aquí tienes!\n"
    "Muchas gracias.");
const u8 gText_ThankYouIllSendItHome[] = _(
    "¡Gracias!\n"
    "Lo enviaré al PC de tu casa.");
const u8 gText_ThanksIllSendItHome[] = _(
    "¡Gracias!\n"
    "Lo enviaré a tu PC.");
const u8 gText_YouDontHaveMoney[] = _("No tienes suficiente dinero.{PAUSE_UNTIL_PRESS}");
const u8 gText_NoMoreRoomForThis[] = _(
    "No te queda sitio para este\n"
    "objeto.{PAUSE_UNTIL_PRESS}");
const u8 gText_SpaceForVar1Full[] = _("El bolsillo de {STR_VAR_1} está lleno.{PAUSE_UNTIL_PRESS}");
const u8 gText_AnythingElseICanHelp[] = _("¿Puedo ayudarte en algo más?");
const u8 gText_CanIHelpWithAnythingElse[] = _("¿Algo más en lo que pueda ayudarte?");
const u8 gText_ThrowInPremierBall[] = _("Te regalo una HONOR BALL.{PAUSE_UNTIL_PRESS}");
const u8 gText_ThrowInPremierBalls[] = _("Te regalo {STR_VAR_1} HONOR BALLS.{PAUSE_UNTIL_PRESS}");
const u8 gText_CantBuyKeyItem[] = _(
    "¿{STR_VAR_2}? Oh, no.\n"
    "No puedo comprar eso.{PAUSE_UNTIL_PRESS}");
const u8 gText_HowManyToSell[] = _(
    "¿{STR_VAR_2}?\n"
    "¿Cuántos quieres vender?");
const u8 gText_ICanPayVar1[] = _(
    "Te pago ¥{STR_VAR_1}.\n"
    "¿Te parece bien?");
const u8 gText_TurnedOverVar1ForVar2[] = _(
    "Entregaste {STR_VAR_2}\n"
    "y recibiste ¥{STR_VAR_1}.");
const u8 gText_PokedollarVar1[] = _("¥{STR_VAR_1}");
const u8 gText_HP3[] = _("PS");
const u8 gText_SpAtk3[] = _("AT. ESP.");
const u8 gText_SpDef3[] = _("DEF. ESP.");
const u8 gText_WontHaveEffect[] = _("No tendrá ningún efecto.{PAUSE_UNTIL_PRESS}");
const u8 gText_NextFusionMon[] = _("Elige {PKMN} para fusionar.");
const u8 gText_CantBeUsedOnPkmn[] = _(
    "No se puede usar en\n"
    "ese POKéMON.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnCantSwitchOut[] = _(
    "¡{STR_VAR_1} no puede\n"
    "salir!{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnAlreadyInBattle[] = _(
    "¡{STR_VAR_1} ya está\n"
    "en combate!{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnAlreadySelected[] = _(
    "{STR_VAR_1} ya ha sido\n"
    "seleccionado.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnHasNoEnergy[] = _(
    "¡A {STR_VAR_1} no le quedan\n"
    "fuerzas para luchar!{PAUSE_UNTIL_PRESS}");
const u8 gText_CantSwitchWithAlly[] = _(
    "¡No puedes cambiar un POKéMON\n"
    "de {STR_VAR_1} por los tuyos!{PAUSE_UNTIL_PRESS}");
const u8 gText_EggCantBattle[] = _("¡Un HUEVO no puede luchar!{PAUSE_UNTIL_PRESS}");
const u8 gText_CantUseUntilNewBadge[] = _(
    "Necesitas una nueva MEDALLA\n"
    "para usar esto.{PAUSE_UNTIL_PRESS}");
const u8 gText_NoMoreThanVar1Pkmn[] = _(
    "Solo pueden entrar {STR_VAR_1}\n"
    "POKéMON.{PAUSE_UNTIL_PRESS}");
const u8 gText_SendMailToPC[] = _("¿Enviar la CARTA al PC?");
const u8 gText_MailSentToPC[] = _("CARTA enviada al PC.{PAUSE_UNTIL_PRESS}");
const u8 gText_PCMailboxFull[] = _("El BUZÓN del PC está lleno.{PAUSE_UNTIL_PRESS}");
const u8 gText_MailMessageWillBeLost[] = _(
    "Si quitas la CARTA perderás\n"
    "el mensaje. ¿Vale?");
const u8 gText_RemoveMailBeforeItem[] = _(
    "Quita la CARTA antes de dar\n"
    "un objeto.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnWasGivenItem[] = _(
    "{STR_VAR_1} lleva ahora\n"
    "{STR_VAR_2}.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnAlreadyHoldingItemSwitch[] = _(
    "{STR_VAR_1} ya lleva\n"
    "{STR_VAR_2}.\p"
    "¿Quieres cambiar un objeto\n"
    "por el otro?");
const u8 gText_PkmnNotHolding[] = _(
    "{STR_VAR_1} no lleva\n"
    "nada.{PAUSE_UNTIL_PRESS}");
const u8 gText_ReceivedItemFromPkmn[] = _(
    "Recibiste {STR_VAR_2}\n"
    "de {STR_VAR_1}.{PAUSE_UNTIL_PRESS}");
const u8 gText_MailTakenFromPkmn[] = _(
    "Se quitó la CARTA al\n"
    "POKéMON.{PAUSE_UNTIL_PRESS}");
const u8 gText_SwitchedPkmnItem[] = _(
    "Se cambió {STR_VAR_2}\n"
    "por {STR_VAR_1}.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnHoldingItemCantHoldMail[] = _(
    "Ya lleva un objeto.\n"
    "No puede llevar CARTA.{PAUSE_UNTIL_PRESS}");
const u8 gText_MailTransferredFromMailbox[] = _(
    "CARTA transferida desde\n"
    "el BUZÓN.{PAUSE_UNTIL_PRESS}");
const u8 gText_BagFullCouldNotRemoveItem[] = _(
    "MOCHILA llena. No se pudo\n"
    "quitar el objeto.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnLearnedMove3[] = _(
    "¡{STR_VAR_1} aprendió\n"
    "{STR_VAR_2}!");
const u8 gText_PkmnLearnedMove4[] = _(
    "¡{STR_VAR_1} aprendió\n"
    "{STR_VAR_2}!{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnCantLearnMove[] = _(
    "{STR_VAR_1} y {STR_VAR_2}\n"
    "no son compatibles.\p"
    "No puede aprender {STR_VAR_2}.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnNeedsToReplaceMove[] = _(
    "{STR_VAR_1} quiere aprender\n"
    "{STR_VAR_2}.\p"
    "Pero {STR_VAR_1} ya conoce\n"
    "cuatro movimientos.\p"
    "¿Sustituir uno por\n"
    "{STR_VAR_2}?");
const u8 gText_StopLearningMove2[] = _(
    "¿Dejar de enseñar\n"
    "{STR_VAR_2}?");
const u8 gText_MoveNotLearned[] = _(
    "{STR_VAR_1} no aprendió\n"
    "{STR_VAR_2}.{PAUSE_UNTIL_PRESS}");
const u8 gText_WhichMoveToForget[] = _("¿Qué movimiento olvida?{PAUSE_UNTIL_PRESS}");
const u8 gText_12PoofForgotMove[] = _(
    "1, {PAUSE 15}2 y{PAUSE 15}… {PAUSE 15}… {PAUSE 15}… {PAUSE 15}{PLAY_SE SE_BALL_BOUNCE_1}¡puf!\p"
    "{STR_VAR_1} olvidó\n"
    "{STR_VAR_2}.\p"
    "Y…{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnAlreadyKnows[] = _(
    "{STR_VAR_1} ya conoce\n"
    "{STR_VAR_2}.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnHPRestoredByVar2[] = _(
    "{STR_VAR_1} recuperó\n"
    "{STR_VAR_2} PS.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnCuredOfPoison[] = _(
    "{STR_VAR_1} se curó del\n"
    "envenenamiento.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnCuredOfParalysis[] = _(
    "{STR_VAR_1} se curó de\n"
    "la parálisis.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnWokeUp2[] = _("{STR_VAR_1} se despertó.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnBurnHealed[] = _(
    "Se curó la quemadura de\n"
    "{STR_VAR_1}.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnFrostbiteHealed[] = _(
    "Se curó la congelación de\n"
    "{STR_VAR_1}.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnThawedOut[] = _("{STR_VAR_1} se descongeló.{PAUSE_UNTIL_PRESS}");
const u8 gText_PPWasRestored[] = _("PP restaurados.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnRegainhedHealth[] = _("{STR_VAR_1} recuperó la salud.{PAUSE_UNTIL_PRESS}"); // Unused
const u8 gText_PkmnBecameHealthy[] = _("{STR_VAR_1} está sano.{PAUSE_UNTIL_PRESS}");
const u8 gText_MovesPPIncreased[] = _(
    "Subieron los PP de\n"
    "{STR_VAR_1}.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnElevatedToLvVar2[] = _(
    "{STR_VAR_1} subió al\n"
    "Nv. {STR_VAR_2}.");
const u8 gText_PkmnGainedExp[] = _("¡{STR_VAR_1} ganó {STR_VAR_2} Exp.!{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnGainedExpAndElevatedToLvVar3[] = _(
    "¡{STR_VAR_1} ganó {STR_VAR_2} Exp.\n"
    "y subió al Nv. {STR_VAR_3}!");
const u8 gText_PkmnBaseVar2StatIncreased[] = _(
    "Subió {STR_VAR_2} base de\n"
    "{STR_VAR_1}.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnFriendlyBaseVar2Fell[] = _(
    "{STR_VAR_1} es más amigo.\n"
    "¡Bajó {STR_VAR_2} base!{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnAdoresBaseVar2Fell[] = _(
    "¡{STR_VAR_1} te adora!\n"
    "¡Bajó {STR_VAR_2} base!{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnFriendlyBaseVar2CantFall[] = _(
    "{STR_VAR_1} es más amigo.\n"
    "¡{STR_VAR_2} no baja más!{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnSnappedOutOfConfusion[] = _(
    "{STR_VAR_1} ya no está\n"
    "confuso.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnGotOverInfatuation[] = _(
    "{STR_VAR_1} dejó de estar\n"
    "enamorado.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnTransformed[] = _("¡{STR_VAR_1} se transformó!{PAUSE_UNTIL_PRESS}");
const u8 gText_ThrowAwayItem[] = _("¿Tirar {STR_VAR_1}?");
const u8 gText_ItemThrownAway[] = _("Tiraste {STR_VAR_1}.{PAUSE_UNTIL_PRESS}");
const u8 gText_TeachWhichPokemon2[] = _("¿A qué POKéMON?"); // Unused
const u8 gText_ChoosePokemon[] = _("Elige un POKéMON.");
const u8 gText_MoveToWhere[] = _("¿Mover adónde?");
const u8 gText_TeachWhichPokemon[] = _("¿A qué POKéMON?");
const u8 gText_UseOnWhichPokemon[] = _("¿Usar en qué POKéMON?");
const u8 gText_GiveToWhichPokemon[] = _("¿Dar a qué POKéMON?");
const u8 gText_DoWhatWithPokemon[] = _("¿Qué haces con {PKMN}?");
const u8 gText_NothingToCut[] = _("No hay nada que CORTAR.");
const u8 gText_CantSurfHere[] = _("Aquí no puedes hacer SURF.");
const u8 gText_AlreadySurfing[] = _("Ya estás haciendo SURF.");
const u8 gText_CantUseHere[] = _("No puedes usar eso aquí.");
const u8 gText_RestoreWhichMove[] = _("¿Qué mov. restauras?");
const u8 gText_BoostPP[] = _("¿Qué mov. mejoras?");
const u8 gText_DoWhatWithItem[] = _("¿Qué haces con él?");
const u8 gText_NoPokemonForBattle[] = _("¡No hay POKéMON sanos!");
const u8 gText_ChoosePokemon2[] = _("Elige un POKéMON.");
const u8 gText_NotEnoughHp[] = _("No hay bastantes PS…");
const u8 gText_PokemonAreNeeded[] = _("Hacen falta {STR_VAR_1} POKéMON.");
const u8 gText_PokemonCantBeSame[] = _("No pueden repetirse.");
const u8 gText_NoIdenticalHoldItems[] = _("No pueden repetir objeto.");
const u8 gText_CurrentIsTooFast[] = _("¡La corriente es muy fuerte!");
const u8 gText_DoWhatWithMail[] = _("¿Qué haces con la CARTA?");
const u8 gText_ChoosePokemonCancel[] = _("Elige POKéMON o SALIR.");
const u8 gText_ChoosePokemonConfirm[] = _("Elige POKéMON y confirma.");
const u8 gText_SendWhichMonToPC[] = _("¿Qué POKéMON envías al PC?");
const u8 gText_MoveItemWhere[] = _("¿Mover objeto adónde?");
const u8 gText_XsYAnd[] = _("{STR_VAR_2} de {STR_VAR_1} y\n");
const u8 gText_XsYWereSwapped[] = _("{STR_VAR_2} de {STR_VAR_1} cambiados.{PAUSE_UNTIL_PRESS}");
const u8 gText_EnjoyCycling[] = _("¡A disfrutar de la bici!");
const u8 gText_InUseAlready_PM[] = _("Esto ya está en uso.");
const u8 gText_AlreadyHoldingOne[] = _(
    "{STR_VAR_1} ya lleva\n"
    "{STR_VAR_2}.");
const u8 gText_WhichAppliance[] = _(
    "¿Qué aparato\n"
    "quieres?");
const u8 gText_NoUse[] = _("No sirve.");
const u8 gText_Able[] = _("PUEDE");
const u8 gText_First_PM[] = _("1.º");
const u8 gText_Second_PM[] = _("2.º");
const u8 gText_Third_PM[] = _("3.º");
const u8 gText_Able2[] = _("PUEDE");
const u8 gText_NotAble[] = _("NO PUEDE");
const u8 gText_Able3[] = _("¡PUEDE!");
const u8 gText_NotAble2[] = _("¡NO!");
const u8 gText_Learned[] = _("APREND.");
const u8 gText_Have[] = _("TIENE");
const u8 gText_DontHave[] = _("NO TIENE");
const u8 gText_Fourth[] = _("4.º");
const u8 gText_Fifth[] = _("5.º");
const u8 gText_PkmnCantParticipate[] = _("Ese POKéMON no puede participar.{PAUSE_UNTIL_PRESS}");
const u8 gText_CancelParticipation[] = _("¿Cancelar participación?");
const u8 gText_CancelBattle[] = _("¿Cancelar el combate?");
const u8 gText_ReturnToWaitingRoom[] = _("¿Volver a la SALA DE ESPERA?");
const u8 gText_CancelChallenge[] = _("¿Cancelar el desafío?");
const u8 gText_EscapeFromHere[] = _(
    "¿Quieres escapar y volver\n"
    "a {STR_VAR_1}?");
const u8 gText_ReturnToHealingSpot[] = _(
    "¿Quieres volver al último punto\n"
    "de curación en {STR_VAR_1}?");
const u8 gText_PauseUntilPress[] = _("{PAUSE_UNTIL_PRESS}");
const u8 gJPText_AreYouSureYouWantToSpinTradeMon[] = _("{STR_VAR_1}を ぐるぐるこうかんに\nだして よろしいですか？");
ALIGNED(4) const u8 gText_OnlyPkmnForBattle[] = _(
    "Es tu único POKéMON\n"
    "para combatir.");
ALIGNED(4) const u8 gText_PkmnCantBeTradedNow[] = _(
    "Ese POKéMON no se puede\n"
    "intercambiar ahora.");
ALIGNED(4) const u8 gText_PkmnCantBeTraded[] = _(
    "Ese POKéMON no se puede\n"
    "intercambiar.");
ALIGNED(4) const u8 gText_EggCantBeTradedNow[] = _(
    "Un HUEVO no se puede\n"
    "intercambiar ahora.");
ALIGNED(4) const u8 gText_OtherTrainersPkmnCantBeTraded[] = _(
    "El POKéMON del otro ENTRENADOR\n"
    "no se puede intercambiar ahora.");
ALIGNED(4) const u8 gText_OtherTrainerCantAcceptPkmn[] = _(
    "El otro ENTRENADOR no puede\n"
    "aceptar ese POKéMON ahora.");
ALIGNED(4) const u8 gText_CantTradeWithTrainer[] = _(
    "No puedes intercambiar con\n"
    "ese ENTRENADOR ahora.");
ALIGNED(4) const u8 gText_NotPkmnOtherTrainerWants[] = _(
    "Ese no es el tipo de POKéMON\n"
    "que quiere el otro ENTRENADOR.");
ALIGNED(4) const u8 gText_ThatIsntAnEgg[] = _("Eso no es un HUEVO.");
const u8 gText_Register[] = _("ASIGNAR");
const u8 gText_Attack3[] = _("ATAQUE");
const u8 gText_Defense3[] = _("DEFENSA");
const u8 gText_SpAtk4[] = _("AT. ESP.");
const u8 gText_SpDef4[] = _("DEF. ESP.");
const u8 gText_Speed2[] = _("VELOC.");
const u8 gText_HP4[] = _("PS");
const u8 gText_EmptyString8[] = _(""); // Unused
const u8 gText_OTSlash[] = _("EO/");
const u8 gText_RentalPkmn[] = _("POKéMON PRÉST.");
const u8 gText_TypeSlash[] = _("TIPO/");
const u8 gText_Power[] = _("POTEN.");
const u8 gText_Accuracy2[] = _("PREC.");
const u8 gText_Appeal[] = _("EXHIB.");
const u8 gText_Jam[] = _("INHIB.");
const u8 gText_Status[] = _("ESTADO");
const u8 gText_ExpPoints[] = _("PUNTOS EXP.");
const u8 gText_NextLv[] = _("SIG. NV.");
const u8 gText_RibbonsVar1[] = _("Cintas: {STR_VAR_1}");
const u8 gText_EmptyString5[] = _("");
const u8 gText_Events[] = _("EVENTOS"); // Unused
const u8 gText_Switch[] = _("CAMBIO");
const u8 gText_PkmnInfo[] = _("INFO. POKéMON");
const u8 gText_PkmnSkills[] = _("HABIL. POKéMON");
const u8 gText_BattleMoves[] = _("MOV. COMBATE");
const u8 gText_ContestMoves[] = _("MOV. CONCURSO");
const u8 gText_Info[] = _("INFO.");
const u8 gText_EggWillTakeALongTime[] = _(
    "Parece que este HUEVO tardará\n"
    "mucho en abrirse.");
const u8 gText_EggWillTakeSomeTime[] = _(
    "¿Qué saldrá de este HUEVO?\n"
    "Aún tardará un tiempo.");
const u8 gText_EggWillHatchSoon[] = _(
    "Se mueve a veces.\n"
    "Debe de abrirse pronto.");
const u8 gText_EggAboutToHatch[] = _(
    "¡Se oyen ruidos!\n"
    "¡Está a punto de abrirse!");
const u8 gText_HMMovesCantBeForgotten2[] = _(
    "Ahora no puede olvidar\n"
    "un movimiento MO.");
const u8 gText_XNatureMetAtYZ[] = _(
    "Naturaleza {DYNAMIC 0}{DYNAMIC 2}{DYNAMIC 1}{DYNAMIC 5},\n"
    "hallado al {LV_2}{DYNAMIC 0}{DYNAMIC 3}{DYNAMIC 1},\n"
    "{DYNAMIC 0}{DYNAMIC 4}{DYNAMIC 1}.");
const u8 gText_XNatureHatchedAtYZ[] = _(
    "Naturaleza {DYNAMIC 0}{DYNAMIC 2}{DYNAMIC 1}{DYNAMIC 5},\n"
    "abierto al {LV_2}{DYNAMIC 0}{DYNAMIC 3}{DYNAMIC 1},\n"
    "{DYNAMIC 0}{DYNAMIC 4}{DYNAMIC 1}.");
const u8 gText_XNatureObtainedInTrade[] = _(
    "Naturaleza {DYNAMIC 0}{DYNAMIC 2}{DYNAMIC 1}{DYNAMIC 5},\n"
    "obtenido en un intercambio.");
const u8 gText_XNatureFatefulEncounter[] = _(
    "Naturaleza {DYNAMIC 0}{DYNAMIC 2}{DYNAMIC 1}{DYNAMIC 5},\n"
    "encuentro fatídico al\n"
    "{LV_2}{DYNAMIC 0}{DYNAMIC 3}{DYNAMIC 1}.");
const u8 gText_XNatureProbablyMetAt[] = _(
    "Naturaleza {DYNAMIC 0}{DYNAMIC 2}{DYNAMIC 1}{DYNAMIC 5},\n"
    "visto al {LV_2}{DYNAMIC 0}{DYNAMIC 3}{DYNAMIC 1},\n"
    "{DYNAMIC 0}{DYNAMIC 4}{DYNAMIC 1}.");
const u8 gText_XNature[] = _("Naturaleza {DYNAMIC 0}{DYNAMIC 2}{DYNAMIC 1}{DYNAMIC 5}");
const u8 gText_XNatureMetSomewhereAt[] = _(
    "Naturaleza {DYNAMIC 0}{DYNAMIC 2}{DYNAMIC 1}{DYNAMIC 5},\n"
    "hallado al {LV_2}{DYNAMIC 0}{DYNAMIC 3}{DYNAMIC 1}.");
const u8 gText_XNatureHatchedSomewhereAt[] = _(
    "Naturaleza {DYNAMIC 0}{DYNAMIC 2}{DYNAMIC 1}{DYNAMIC 5},\n"
    "abierto al {LV_2}{DYNAMIC 0}{DYNAMIC 3}{DYNAMIC 1}.");
const u8 gText_OddEggFoundByCouple[] = _(
    "Un extraño HUEVO hallado en\n"
    "la Guardería.");
const u8 gText_PeculiarEggNicePlace[] = _(
    "Un HUEVO peculiar obtenido\n"
    "en un bonito lugar.");
const u8 gText_PeculiarEggTrade[] = _(
    "Un HUEVO peculiar obtenido\n"
    "en un intercambio.");
const u8 gText_EggFromHotSprings[] = _(
    "Un HUEVO obtenido en las\n"
    "aguas termales.");
const u8 gText_EggFromTraveler[] = _(
    "Un HUEVO extraño obtenido\n"
    "de un viajero.");
const u8 gText_ApostropheSBase[] = _(": BASE");
const u8 gText_OkayToDeleteFromRegistry[] = _(
    "¿Quieres borrar {STR_VAR_1}\n"
    "del REGISTRO?");
const u8 gText_RegisteredDataDeleted[] = _(
    "Se han borrado los datos\n"
    "registrados.{PAUSE_UNTIL_PRESS}");
const u8 gText_NoRegistry[] = _("No hay ningún REGISTRO.{PAUSE_UNTIL_PRESS}");
const u8 gText_DelRegist[] = _("BORRAR REG.");
const u8 gText_Var3Var1SlashVar2[] = _("{STR_VAR_3}{STR_VAR_1}/{STR_VAR_2}"); // Unused
const u8 gText_Decorate[] = _("DECORAR");
const u8 gText_PutAway[] = _("RECOGER");
const u8 gText_Toss2[] = _("TIRAR");
const u8 gText_Color161Shadow161[] = _("{COLOR 161}{SHADOW 161}");
const u8 gText_PutOutSelectedDecorItem[] = _("Coloca el adorno seleccionado.");
const u8 gText_StoreChosenDecorInPC[] = _("Guarda el adorno elegido en el PC.");
const u8 gText_ThrowAwayUnwantedDecors[] = _("Tira los adornos que no quieras.");
const u8 gText_NoDecorations[] = _("No hay adornos.{PAUSE_UNTIL_PRESS}");
const u8 gText_Desk[] = _("MESA");
const u8 gText_Chair[] = _("SILLA");
const u8 gText_Plant[] = _("PLANTA");
const u8 gText_Ornament[] = _("ADORNO");
const u8 gText_Mat[] = _("ALFOM.");
const u8 gText_Poster[] = _("PÓSTER");
const u8 gText_Doll[] = _("MUÑECO");
const u8 gText_Cushion[] = _("COJÍN");
const u8 gText_Gold[] = _("Oro");
const u8 gText_Silver[] = _("Plata");
const u8 gText_PlaceItHere[] = _("¿Lo colocas aquí?");
const u8 gText_CantBePlacedHere[] = _("Aquí no se puede colocar.");
const u8 gText_CancelDecorating[] = _("¿Dejas de decorar?");
const u8 gText_InUseAlready[] = _("Esto ya está en uso.");
const u8 gText_NoMoreDecorations[] = _(
    "No se pueden colocar más adornos.\n"
    "El máximo permitido es de {STR_VAR_1}.");
const u8 gText_NoMoreDecorations2[] = _(
    "No se pueden colocar más adornos.\n"
    "El máximo permitido es de {STR_VAR_1}.");
const u8 gText_MustBePlacedOnDesk[] = _(
    "Esto no se puede colocar aquí.\n"
    "Debe ir sobre una MESA, etc."); // Unused
const u8 gText_CantPlaceInRoom[] = _(
    "Este adorno no se puede colocar\n"
    "en tu propia habitación.");
const u8 gText_CantThrowAwayInUse[] = _(
    "Este adorno está en uso.\n"
    "No se puede tirar.");
const u8 gText_DecorationWillBeDiscarded[] = _(
    "Se va a tirar {STR_VAR_1}.\n"
    "¿Estás de acuerdo?");
const u8 gText_DecorationThrownAway[] = _("Se ha tirado el adorno.");
const u8 gText_StopPuttingAwayDecorations[] = _("¿Dejas de guardar adornos?");
const u8 gText_NoDecorationHere[] = _("Aquí no hay ningún adorno.");
const u8 gText_ReturnDecorationToPC[] = _("¿Devuelves este adorno al PC?");
const u8 gText_DecorationReturnedToPC[] = _("Se ha devuelto el adorno al PC.");
const u8 gText_NoDecorationsInUse[] = _("No hay ningún adorno en uso.{PAUSE_UNTIL_PRESS}");
const u8 gText_NoItems[] = _("No hay objetos.{PAUSE_UNTIL_PRESS}");
const u8 gText_NoMailHere[] = _("Aquí no hay ninguna CARTA.{PAUSE_UNTIL_PRESS}");
const u8 gText_WhatToDoWithVar1sMail[] = _(
    "¿Qué quieres hacer con la CARTA\n"
    "de {STR_VAR_1}?");
const u8 gText_MessageWillBeLost[] = _(
    "Se perderá el mensaje.\n"
    "¿Estás de acuerdo?");
const u8 gText_BagIsFull[] = _("La MOCHILA está llena.{PAUSE_UNTIL_PRESS}");
const u8 gText_MailToBagMessageErased[] = _(
    "La CARTA volvió a la MOCHILA\n"
    "con el mensaje borrado.{PAUSE_UNTIL_PRESS}");
const u8 gText_Dad[] = _("Papá");
const u8 gText_Mom[] = _("Mamá");
const u8 gText_CoolnessContest[] = _("CONCURSO DE CARISMA");
const u8 gText_BeautyContest[] = _("CONCURSO DE BELLEZA");
const u8 gText_CutenessContest[] = _("CONCURSO DE DULZURA");
const u8 gText_SmartnessContest[] = _("CONCURSO DE INGENIO");
const u8 gText_ToughnessContest[] = _("CONCURSO DE DUREZA");
const u8 gText_Information[] = _("INFORMACIÓN");
const u8 gText_Yes[] = _("SÍ");
const u8 gText_No[] = _("NO");
const u8 gText_Lv50[] = _("NIV. 50");
const u8 gText_OpenLevel[] = _("NIV. LIBRE");
const u8 gText_BattleFrontier[] = _("Frente Batalla");
const u8 gText_Cool[] = _("CARISMA");
const u8 gText_Beauty[] = _("BELLEZA");
const u8 gText_Cute[] = _("DULZURA");
const u8 gText_Smart[] = _("INGENIO");
const u8 gText_Tough[] = _("DUREZA");
const u8 gText_Normal[] = _("NORMAL");
const u8 gText_Super[] = _("ALTO");
const u8 gText_Hyper[] = _("AVANZ.");
const u8 gText_Master[] = _("EXPER.");
const u8 gText_SomeonesPC[] = _("PC DE ALGUIEN");
const u8 gText_LanettesPC[] = _("PC de Aredia");
const u8 gText_BillsPc[] = _("PC de Bill");
const u8 gText_PlayersPC[] = _("PC de {PLAYER}");
const u8 gText_HallOfFame[] = _("Hall de Fama");
const u8 gText_LogOff[] = _("APAGAR");
const u8 gText_Single2[] = _("INDIV.");
const u8 gText_Double2[] = _("DOBLE");
const u8 gText_Multi[] = _("MULTI");
const u8 gText_MultiLink[] = _("MULTI LINK");
const u8 gText_MenuOptionPokedex[] = _("POKéDEX");
const u8 gText_MenuOptionPokemon[] = _("POKéMON");
const u8 gText_MenuOptionBag[] = _("MOCHILA");
const u8 gText_MenuOptionPokenav[] = _("POKéNAV");
const u8 gText_MenuOptionSave[] = _("GUARDAR");
const u8 gText_MenuOptionOption[] = _("OPCIONES");
const u8 gText_MenuOptionExit[] = _("SALIR");
const u8 gText_SouthernIsland[] = _("Isla del Sur");
const u8 gText_BirthIsland[] = _("Isla Origen");
const u8 gText_FarawayIsland[] = _("Isla Suprema");
const u8 gText_NavelRock[] = _("Roca Ombligo");
const u8 gText_NormalTagMatch[] = _("COMBATE MÚLTIPLE NORMAL");
const u8 gText_VarietyTagMatch[] = _("COMBATE MÚLTIPLE VARIADO");
const u8 gText_UniqueTagMatch[] = _("COMBATE MÚLTIPLE ÚNICO");
const u8 gText_ExpertTagMatch[] = _("COMBATE MÚLTIPLE EXPERTO");
const u8 gText_BattleBasics[] = _("NOCIONES DE COMBATE");
const u8 gText_PokemonNature[] = _("NATURALEZA POKéMON");
const u8 gText_PokemonMoves[] = _("MOVIMIENTOS POKéMON");
const u8 gText_Underpowered[] = _("EN DESVENTAJA");
const u8 gText_WhenInDanger[] = _("EN PELIGRO");
const u8 gText_BattlePokemon[] = _("COMBATE POKéMON");
const u8 gText_BattleTrainers[] = _("COMBATE ENTRENADORES");
const u8 gText_1F[] = _("P1");
const u8 gText_2F[] = _("P2");
const u8 gText_3F[] = _("P3");
const u8 gText_4F[] = _("P4");
const u8 gText_5F[] = _("P5");
const u8 gText_6F[] = _("P6");
const u8 gText_7F[] = _("P7");
const u8 gText_8F[] = _("P8");
const u8 gText_9F[] = _("P9");
const u8 gText_10F[] = _("P10");
const u8 gText_11F[] = _("P11");
const u8 gText_B1F[] = _("S1");
const u8 gText_B2F[] = _("S2");
const u8 gText_B3F[] = _("S3");
const u8 gText_B4F[] = _("S4");
const u8 gText_Rooftop[] = _("AZOTEA");
const u8 gText_ElevatorNowOn[] = _("Ahora:");
const u8 gText_BP[] = _("PB");
const u8 gText_RankingHall[] = _("SALA RÉCORDS");
const u8 gText_ExchangeService[] = _("CANJE OBJETOS");
const u8 gText_SlateportCity[] = _("Ciudad Portual");
const u8 gText_Exit[] = _("SALIR");
const u8 gText_YourPartysFull[] = _("¡Tu equipo está lleno!{PAUSE_UNTIL_PRESS}");
const u8 gText_InParty[] = _("EN EQUIPO");
const u8 gText_PokemonMaleLv[] = _("{DYNAMIC 0}{BACKGROUND WHITE}{TEXT_COLORS LIGHT_RED GREEN WHITE}♂{BACKGROUND WHITE}{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE}/{LV}{DYNAMIC 1}"); // Unused
const u8 gText_PokemonFemaleLv[] = _("{DYNAMIC 0}{BACKGROUND WHITE}{TEXT_COLORS LIGHT_GREEN BLUE WHITE}♀{BACKGROUND WHITE}{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE}/{LV}{DYNAMIC 1}"); // Unused
const u8 gText_PokemonNoGenderLv[] = _("{DYNAMIC 0}/{LV}{DYNAMIC 1}"); // Unused
const u8 gText_PokemonMaleLv2[] = _("{DYNAMIC 0}{BACKGROUND WHITE}{TEXT_COLORS LIGHT_RED GREEN WHITE}♂{BACKGROUND WHITE}{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE}/{LV}{DYNAMIC 1}{DYNAMIC 2}"); // Unused
const u8 gText_PokemonFemaleLv2[] = _("{DYNAMIC 0}{BACKGROUND WHITE}{TEXT_COLORS LIGHT_GREEN BLUE WHITE}♀{BACKGROUND WHITE}{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE}/{LV}{DYNAMIC 1}{DYNAMIC 2}"); // Unused
const u8 gText_PokemonNoGenderLv2[] = _("{DYNAMIC 0}/{LV}{DYNAMIC 1}{DYNAMIC 2}"); // Unused
const u8 gText_CombineFourWordsOrPhrases[] = _("Combina cuatro palabras o frases");
const u8 gText_AndMakeYourProfile[] = _("y crea tu perfil.");
const u8 gText_CombineSixWordsOrPhrases[] = _("Combina seis palabras o frases");
const u8 gText_AndMakeAMessage[] = _("y crea un mensaje.");
const u8 gText_FindWordsThatDescribeYour[] = _("Busca palabras que describan");
const u8 gText_FeelingsRightNow[] = _("cómo te sientes ahora.");
const u8 gText_WithFourPhrases[] = _("Con cuatro frases,"); // Unused
const u8 gText_CombineNineWordsOrPhrases[] = _("Combina nueve palabras o frases");
const u8 gText_AndMakeAMessage2[] = _("y crea un mensaje.");
const u8 gText_ChangeJustOneWordOrPhrase[] = _("Cambia una palabra o frase");
const u8 gText_AndImproveTheBardsSong[] = _("y mejora la canción del BARDO.");
const u8 gText_YourProfile[] = _("Tu perfil");
const u8 gText_YourFeelingAtTheBattlesStart[] = _("Lo que sientes al empezar a luchar");
const u8 gText_WhatYouSayIfYouWin[] = _("Lo que dices si ganas el combate");
const u8 gText_WhatYouSayIfYouLose[] = _("Lo que dices si pierdes el combate");
const u8 gText_TheAnswer[] = _("La respuesta");
const u8 gText_TheMailMessage[] = _("El mensaje de la CARTA");
const u8 gText_TheMailSalutation[] = _("El saludo de la CARTA"); // Unused
const u8 gText_TheBardsSong2[] = _("La nueva canción");
const u8 gText_CombineTwoWordsOrPhrases[] = _("Combina dos palabras o frases");
const u8 gText_AndMakeATrendySaying[] = _("y crea una frase de moda.");
const u8 gText_TheTrendySaying[] = _("La frase de moda");
const u8 gText_IsAsShownOkay[] = _("es como ves. ¿Vale?");
const u8 gText_CombineTwoWordsOrPhrases2[] = _("Combina dos palabras o frases");
const u8 gText_ToTeachHerAGoodSaying[] = _("para enseñarle una buena frase.");
const u8 gText_FindWordsWhichFit[] = _("Busca palabras acordes con");
const u8 gText_TheTrainersImage[] = _("la imagen del ENTRENADOR.");
const u8 gText_TheImage[] = _("La imagen:");
const u8 gText_OutOfTheListedChoices[] = _("De entre las opciones,");
const u8 gText_SelectTheAnswerToTheQuiz[] = _("¡elige la respuesta del acertijo!");
const u8 gText_AndCreateAQuiz[] = _("¡y crea un acertijo!");
const u8 gText_PickAWordOrPhraseAnd[] = _("Elige una palabra o frase y");
const u8 gText_SetTheQuizAnswer[] = _("fija la respuesta del acertijo.");
const u8 gText_TheAnswerColon[] = _("La respuesta:");
const u8 gText_TheQuizColon[] = _("El acertijo:"); // Unused
const u8 gText_ApprenticePhrase[] = _("Frase del aprendiz:");
const u8 gText_QuitEditing[] = _("¿Dejas de editar?");
const u8 gText_StopGivingPkmnMail[] = _("¿Dejas de dar la CARTA al POKéMON?");
const u8 gText_AndFillOutTheQuestionnaire[] = _("rellena el cuestionario.");
const u8 gText_LetsReplyToTheInterview[] = _("¡Respondamos a la entrevista!");
const u8 gText_AllTextBeingEditedWill[] = _("Se borrará todo el texto que");
const u8 gText_BeDeletedThatOkay[] = _("estás editando. ¿Vale?");
const u8 gText_QuitEditing2[] = _("¿Dejas de editar?"); // Unused
const u8 gText_EditedTextWillNotBeSaved[] = _("No se guardará el texto editado."); // Unused
const u8 gText_IsThatOkay[] = _("¿Está bien así?"); // Unused
const u8 gText_PleaseEnterPhraseOrWord[] = _("Introduce una frase o palabra."); // Unused
const u8 gText_EntireTextCantBeDeleted[] = _("No se puede borrar todo el texto.");
const u8 gText_OnlyOnePhrase[] = _("Solo se puede cambiar una frase.");
const u8 gText_OriginalSongWillBeUsed[] = _("Se usará la canción original.");
const u8 gText_ThatsTrendyAlready[] = _("¡Eso ya está de moda!"); // Unused
const u8 gText_CombineTwoWordsOrPhrases3[] = _("Combina dos palabras o frases.");
const u8 gText_QuitGivingInfo[] = _("¿Dejar de dar información?"); // Unused
const u8 gText_StopGivingPkmnMail2[] = _("¿Dejas de dar la CARTA al POKéMON?"); // Unused
const u8 gText_CreateAQuiz2[] = _("¡Crea un cuestionario!"); // Unused
const u8 gText_SetTheAnswer[] = _("¡Fija la respuesta!"); // Unused
const u8 gText_CancelSelection[] = _("¿Cancelar la selección?"); // Unused
const u8 gText_Profile[] = _("PERFIL");
const u8 gText_AtTheBattlesStart[] = _("Al empezar el combate:");
const u8 gText_UponWinningABattle[] = _("Al ganar un combate:");
const u8 gText_UponLosingABattle[] = _("Al perder un combate:");
const u8 gText_TheBardsSong[] = _("Canción del BARDO");
const u8 gText_WhatsHipAndHappening[] = _("¿Qué es lo que se lleva?");
const u8 gText_Interview[] = _("Entrevista");
const u8 gText_GoodSaying[] = _("Buena frase");
const u8 gText_FansQuestion[] = _("Pregunta de fan");
const u8 gJPText_WhatIsTheQuizAnswer[] = _("クイズの こたえは？"); // Unused
const u8 gText_ApprenticesPhrase[] = _("Frase de aprendiz");
const u8 gText_Questionnaire[] = _("CUESTIONARIO");
const u8 gText_YouCannotQuitHere[] = _("Aquí no puedes salir.");
const u8 gText_SectionMustBeCompleted[] = _("Hay que completar esta sección.");
const u8 gText_F700sQuiz[] = _("Cuestionario de {DYNAMIC 0}");
const u8 gText_Lady[] = _("Dama");
const u8 gText_AfterYouHaveReadTheQuiz[] = _("Cuando hayas leído la pregunta");
const u8 gText_QuestionPressTheAButton[] = _("del cuestionario, pulsa el Botón A.");
const u8 gText_TheQuizAnswerIs[] = _("¿Cuál es la respuesta?");
const u8 gText_LikeToQuitQuiz[] = _("¿Quieres abandonar este");
const u8 gText_ChallengeQuestionMark[] = _("reto del cuestionario?");
const u8 gText_IsThisQuizOK[] = _("¿Está bien este cuestionario?");
const u8 gText_CreateAQuiz[] = _("¡Crea un cuestionario!");
const u8 gText_SelectTheAnswer[] = _("¡Elige la respuesta!");
const u8 gText_LyricsCantBeDeleted[] = _("No se puede borrar la letra.");
const u8 gText_PokemonLeague[] = _("Liga Pokémon");
const u8 gText_PokemonCenter[] = _("CENTRO POKéMON");
const u8 gText_Coolness[] = _("Carisma ");
const u8 gText_Beauty3[] = _("Belleza ");
const u8 gText_Cuteness[] = _("Dulzura ");
const u8 gText_Smartness[] = _("Ingenio ");
const u8 gText_Toughness[] = _("Dureza ");
const u8 gText_SaveFailedCheckingBackup[] = _(
    "Error al guardar. Revisando\n"
    "memoria… Espera.\n"
    "{COLOR RED}“Tiempo aprox.: 1 minuto”");
const u8 gText_BackupMemoryDamaged[] = _(
    "La memoria está dañada o la pila\n"
    "interna se ha agotado.\n"
    "Puedes jugar, pero no guardar.");
const u8 gText_GamePlayCannotBeContinued[] = _(
    "{COLOR RED}“No se puede seguir jugando.\n"
    "Volviendo a la pantalla de título…”");
const u8 gText_CheckCompleted[] = _(
    "Comprobación completada.\n"
    "Intentando guardar de nuevo.\n"
    "Espera un momento.");
const u8 gText_SaveCompleteGameCannotContinue[] = _(
    "Partida guardada.\n"
    "{COLOR RED}“No se puede seguir jugando.\n"
    "Volviendo a la pantalla de título.”");
const u8 gText_SaveCompletePressA[] = _(
    "Partida guardada.\n"
    "{COLOR RED}“Pulsa el Botón A.”");
const u8 gText_Ferry[] = _("FERRY");
const u8 gText_SecretBase[] = _("BASE SECRETA");
const u8 gText_Hideout[] = _("GUARIDA");
const u8 gText_ResetRTCConfirmCancel[] = _(
    "¿Reiniciar reloj?\n"
    "A: Sí, B: No");
const u8 gText_PresentTime[] = _("Hora actual del juego");
const u8 gText_PreviousTime[] = _("Hora anterior del juego");
const u8 gText_PleaseResetTime[] = _("Vuelve a ajustar la hora.");
const u8 gText_ClockHasBeenReset[] = _(
    "Se ha reiniciado el reloj.\n"
    "Se guardarán los datos. Espera.");
const u8 gText_SaveCompleted[] = _("Partida guardada.");
const u8 gText_SaveFailed[] = _("Error al guardar…");
const u8 gText_NoSaveFileCantSetTime[] = _(
    "No hay partida guardada, así que\n"
    "no se puede ajustar la hora.");
const u8 gText_InGameClockUsable[] = _(
    "Ya puedes usar el sistema de ajuste\n"
    "del reloj del juego.");
const u8 gText_Spicy2[] = _("picante");
const u8 gText_Dry2[] = _("seco");
const u8 gText_Sweet2[] = _("dulce");
const u8 gText_Bitter2[] = _("amargo");
const u8 gText_Sour2[] = _("ácido");
const u8 gText_Single[] = _("INDIV.");
const u8 gText_Double[] = _("DOBLE");
const u8 gText_Knockout[] = _("ELIMINATORIO");
const u8 gText_Mixed[] = _("MIXTO");
const u8 gText_First[] = _("1.º");
const u8 gText_Second[] = _("2.º");
const u8 gText_Third[] = _("3.º");
#if OW_POISON_DAMAGE < GEN_4
const u8 gText_PkmnFainted_FldPsn[] = _(
    "{STR_VAR_1} se debilitó…\p"
    "\n");
#else
const u8 gText_PkmnFainted_FldPsn[] = _(
    "{STR_VAR_1} aguantó el veneno.\n"
    "¡El veneno desapareció!\p");
#endif
const u8 gText_Marco[] = _("Marco");
const u8 gText_TrainerCardName[] = _("Nombre: ");
const u8 gText_TrainerCardIDNo[] = _("N.ºID");
const u8 gText_TrainerCardMoney[] = _("DINERO");
const u8 gText_PokeDollar[] = _("¥"); // Unused
const u8 gText_TrainerCardPokedex[] = _("POKéDEX");
const u8 gText_EmptyString6[] = _("");
const u8 gText_Colon2[] = _(":");
const u8 gText_Points[] = _(" puntos"); // Unused
const u8 gText_TrainerCardTime[] = _("TIEMPO");
const u8 gJPText_BattlePoints[] = _("ゲ-ムポイント"); // Unused. Name presumed, translation is Game Points
const u8 gText_Var1sTrainerCard[] = _("FICHA ENTRENADOR de {STR_VAR_1}");
const u8 gText_HallOfFameDebut[] = _("DEBUT en HALL FAMA  ");
const u8 gText_LinkBattles[] = _("COMBATES LINK");
const u8 gText_LinkCableBattles[] = _("COMB. CABLE LINK");
const u8 gText_WinsLosses[] = _("V:{COLOR RED}{SHADOW LIGHT_RED}{STR_VAR_1}{COLOR DARK_GRAY}{SHADOW LIGHT_GRAY}  D:{COLOR RED}{SHADOW LIGHT_RED}{STR_VAR_2}{COLOR DARK_GRAY}{SHADOW LIGHT_GRAY}");
const u8 gText_PokemonTrades[] = _("INTERCAMBIOS POKéMON");
const u8 gText_UnionTradesAndBattles[] = _("INTERC. Y COMB. UNIÓN");
const u8 gText_BerryCrush[] = _("MACHACABAYAS");
const u8 gText_WaitingTrainerFinishReading[] = _(
    "Esperando a que el otro ENTRENADOR\n"
    "acabe de leer tu FICHA ENTRENADOR.");
const u8 gText_PokeblocksWithFriends[] = _("{POKEBLOCK}S CON AMIGOS");
const u8 gText_NumPokeblocks[] = _("{STR_VAR_1}{COLOR DARK_GRAY}{SHADOW LIGHT_GRAY}");
const u8 gText_WonContestsWFriends[] = _("CONC. GANADOS C/AMIGOS");
const u8 gText_BattlePtsWon[] = _("P. BATALLA GANADOS");
const u8 gText_NumBP[] = _("{STR_VAR_1}{COLOR DARK_GRAY}{SHADOW LIGHT_GRAY}PB");
const u8 gText_BattleTower[] = _("Torre Batalla");
const u8 gText_WinsStraight[] = _("V/{COLOR RED}{SHADOW LIGHT_RED}{STR_VAR_1}{COLOR DARK_GRAY}{SHADOW LIGHT_GRAY}  SEGUIDAS/{COLOR RED}{SHADOW LIGHT_RED}{STR_VAR_2}");
const u8 gText_BattleTower2[] = _("Torre Batalla");
const u8 gText_BattleDome[] = _("Cúpula Batalla");
const u8 gText_BattlePalace[] = _("Palacio Batalla");
const u8 gText_BattleFactory[] = _("Fábrica Batalla");
const u8 gText_BattleArena[] = _("Dojo Batalla");
const u8 gText_BattlePike[] = _("Sierpe Batalla");
const u8 gText_BattlePyramid[] = _("Pirámide Batalla");

ALIGNED(4) const u8 gText_FacilitySingle[] = _("{STR_VAR_1} INDIVIDUAL");
ALIGNED(4) const u8 gText_FacilityDouble[] = _("{STR_VAR_1} DOBLE");
ALIGNED(4) const u8 gText_FacilityMulti[] = _("{STR_VAR_1} MÚLTIPLE");
ALIGNED(4) const u8 gText_FacilityLink[] = _("{STR_VAR_1} LINK");
ALIGNED(4) const u8 gText_Facility[] = _("{STR_VAR_1}");

const u8 gText_Give[] = _("Dar");
const u8 gText_NoNeed[] = _("No hace falta");
const u8 gText_AnnouncingResults[] = _("¡Anunciamos los resultados!");
const u8 gText_PreliminaryResults[] = _("¡Resultados preliminares!");
const u8 gText_Round2Results[] = _("¡Resultados de la 2.ª ronda!");
const u8 gText_ContestantsMonWon[] = _("¡Ha ganado {STR_VAR_2} de {STR_VAR_1}!");
const u8 gText_CommunicationStandby[] = _("Esperando conexión…");
const u8 gText_ColorDarkGray[] = _("{COLOR DARK_GRAY}");
const u8 gText_ColorDynamic6WhiteDynamic5[] = _("{BACKGROUND WHITE}{TEXT_COLORS DYNAMIC_COLOR6 DYNAMIC_COLOR5 WHITE}"); // Unused
const u8 gText_HealthboxNickname[] = _("{BACKGROUND DARK_GRAY}{ACCENT DARK_GRAY}");
const u8 gText_EmptySpace2[] = _(" "); // Unused
const u8 gText_HealthboxGender_Male[] = _("{COLOR DYNAMIC_COLOR2}♂");
const u8 gText_HealthboxGender_Female[] = _("{COLOR DYNAMIC_COLOR1}♀");
const u8 gText_HealthboxGender_None[] = _("{COLOR DYNAMIC_COLOR2}");
const u8 gText_Upper[] = _("MAYÚS.");
const u8 gText_Lower[] = _("minús.");
const u8 gText_Others[] = _("OTROS");
const u8 gText_Symbols[] = _("SÍMB.");
const u8 gText_Register2[] = _("ASIGNAR");
const u8 gText_Exit2[] = _("SALIR");
const u8 gText_QuitChatting[] = _("¿Salir del chat?");
const u8 gText_RegisterTextWhere[] = _("¿Dónde registrar el texto?");
const u8 gText_RegisterTextHere[] = _("¿Registrar aquí el texto?");
const u8 gText_InputText[] = _("Introduce el texto.");
const u8 gText_F700JoinedChat[] = _("¡{DYNAMIC 0} se ha unido al chat!");
const u8 gText_F700LeftChat[] = _("{DYNAMIC 0} ha salido del chat.");
const u8 gJPText_PlayersXPokemon[] = _("{DYNAMIC 0}の{DYNAMIC 1}ひきめ:"); // Unused
const u8 gJPText_PlayersXPokmonDoesNotExist[] = _("{DYNAMIC 0}の{DYNAMIC 1}ひきめは いません"); // Unused
const u8 gText_ExitingChat[] = _("Saliendo del chat…");
const u8 gText_LeaderLeftEndingChat[] = _(
    "El LÍDER, {DYNAMIC 0}, ha salido\n"
    "y termina el chat.");
const u8 gText_RegisteredTextChangedOKToSave[] = _(
    "Se ha cambiado el texto registrado.\n"
    "¿Quieres guardar la partida?");
const u8 gText_AlreadySavedFile_Chat[] = _(
    "Ya existe una partida guardada.\n"
    "¿Quieres sobrescribirla?");
const u8 gText_SavingDontTurnOff_Chat[] = _(
    "GUARDANDO…\n"
    "NO APAGUES LA CONSOLA.");
const u8 gText_PlayerSavedGame_Chat[] = _("{DYNAMIC 0} ha guardado la partida.");
const u8 gText_IfLeaderLeavesChatEnds[] = _(
    "Si el LÍDER se va, el chat\n"
    "terminará. ¿Te parece bien?");
const u8 gText_Hello[] = _("HOLA");
const u8 gText_Pokemon2[] = _("POKéMON");
const u8 gText_Trade[] = _("CAMBIO");
const u8 gText_Battle[] = _("COMBATE");
const u8 gText_Lets[] = _("VAMOS");
const u8 gText_Ok[] = _("¡VALE!");
const u8 gText_Sorry[] = _("PERDÓN");
const u8 gText_YaySmileEmoji[] = _("¡BIEEN!{EMOJI_BIGSMILE}");
const u8 gText_ThankYou[] = _("GRACIAS");
const u8 gText_ByeBye[] = _("¡ADIÓS!");
const u8 gText_HatchedFromEgg[] = _("¡{STR_VAR_1} salió del HUEVO!");
const u8 gText_NicknameHatchPrompt[] = _(
    "¿Quieres ponerle mote a\n"
    "{STR_VAR_1}?");
ALIGNED(4) const u8 gText_ReadyPickBerry[] = _(
    "¿Listos para el MACHACABAYAS?\n"
    "Elige una BAYA para usar.\p");
ALIGNED(4) const u8 gText_WaitForAllChooseBerry[] = _(
    "Espera a que cada miembro\n"
    "elija una BAYA.");
ALIGNED(4) const u8 gText_EndedWithXUnitsPowder[] = _(
    "{PAUSE_MUSIC}{PLAY_BGM MUS_LEVEL_UP}Has conseguido {STR_VAR_1} unidades\n"
    "de suave POLVO DE BAYAS.{RESUME_MUSIC}\p"
    "Tu cantidad total de POLVO\n"
    "DE BAYAS es de {STR_VAR_2}.\p");
ALIGNED(4) const u8 gText_RecordingGameResults[] = _(
    "Guardando los resultados en el\n"
    "archivo de guardado.\l"
    "Espera un momento.");
ALIGNED(4) const u8 gText_PlayBerryCrushAgain[] = _("¿Jugar otra vez al MACHACABAYAS?");
ALIGNED(4) const u8 gText_YouHaveNoBerries[] = _(
    "No tienes BAYAS.\n"
    "Se cancelará el juego.");
ALIGNED(4) const u8 gText_MemberDroppedOut[] = _(
    "Un miembro se ha desconectado.\n"
    "Se cancelará el juego.");
ALIGNED(4) const u8 gText_TimesUpNoGoodPowder[] = _(
    "Se acabó el tiempo.\p"
    "No se ha podido hacer un buen\n"
    "POLVO DE BAYAS…\p");
ALIGNED(4) const u8 gText_CommunicationStandby2[] = _("Esperando conexión…");
ALIGNED(4) const u8 gText_1DotBlueF700[] = _("1. {COLOR BLUE}{SHADOW LIGHT_BLUE}{DYNAMIC 0}");
ALIGNED(4) const u8 gText_1DotF700[] = _("1. {DYNAMIC 0}");
ALIGNED(4) const u8 gText_SpaceTimes2[] = _(" vez/veces");
ALIGNED(4) const u8 gText_XDotY[] = _("{STR_VAR_1}.{STR_VAR_2}");
ALIGNED(4) const u8 gText_Var1Berry[] = _("BAYA {STR_VAR_1}");
ALIGNED(4) const u8 gText_TimeColon[] = _("Tiempo:");
ALIGNED(4) const u8 gText_PressingSpeed[] = _("Vel. pulsación:");
ALIGNED(4) const u8 gText_Silkiness[] = _("Suavidad:");
ALIGNED(4) const u8 gText_StrVar1[] = _("{STR_VAR_1}");
ALIGNED(4) const u8 gText_SpaceMin[] = _(" min. ");
ALIGNED(4) const u8 gText_XDotY2[] = _("{STR_VAR_1}.{STR_VAR_2}");
ALIGNED(4) const u8 gText_SpaceSec[] = _(" seg.");
ALIGNED(4) const u8 gText_XDotY3[] = _("{STR_VAR_1}.{STR_VAR_2}");
ALIGNED(4) const u8 gText_TimesPerSec[] = _(" veces/seg.");
ALIGNED(4) const u8 gText_Var1Percent[] = _("{STR_VAR_1}%");
ALIGNED(4) const u8 gText_PressesRankings[] = _("Clasificación de pulsaciones");
ALIGNED(4) const u8 gText_CrushingResults[] = _("Resultados del Machacabayas");
ALIGNED(4) const u8 gText_NeatnessRankings[] = _("Clasificación de precisión");
ALIGNED(4) const u8 gText_CoopRankings[] = _("Clasificación de cooperación");
ALIGNED(4) const u8 gText_PressingPowerRankings[] = _("Clasificación de potencia");
const u8 gText_BerryCrush2[] = _("MACHACABAYAS");
const u8 gText_PressingSpeedRankings[] = _("Clasificación de velocidad");
const u8 gText_Var1Players[] = _("{STR_VAR_1} JUGADORES");
const u8 gText_SymbolsEarned[] = _("Símbolos ganados");
const u8 gText_BattleRecord[] = _("Registro de combate");
const u8 gText_BattlePoints[] = _("Puntos de Batalla");
const u8 gText_UnusedCancel[] = _("SALIR"); // Unused
const u8 gText_EmptyString7[] = _("");
const u8 gText_CheckFrontierMap[] = _("Ver el MAPA del Frente de Batalla.");
const u8 gText_CheckTrainerCard[] = _("Ver la TARJETA DE ENTRENADOR.");
const u8 gText_ViewRecordedBattle[] = _("Ver el combate grabado.");
const u8 gText_PutAwayFrontierPass[] = _("Guardar el PASE DEL FRENTE.");
const u8 gText_CurrentBattlePoints[] = _("Tus Puntos de Batalla actuales.");
const u8 gText_CollectedSymbols[] = _("Tus Símbolos conseguidos.");
const u8 gText_BattleTowerAbilitySymbol[] = _("Torre Batalla - Símbolo de la Destreza");
const u8 gText_BattleDomeTacticsSymbol[] = _("Cúpula Batalla - Símbolo de la Táctica");
const u8 gText_BattlePalaceSpiritsSymbol[] = _("Palacio Batalla - Símbolo del Ánimo");
const u8 gText_BattleArenaGutsSymbol[] = _("Dojo Batalla - Símbolo del Coraje");
const u8 gText_BattleFactoryKnowledgeSymbol[] = _("Fábrica Batalla - Símbolo del Saber");
const u8 gText_BattlePikeLuckSymbol[] = _("Sierpe Batalla - Símbolo de la Fortuna");
const u8 gText_BattlePyramidBraveSymbol[] = _("Pirámide Batalla - Símbolo de la Valentía");
const u8 gText_ThereIsNoBattleRecord[] = _("No hay ningún registro de combate.");
const u8 gText_BattleTower3[] = _("Torre Batalla");
const u8 gText_BattleDome2[] = _("Cúpula Batalla");
const u8 gText_BattlePalace2[] = _("Palacio Batalla");
const u8 gText_BattleArena2[] = _("Dojo Batalla");
const u8 gText_BattleFactory2[] = _("Fábrica Batalla");
const u8 gText_BattlePike2[] = _("Sierpe Batalla");
const u8 gText_BattlePyramid2[] = _("Pirámide Batalla");
const u8 gText_BattleTowerDesc[] = _(
    "¡Vence y llega a lo más alto!\n"
    "Se pondrá a prueba tu destreza.");
const u8 gText_BattleDomeDesc[] = _(
    "¡Gana sin parar en el torneo!\n"
    "Se pondrá a prueba tu táctica.");
const u8 gText_BattlePalaceDesc[] = _(
    "¡Observa combatir a tus POKéMON!\n"
    "Se pondrá a prueba tu ánimo.");
const u8 gText_BattleArenaDesc[] = _(
    "¡Gana combates en equipo!\n"
    "Se pondrá a prueba tu coraje.");
const u8 gText_BattleFactoryDesc[] = _(
    "¡Vence con POKéMON de préstamo!\n"
    "Se pondrá a prueba tu saber.");
const u8 gText_BattlePikeDesc[] = _(
    "¡Elige un camino de tres y lucha!\n"
    "Se pondrá a prueba tu fortuna.");
const u8 gText_BattlePyramidDesc[] = _(
    "¡Explora hasta llegar a la cima!\n"
    "Se pondrá a prueba tu valentía.");
const u8 gText_Powder[] = _("POLVO");
const u8 gText_BerryPickingRecords[] = _("RÉCORDS A POR BAYAS DE DODRIO");
const u8 gText_BerriesPicked[] = _("BAYAS recogidas:");
const u8 gText_BestScore[] = _("Mejor puntuación:");
const u8 gText_BerriesInRowFivePlayers[] = _(
    "BAYAS seguidas recogidas entre\n"
    "cinco jugadores:");
const u8 gText_BerryPickingResults[] = _("¡Resultados de A POR BAYAS!");
const u8 gText_10P30P50P50P[] = _("{CLEAR_TO 3}10P{CLEAR_TO 43}30P{CLEAR_TO 83}50P{CLEAR_TO 119}{EMOJI_MINUS}50P");
const u8 gText_AnnouncingRankings[] = _("¡Anunciando clasificación!");
const u8 gText_AnnouncingPrizes[] = _("¡Anunciando los premios!");
const u8 gText_1Colon[] = _("1:");
const u8 gText_2Colon[] = _("2:");
const u8 gText_3Colon[] = _("3:");
const u8 gText_4Colon[] = _("4:");
const u8 gText_5Colon[] = _("5:");
const u8 gText_FirstPlacePrize[] = _(
    "¡El ganador del primer puesto\n"
    "obtiene: {DYNAMIC 0}!");
const u8 gText_CantHoldAnyMore[] = _("¡No puedes llevar más!");
const u8 gText_FilledStorageSpace[] = _("Ha llenado su capacidad.");
const u8 gText_WantToPlayAgain[] = _("¿Quieres jugar otra vez?");
const u8 gText_SomeoneDroppedOut[] = _(
    "Alguien se ha desconectado.\n"
    "Se cancelará la conexión.");
const u8 gText_SpacePoints[] = _(" puntos");
const u8 gText_CommunicationStandby3[] = _("Esperando conexión…");
const u8 gText_SpacePoints2[] = _(" puntos");
const u8 gText_SpaceTimes3[] = _(" vez/veces");
const u8 gText_PkmnJumpRecords[] = _("RÉCORDS DE SALTO POKéMON");
const u8 gText_JumpsInARow[] = _("Saltos seguidos:");
const u8 gText_BestScore2[] = _("Mejor puntuación:");
const u8 gText_ExcellentsInARow[] = _("EXCELENTES seguidos:");
const u8 gText_AwesomeWonF701F700[] = _(
    "¡Vaya puntuación! ¡Has ganado\n"
    "{DYNAMIC 1} {DYNAMIC 0}!");
const u8 gText_FilledStorageSpace2[] = _("Ha llenado su capacidad.");
const u8 gText_CantHoldMore[] = _("¡No puedes llevar más!");
const u8 gText_WantToPlayAgain2[] = _("¿Quieres jugar otra vez?");
const u8 gText_SomeoneDroppedOut2[] = _(
    "Alguien se ha desconectado.\n"
    "Se cancelará la conexión.");
const u8 gText_CommunicationStandby4[] = _("Esperando conexión…");
const u8 gText_LinkContestResults[] = _("Concurso Conexión de {PLAYER}");
const u8 gText_1st[] = _("1.º");
const u8 gText_2nd[] = _("2.º");
const u8 gText_3rd[] = _("3.º");
const u8 gText_4th[] = _("4.º");
const u8 gText_Friend[] = _("Amigo");
const u8 gText_Pokemon3[] = _("POKéMON"); // Unused
const u8 gJPText_MysteryGift[] = _("ふしぎなもらいもの");
const u8 gJPText_DecideStop[] = _("{A_BUTTON}けってい {B_BUTTON}やめる");
const u8 gJPText_ReceiveMysteryGiftWithEReader[] = _("カードeリーダー{PLUS}　で\nふしぎなもらいものを　よみこみます");
const u8 gJPText_SelectConnectFromEReaderMenu[] = _("カードeリーダー{PLUS}の　メニューから\n‘つうしん'を　えらび");
const u8 gJPText_SelectConnectWithGBA[] = _("‘ゲームボーイアドバンスとつうしん'\nを　せんたく　してください");
const u8 gJPText_SelectConnectAndPressA[] = _("カードeリーダー{PLUS}の　‘つうしん'を\nえらんで　Aボタンを　おしてください"); // Unused
const u8 gJPText_LinkIsIncorrect[] = _("せつぞくが　まちがっています");
const u8 gJPText_CardReadingHasBeenHalted[] = _("カードの　よみこみを\nちゅうし　しました");
const u8 gJPText_UnableConnectWithEReader[] = _("カードeリーダー{PLUS}と\nつうしん　できません"); // Unused
const u8 gJPText_Connecting[] = _("つうしん　ちゅう　です");
const u8 gJPText_ConnectionErrorCheckLink[] = _("つうしん　エラーです\nせつぞくを　たしかめて　ください");
const u8 gJPText_ConnectionErrorTryAgain[] = _("つうしん　エラーです\nはじめから　やりなおして　ください"); // Link error
const u8 gJPText_AllowEReaderToLoadCard[] = _("カードeリーダー{PLUS}　に\nカードを　よみこませて　ください");
const u8 gJPText_ConnectionComplete[] = _("つうしん　しゅうりょう！");
const u8 gJPText_NewTrainerHasComeToHoenn[] = _("あらたな　トレーナーが\nホウエンに　やってきた！");
const u8 gJPText_PleaseWaitAMoment[] = _("しばらく　おまちください");
const u8 gJPText_WriteErrorUnableToSaveData[] = _("かきこみ　エラー　です\nデータが　ほぞん　できませんでした");
const u8 gText_SingleBattleRoomResults[] = _("Sala Batalla Indiv. de {PLAYER}");
const u8 gText_DoubleBattleRoomResults[] = _("Sala Batalla Doble de {PLAYER}");
const u8 gText_MultiBattleRoomResults[] = _("Sala Batalla Múlt. de {PLAYER}");
const u8 gText_LinkMultiBattleRoomResults[] = _("Sala Múlt. Conexión de {PLAYER}");
const u8 gText_SingleBattleTourneyResults[] = _("Torneo Batalla Indiv. de {PLAYER}");
const u8 gText_DoubleBattleTourneyResults[] = _("Torneo Batalla Doble de {PLAYER}");
const u8 gText_SingleBattleHallResults[] = _("Salón Batalla Indiv. de {PLAYER}");
const u8 gText_DoubleBattleHallResults[] = _("Salón Batalla Doble de {PLAYER}");
const u8 gText_BattleChoiceResults[] = _("Elección Batalla de {PLAYER}");
const u8 gText_SetKOTourneyResults[] = _("Torneo K.O. de {PLAYER}");
const u8 gText_BattleSwapSingleResults[] = _("Cambio Batalla Indiv. de {PLAYER}");
const u8 gText_BattleSwapDoubleResults[] = _("Cambio Batalla Doble de {PLAYER}");
const u8 gText_BattleQuestResults[] = _("Aventura Batalla de {PLAYER}");
const u8 gText_Lv502[] = _("NIV. 50");
const u8 gText_OpenLv[] = _("NV. LIBRE");
const u8 gText_WinStreak[] = _("Racha: {STR_VAR_1}");
const u8 gText_Current[] = _("ACTUAL");
const u8 gText_Record[] = _("RÉCORD");
const u8 gText_Prev[] = _("ANT.");
const u8 gText_RentalSwap[] = _("Préstamo/Cambio");
const u8 gText_Total[] = _("Total");
const u8 gText_ClearStreak[] = _("Racha victorias: {STR_VAR_1}");
const u8 gText_Championships[] = _("Campeonatos: {STR_VAR_1}");
const u8 gText_RoomsCleared[] = _("Salas superadas: {STR_VAR_1}");
const u8 gText_TimesCleared[] = _("Veces superado:{CLEAR 5}{STR_VAR_1}");
const u8 gText_KOsInARow[] = _("K.O. seguidos: {STR_VAR_1}");
const u8 gText_TimesVar1[] = _("Veces: {STR_VAR_1}");
const u8 gText_FloorsCleared[] = _("Plantas superadas: {STR_VAR_1}");

ALIGNED(4) const u8 gText_RecordsLv50[] = _("NIV. 50");
ALIGNED(4) const u8 gText_RecordsOpenLevel[] = _("NIV. LIBRE");
ALIGNED(4) const u8 gText_FrontierFacilityWinStreak[] = _("Racha: {STR_VAR_2}");
ALIGNED(4) const u8 gText_FrontierFacilityClearStreak[] = _("Racha victorias: {STR_VAR_2}");
ALIGNED(4) const u8 gText_FrontierFacilityRoomsCleared[] = _("Salas superadas: {STR_VAR_2}");
ALIGNED(4) const u8 gText_FrontierFacilityKOsStreak[] = _("K.O. seguidos: {STR_VAR_2}");
ALIGNED(4) const u8 gText_FrontierFacilityFloorsCleared[] = _("Plantas superadas: {STR_VAR_2}");
ALIGNED(4) const u8 gText_123Dot[][3] = {_("1."), _("2."), _("3.")};
const u8 gText_FrontierFacilityTotalCaughtSpeciesBanned[] = _(
    " y {STR_VAR_2} de las especies POKéMON\n"
    "que capturaste no son válidas");
const u8 gText_FrontierFacilityIncluding[] = _(
    ".\p"
    "Entre ellas están ");
const u8 gText_FrontierFacilityAreInelegible[] = _(" no son válidos");

const u8 gText_YesNo[] = _(
    "SÍ\n"
    "NO");
const u8 gText_SelectorArrow3[] = _("▶");
const u8 gText_Peekaboo[] = _("¡CUCÚ!");
const u8 gText_CommErrorCheckConnections[] = _(
    "Error de comunicación…\n"
    "Comprueba todas las conexiones\n"
    "y apaga y enciende la consola.");
const u8 gText_CommErrorEllipsis[] = _("Error de comunicación…");
const u8 gText_MoveCloserToLinkPartner[] = _(
    "Acércate a tus compañeros.\n"
    "Evita obstáculos entre vosotros.");
const u8 gText_ABtnRegistrationCounter[] = _("Botón A: Mostrador de registro");
const u8 gText_ABtnTitleScreen[] = _("Botón A: Pantalla del título");
const u8 gText_NumPlayerLink[] = _("CONEXIÓN {STR_VAR_1}J");
const u8 gText_BronzeCard[] = _("BRONCE");
const u8 gText_CopperCard[] = _("COBRE");
const u8 gText_SilverCard[] = _("Plata");
const u8 gText_GoldCard[] = _("Oro");
const u8 gText_Day[] = _("DÍA");
const u8 gText_Colon3[] = _(":");
const u8 gText_Confirm2[] = _("VALE");
const u8 gText_Days[] = _("Días"); // Unused
const u8 gText_TimeColon2[] = _("Tiempo:"); // Unused
const u8 gText_GameTime[] = _("Hora juego"); // Unused
const u8 gText_RTCTime[] = _("Hora RTC"); // Unused
const u8 gText_UpdatedTime[] = _("Nueva hora"); // Unused
const u8 gText_MenuPokedex[] = _("POKéDEX");
const u8 gText_MenuPokemon[] = _("POKéMON");
const u8 gText_MenuBag[] = _("MOCHILA");
const u8 gText_MenuPokenav[] = _("POKéNAV");
const u8 gText_MenuPlayer[] = _("{PLAYER}");
const u8 gText_MenuSave[] = _("GUARDAR");
const u8 gText_MenuOption[] = _("OPCIONES");
const u8 gText_MenuExit[] = _("SALIR");
const u8 gText_MenuRetire[] = _("SALIR");
const u8 gText_MenuRest[] = _("DESC.");
const u8 gText_MenuDexNav[] = _("DEXNAV");
const u8 gText_SafariBallStock[] = _(
    "SAFARI BALLS\n"
    "Quedan: {STR_VAR_1}");
const u8 gText_MenuSafariStats[] = _(
    "{STR_VAR_1}/{STR_VAR_2}\n"
    "BALLS  {STR_VAR_3}");
const u8 gText_BattlePyramidFloor[] = _(
    "Pirámide Batalla\n"
    "{STR_VAR_1}");
const u8 gText_Floor1[] = _("Planta 1");
const u8 gText_Floor2[] = _("Planta 2");
const u8 gText_Floor3[] = _("Planta 3");
const u8 gText_Floor4[] = _("Planta 4");
const u8 gText_Floor5[] = _("Planta 5");
const u8 gText_Floor6[] = _("Planta 6");
const u8 gText_Floor7[] = _("Planta 7");
const u8 gText_Peak[] = _("Cima");
const u8 gText_LinkStandby2[] = _(
    "Esperando conexión…\n"
    "… … Botón B: Cancelar");
const u8 gText_PressAToLoadEvent[] = _(
    "Pulsa A para cargar el evento.\n"
    "… … Botón B: Cancelar");
const u8 gText_LoadingEvent[] = _("Cargando evento…");
const u8 gText_DontRemoveCableTurnOff[] = _(
    "No desconectes el cable Game Link.\n"
    "No apagues la consola.");
const u8 gText_EventSafelyLoaded[] = _("El evento se ha cargado con éxito.");
const u8 gText_LoadErrorEndingSession[] = _(
    "Error de carga.\n"
    "Finalizando la sesión.");
const u8 gJPText_Player[] = _("プレイヤー"); // Unused
const u8 gJPText_Sama[] = _("さま"); // Unused
const u8 gText_DexHoenn[] = _("Hoenn");
const u8 gText_DexNational[] = _("NACIONAL");
const u8 gText_PokedexDiploma[] = _(
    "Jugador: {CLEAR 16}{COLOR RED}{SHADOW LIGHT_RED}{PLAYER}{COLOR DARK_GRAY}{SHADOW LIGHT_GRAY}\n"
    "\n"
    "Este diploma certifica\n"
    "que has completado con\n"
    "éxito tu POKéDEX\n"
    "{STR_VAR_1}.\n"
    "\n"
    "{CLEAR_TO 66}{COLOR RED}{SHADOW LIGHT_RED}GAME FREAK");
const u8 gJPText_GameFreak[] = _("{COLOR RED}{SHADOW LIGHT_RED}ゲ-ムフリ-ク"); // Unused
const u8 gText_DiplomaEmpty[] = _("{COLOR RED}{SHADOW LIGHT_RED}"); // Unused
const u8 gText_Hoenn[] = _("Hoenn");
const u8 gText_Kanto[] = _("Kanto");
const u8 gText_XWillBeSentToY[] = _(
    "{STR_VAR_2} será\n"
    "enviado a {STR_VAR_1}.");
const u8 gText_ByeByeVar1[] = _("¡Adiós, {STR_VAR_2}!");
const u8 gText_XSentOverY[] = _("{STR_VAR_1} envió a {STR_VAR_3}.");
const u8 gText_TakeGoodCareOfX[] = _("¡Cuida bien de {STR_VAR_3}!");

const u8 gText_ThreeQuestionMarks[] = _("???");
const u8 gText_MaxHP[] = _("PS MÁX.");
const u8 gText_Attack[] = _("ATAQUE");
const u8 gText_Defense[] = _("DEFENSA");
const u8 gText_Speed[] = _("VELOC.");
const u8 gText_SpAtk[] = _("AT. ESP.");
const u8 gText_SpDef[] = _("DEF. ESP.");
const u8 gText_Plus[] = _("{PLUS}");
const u8 gText_Dash[] = _("-");
const u8 gText_MixingRecords[] = _("Mezclando récords…");
const u8 gText_RecordMixingComplete[] = _(
    "Mezcla de récords completada.\n"
    "Gracias por esperar.");
const u8 gText_RentalPkmn2[] = _("POKéMON PRÉST.");
const u8 gText_SelectFirstPkmn[] = _("Elige el primer POKéMON.");
const u8 gText_SelectSecondPkmn[] = _("Elige el segundo POKéMON.");
const u8 gText_SelectThirdPkmn[] = _("Elige el tercer POKéMON.");
const u8 gText_Rent[] = _("TOMAR");
const u8 gText_Summary[] = _("DATOS");
const u8 gText_Others2[] = _("OTROS");
const u8 gText_Deselect[] = _("QUITAR");
const u8 gText_TheseThreePkmnOkay[] = _("¿Valen estos tres POKéMON?");
const u8 gText_Yes2[] = _("SÍ");
const u8 gText_No2[] = _("NO");
const u8 gText_CantSelectSamePkmn[] = _("No puedes elegir el mismo {PKMN}.");
const u8 gText_PkmnSwap[] = _("CAMBIO DE POKéMON");
const u8 gText_SelectPkmnToSwap[] = _("Elige el POKéMON a cambiar.");
const u8 gText_SelectPkmnToAccept[] = _("Elige el POKéMON a aceptar.");
const u8 gText_Swap[] = _("CAMBIAR");
const u8 gText_Summary2[] = _("DATOS");
const u8 gText_Rechoose[] = _("ELEGIR");
const u8 gText_QuitSwapping[] = _("¿Dejar de cambiar?");
const u8 gText_Yes3[] = _("SÍ");
const u8 gText_No3[] = _("NO");
const u8 gText_PkmnForSwap[] = _("{PKMN} PARA CAMBIO");
const u8 gText_Cancel3[] = _("SALIR");
const u8 gText_Swap2[] = _("CAMBIAR"); // Unused
const u8 gText_Accept[] = _("ACEPTAR"); // Unused
const u8 gText_AcceptThisPkmn[] = _("¿Aceptas este POKéMON?");
const u8 gText_4Spaces[] = _("    "); // Unused
const u8 gText_SamePkmnInPartyAlready[] = _("Ya tienes ese {PKMN} en tu equipo.");
const u8 gText_DecimalPoint[] = _(".");
const u8 gText_SavingPlayer[] = _("JUGADOR");
const u8 gText_SavingBadges[] = _("MEDALLAS");
const u8 gText_SavingPokedex[] = _("POKéDEX");
const u8 gText_SavingTime[] = _("TIEMPO");
const u8 gText_WirelessCommStatus[] = _("Estado Comunicación Inalámbrica");
const u8 gText_PeopleTrading[] = _("Gente intercambiando:");
const u8 gText_PeopleBattling[] = _("Gente combatiendo:");
const u8 gText_PeopleInUnionRoom[] = _("Gente en la Sala Unión:");
const u8 gText_PeopleCommunicating[] = _("Gente comunicándose:");
const u8 gText_F700Players[] = _("{DYNAMIC 0} jugadores");
const u8 gText_F701Players[] = _("{DYNAMIC 1} jugadores");
const u8 gText_F702Players[] = _("{DYNAMIC 2} jugadores");
const u8 gText_F703Players[] = _("{DYNAMIC 3} jugadores");

const u8 *const gTextTable_Players[] = {
    gText_F700Players,
    gText_F701Players,
    gText_F702Players,
    gText_F703Players
};

ALIGNED(4) const u8 gText_WonderCards[] = _("TARJETAS MISTERIOSAS");
ALIGNED(4) const u8 gText_WonderNews[] = _("NOTICIAS MISTERIOSAS");
ALIGNED(4) const u8 gText_WirelessCommunication[] = _("COMUNICACIÓN INALÁMBRICA");
ALIGNED(4) const u8 gText_Friend2[] = _("AMIGO");
ALIGNED(4) const u8 gText_Exit3[] = _("SALIR");
ALIGNED(4) const u8 gText_Receive[] = _("RECIBIR");
ALIGNED(4) const u8 gText_Send[] = _("ENVIAR");
ALIGNED(4) const u8 gText_Toss[] = _("TIRAR");
ALIGNED(4) const u8 gText_VarietyOfEventsImportedWireless[] = _(
    "Se importarán diversos eventos\n"
    "por Comunicación Inalámbrica.");
ALIGNED(4) const u8 gText_WonderCardsInPossession[] = _(
    "Lee las TARJETAS MISTERIOSAS\n"
    "que tienes.");
ALIGNED(4) const u8 gText_ReadNewsThatArrived[] = _("Lee las NOTICIAS recibidas.");
ALIGNED(4) const u8 gText_ReturnToTitle[] = _("Volver a la pantalla del título.");
ALIGNED(4) const u8 gText_DontHaveCardNewOneInput[] = _(
    "No tienes TARJETA MISTERIOSA,\n"
    "así que se añadirá una nueva.");
ALIGNED(4) const u8 gText_DontHaveNewsNewOneInput[] = _(
    "No tienes NOTICIAS MISTERIOSAS,\n"
    "así que se añadirán nuevas.");
ALIGNED(4) const u8 gText_WhereShouldCardBeAccessed[] = _(
    "¿Dónde quieres acceder a la\n"
    "TARJETA MISTERIOSA?");
ALIGNED(4) const u8 gText_WhereShouldNewsBeAccessed[] = _(
    "¿Dónde quieres acceder a las\n"
    "NOTICIAS MISTERIOSAS?");
ALIGNED(4) const u8 gText_CommunicationStandbyBButtonCancel[] = _(
    "Comunicación en espera…\n"
    "Botón B: Cancelar"); // Unused
ALIGNED(4) const u8 gText_Communicating[] = _("Comunicando…");
ALIGNED(4) const u8 gText_CommunicationCompleted[] = _("Comunicación completada.");
ALIGNED(4) const u8 gText_CommunicationError[] = _("Error de comunicación.");
ALIGNED(4) const u8 gText_CommunicationCanceled[] = _("Se ha cancelado la comunicación.");
ALIGNED(4) const u8 gText_ThrowAwayWonderCard[] = _(
    "¿Tirar la TARJETA MISTERIOSA\n"
    "y añadir una nueva TARJETA?");
ALIGNED(4) const u8 gText_HaventReceivedCardsGift[] = _(
    "Aún no has recibido el regalo de la\n"
    "TARJETA. ¿Añadir otra igualmente?");
ALIGNED(4) const u8 gText_WonderCardReceivedFrom[] = _(
    "Has recibido una TARJETA MISTERIOSA\n"
    "de {STR_VAR_1}.");
ALIGNED(4) const u8 gText_WonderNewsReceivedFrom[] = _(
    "Has recibido una NOTICIA MISTERIOSA\n"
    "de {STR_VAR_1}.");
ALIGNED(4) const u8 gText_WonderCardReceived[] = _(
    "Has recibido una nueva\n"
    "TARJETA MISTERIOSA.");
ALIGNED(4) const u8 gText_WonderNewsReceived[] = _(
    "Has recibido una nueva\n"
    "NOTICIA MISTERIOSA.");
ALIGNED(4) const u8 gText_NewStampReceived[] = _("Has recibido un nuevo SELLO.");
ALIGNED(4) const u8 gText_NewTrainerReceived[] = _("Ha llegado un nuevo ENTRENADOR.");
ALIGNED(4) const u8 gText_AlreadyHadCard[] = _(
    "Ya tenías esa\n"
    "TARJETA MISTERIOSA.");
ALIGNED(4) const u8 gText_AlreadyHadNews[] = _(
    "Ya tenías esa\n"
    "NOTICIA MISTERIOSA.");
ALIGNED(4) const u8 gText_AlreadyHadStamp[] = _(
    "Ya tenías ese\n"
    "SELLO.");
ALIGNED(4) const u8 gText_NoMoreRoomForStamps[] = _(
    "No queda espacio para añadir\n"
    "más SELLOS.");
ALIGNED(4) const u8 gText_RecordUploadedViaWireless[] = _(
    "Tu récord se ha enviado mediante\n"
    "COMUNICACIÓN INALÁMBRICA.");
ALIGNED(4) const u8 gText_CantAcceptCardFromTrainer[] = _(
    "No puedes aceptar una TARJETA\n"
    "MISTERIOSA de este ENTRENADOR.");
ALIGNED(4) const u8 gText_CantAcceptNewsFromTrainer[] = _(
    "No puedes aceptar NOTICIAS\n"
    "MISTERIOSAS de este ENTRENADOR.");
ALIGNED(4) const u8 gText_NothingSentOver[] = _("No se ha enviado nada…");
ALIGNED(4) const u8 gText_WhatToDoWithCards[] = _(
    "¿Qué quieres hacer con las\n"
    "TARJETAS MISTERIOSAS?");
ALIGNED(4) const u8 gText_WhatToDoWithNews[] = _(
    "¿Qué quieres hacer con las\n"
    "NOTICIAS MISTERIOSAS?");
ALIGNED(4) const u8 gText_SendingWonderCard[] = _("Enviando tu TARJETA MISTERIOSA…");
ALIGNED(4) const u8 gText_SendingWonderNews[] = _("Enviando tu NOTICIA MISTERIOSA…");
ALIGNED(4) const u8 gText_WonderCardSentTo[] = _(
    "Tu TARJETA MISTERIOSA se ha\n"
    "enviado a {STR_VAR_1}.");
ALIGNED(4) const u8 gText_WonderNewsSentTo[] = _(
    "Tu NOTICIA MISTERIOSA se ha\n"
    "enviado a {STR_VAR_1}.");
ALIGNED(4) const u8 gText_StampSentTo[] = _("Se ha enviado un SELLO a {STR_VAR_1}.");
ALIGNED(4) const u8 gText_GiftSentTo[] = _("Se ha enviado un REGALO a {STR_VAR_1}.");
ALIGNED(4) const u8 gText_OtherTrainerHasCard[] = _(
    "El otro ENTRENADOR ya tiene\n"
    "la misma TARJETA MISTERIOSA.");
ALIGNED(4) const u8 gText_OtherTrainerHasNews[] = _(
    "El otro ENTRENADOR ya tiene\n"
    "la misma NOTICIA MISTERIOSA.");
ALIGNED(4) const u8 gText_OtherTrainerHasStamp[] = _(
    "El otro ENTRENADOR ya tiene\n"
    "el mismo SELLO.");
ALIGNED(4) const u8 gText_OtherTrainerCanceled[] = _(
    "El otro ENTRENADOR canceló\n"
    "la comunicación.");
ALIGNED(4) const u8 gText_CantSendGiftToTrainer[] = _(
    "No puedes enviar un REGALO\n"
    "MISTERIOSO a este ENTRENADOR.");
ALIGNED(4) const u8 gText_IfThrowAwayCardEventWontHappen[] = _(
    "Si tiras la TARJETA, no tendrá\n"
    "lugar su evento. ¿Vale?");
ALIGNED(4) const u8 gText_OkayToDiscardNews[] = _(
    "¿Seguro que quieres tirar esta\n"
    "NOTICIA?");
ALIGNED(4) const u8 gText_HaventReceivedGiftOkayToDiscard[] = _(
    "No has recibido el REGALO.\n"
    "¿Seguro que quieres tirarla?");
ALIGNED(4) const u8 gText_DataWillBeSaved[] = _(
    "Guardando datos.\n"
    "Espera un momento.");
ALIGNED(4) const u8 gText_SaveCompletedPressA[] = _(
    "Guardado completo.\n"
    "Pulsa el botón A.");
ALIGNED(4) const u8 gText_WonderCardThrownAway[] = _("Se ha tirado la TARJETA MISTERIOSA.");
ALIGNED(4) const u8 gText_WonderNewsThrownAway[] = _("Se ha tirado la NOTICIA MISTERIOSA.");
ALIGNED(4) const u8 gText_MysteryGift[] = _("REGALO MISTER.");
ALIGNED(4) const u8 gText_PickOKExit[] = _("{DPAD_UPDOWN}ELEGIR {A_BUTTON}VALE {B_BUTTON}SALIR");
ALIGNED(4) const u8 gText_PickOKCancel[] = _("{DPAD_UPDOWN}ELEGIR {A_BUTTON}VALE {B_BUTTON}ATRÁS");
const u8 gText_PlayersBattleResults[] = _("RESULTADOS DE {PLAYER}");
const u8 gText_TotalRecordWLD[] = _("Total: V:{STR_VAR_1} D:{STR_VAR_2} E:{STR_VAR_3}");
const u8 gText_WinLoseDraw[] = _("{CLEAR_TO 83}VIC.{CLEAR_TO 128}DERR.{CLEAR_TO 176}EMP.");
const u8 gText_CommunicationStandby5[] = _("Esperando conexión…");
const u8 gDaycareText_GetAlongVeryWell[] = _(
    "Parece que se llevan\n"
    "muy bien.");
const u8 gDaycareText_GetAlong[] = _("Parece que se llevan bien.");
const u8 gDaycareText_DontLikeOther[] = _(
    "No parecen llevarse\n"
    "muy bien.");
const u8 gDaycareText_PlayOther[] = _(
    "Prefieren jugar con otros\n"
    "POKéMON que entre sí.");
const u8 gText_NewLine2[] = _("\n");
const u8 gText_Exit4[] = _("SALIR");
const u8 gText_Lv[] = _("{LV}");
const u8 gText_TimeBoard[] = _("TABLÓN DE TIEMPOS");
const u8 gText_TimeCleared[] = _("TIEMPO RÉCORD ");
const u8 gText_XMinYDotZSec[] = _("{STR_VAR_1} min. {STR_VAR_2},{STR_VAR_3} seg.");
const u8 gText_TrainerHill1F[] = _("P1");
const u8 gText_TrainerHill2F[] = _("P2");
const u8 gText_TrainerHill3F[] = _("P3");
const u8 gText_TrainerHill4F[] = _("P4");
const u8 gText_TeachWhichMoveToPkmn[] = _(
    "¿Qué {STR_VAR_3} enseñar a\n"
    "{STR_VAR_1}?");
const u8 gText_MoveRelearnerTeachMoveConfirm[] = _("¿Enseñar {STR_VAR_2}?");
const u8 gText_MoveRelearnerTeachMoveConfirmUseTm[] = _(
    "¿Enseñar {STR_VAR_2}?\n"
    "Se gastará 1 {STR_VAR_3}.");
const u8 gText_MoveRelearnerPkmnLearnedMove[] = _(
    "¡{STR_VAR_1} aprendió\n"
    "{STR_VAR_2}!");
const u8 gText_MoveRelearnerPkmnTryingToLearnMove[] = _(
    "{STR_VAR_1} quiere aprender\n"
    "{STR_VAR_2}.\p"
    "Pero {STR_VAR_1} ya conoce\n"
    "cuatro movimientos.\p"
    "¿Olvidar un movimiento para\n"
    "aprender {STR_VAR_2}?");
const u8 gText_MoveRelearnerStopTryingToTeachMove[] = _(
    "¿Dejar de enseñar\n"
    "{STR_VAR_2}?");
const u8 gText_MoveRelearnerAndPoof[] = _("{PAUSE 32}1, {PAUSE 15}2 y {PAUSE 15}… {PAUSE 15}… {PAUSE 15}… {PAUSE 15}{PLAY_SE SE_BALL_BOUNCE_1}¡Puf!\p");
const u8 gText_MoveRelearnerPkmnForgotMoveAndLearnedNew[] = _(
    "{STR_VAR_1} olvidó {STR_VAR_3}.\p"
    "Y…\p"
    "{STR_VAR_1} aprendió {STR_VAR_2}.");
const u8 gText_MoveRelearnedPkmnDidNotLearnMove[] = _(
    "{STR_VAR_1} no aprendió\n"
    "{STR_VAR_2}."); // Unused
const u8 gText_MoveRelearnerGiveUp[] = _(
    "¿Dejar de enseñar un nuevo\n"
    "movimiento a {STR_VAR_1}?");
const u8 gText_MoveRelearnerStop[] = _(
    "¿Dejar de intentar aprender\n"
    "movimientos para {STR_VAR_1}?");;
const u8 gText_MoveRelearnerWhichMoveToForget[] = _(
    "¿Qué movimiento debe\n"
    "olvidar?\p");
const u8 gText_MoveRelearnerBattleMoves[] = _("MOV. COMBATE");
const u8 gText_MoveRelearnerContestMovesTitle[] = _("MOV. CONCURSO");
const u8 gText_MoveRelearnerType[] = _("TIPO/"); // Unused
const u8 gText_MoveRelearnerPP[] = _("PP/");
const u8 gText_MoveRelearnerPower[] = _("POT./");
const u8 gText_MoveRelearnerAccuracy[] = _("PREC./");
const u8 gText_MoveRelearnerAppeal[] = _("EXHIB.");
const u8 gText_MoveRelearnerJam[] = _("INHIB.");
const u8 gText_ClearAllSaveData[] = _("¿Borrar todos los datos?");
const u8 gText_ClearingData[] = _(
    "Borrando datos…\n"
    "Espera un momento.");
const u8 gText_IsThisTheCorrectTime[] = _("¿Es esta la hora correcta?");
const u8 gText_Confirm3[] = _("VALE");
const u8 gText_Cancel4[] = _("SALIR");
const u8 gText_CommStandbyAwaitingOtherPlayer[] = _(
    "Comunicación en espera…\n"
    "Esperando a otro jugador.");
const u8 gText_BattleWasRefused[] = _("Se rechazó el combate.{PAUSE 60}");
const u8 gText_RefusedBattle[] = _("Combate rechazado.{PAUSE 60}");
const u8 gText_NoWeather[] = _("SIN CLIMA"); // Below are unused debug names for weather types
const u8 gText_Sunny[] = _("SOLEADO"); // Unused
const u8 gText_Sunny2[] = _("SOLEADO2"); // Unused
const u8 gText_Rain[] = _("LLUVIA"); // Unused
const u8 gText_Snow[] = _("NIEVE"); // Unused
const u8 gText_Lightning[] = _("TORMENTA"); // Unused
const u8 gText_Fog[] = _("NIEBLA"); // Unused
const u8 gText_VolcanoAsh[] = _("CENIZA VOLC."); // Unused
const u8 gText_Sandstorm[] = _("ARENA"); // Unused
const u8 gText_Fog2[] = _("NIEBLA2"); // Unused
const u8 gText_Seafloor[] = _("FONDOMAR"); // Unused
const u8 gText_Cloudy[] = _("NUBLADO"); // Unused
const u8 gText_Sunny3[] = _("SOLEADO3"); // Unused
const u8 gText_HeavyRain[] = _("DILUVIO"); // Unused
const u8 gText_Seafloor2[] = _("FONDOMAR2"); // Unused
const u8 gText_DelAll[] = _("BORRAR");
const u8 gText_Cancel5[] = _("SALIR");
const u8 gText_Ok2[] = _("VALE");
const u8 gText_Quiz[] = _("TEST");
const u8 gText_Answer[] = _("RESP.");
const u8 gText_PokeBalls[] = _("POKé BALLS");
const u8 gText_Berry[] = _("BAYA");
const u8 gText_Berries[] = _("BAYAS");
const u8 gText_ExpShareOn[] = _("Repartir Exp. activado.{PAUSE_UNTIL_PRESS}");
const u8 gText_ExpShareOff[] = _("Repartir Exp. desactivado.{PAUSE_UNTIL_PRESS}");
ALIGNED(4) const u8 gText_Ghost[] = _("FANTASMA");
const u8 gText_Boulderbadge[] = _("MED. ROCA");
const u8 gText_Cascadebadge[] = _("MED. CASCADA");
const u8 gText_Thunderbadge[] = _("MED. TRUENO");
const u8 gText_Rainbowbadge[] = _("MED. ARCOÍRIS");
const u8 gText_Soulbadge[] = _("MED. ALMA");
const u8 gText_Marshbadge[] = _("MED. PANTANO");
const u8 gText_Volcanobadge[] = _("MED. VOLCÁN");
const u8 gText_Earthbadge[] = _("MED. TIERRA");
const u8 gText_OakImportantToGetToKnowPokemonThroughly[] = _(
    "Oak: Es vital conocer bien\n"
    "a tus POKéMON.\p");
const u8 gText_OakThisIsListOfPokemon[] = _(
    "Esta es la lista de tus POKéMON,\n"
    "{PLAYER}.\p"
    "Ábrela para ver sus datos y\n"
    "movimientos o usar objetos.{PAUSE_UNTIL_PRESS}");
