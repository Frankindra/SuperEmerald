SixIsland_RuinValley_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SixIsland_RuinValley_OnLoad
	.byte 0

SixIsland_RuinValley_OnLoad::
	call_if_set FLAG_USED_CUT_ON_RUIN_VALLEY_BRAILLE, SixIsland_RuinValley_EventScript_OpenDottedHoleDoor
	end

SixIsland_RuinValley_EventScript_OpenDottedHoleDoor::
	setmetatile 24, 24, METATILE_SeviiIslands67_DottedHoleDoor_Open, 0
	return

SixIsland_RuinValley_EventScript_Scientist::
	lock
	msgbox SixIsland_RuinValley_Text_CantFigureOutHowToGetInside
	applymovement LOCALID_RUIN_VALLEY_SCIENTIST, Common_Movement_FacePlayer
	waitmovement 0
	msgbox SixIsland_RuinValley_Text_IFoundThisPlace
	applymovement LOCALID_RUIN_VALLEY_SCIENTIST, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

SixIsland_RuinValley_EventScript_DottedHoleDoor::
	lockall
	goto_if_set FLAG_USED_CUT_ON_RUIN_VALLEY_BRAILLE, SixIsland_RuinValley_EventScript_DottedHoleDoorOpen
	msgbox SixIsland_RuinValley_Text_CheckDoorMoreThoroughly, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SixIsland_RuinValley_EventScript_IgnoreDottedHoleDoor
	msgbox SixIsland_RuinValley_Text_SeveralDotsOnTheDoor
	braillemsgbox Braille_Text_Cut
	releaseall
	end

SixIsland_RuinValley_EventScript_DottedHoleDoorOpen::
	msgbox SixIsland_RuinValley_Text_DoorIsOpen
	releaseall
	end

SixIsland_RuinValley_EventScript_IgnoreDottedHoleDoor::
	msgbox SixIsland_RuinValley_Text_LeftDoorAlone
	releaseall
	end

SixIsland_RuinValley_Text_CantFigureOutHowToGetInside::
	.string "No logro dar con la forma de entrar\n"
	.string "ahí dentro.$"

SixIsland_RuinValley_Text_IFoundThisPlace::
	.string "Que lo sepas, este sitio lo\n"
	.string "descubrí yo.\p"
	.string "No me mires con esa envidia, ¿eh?$"

SixIsland_RuinValley_Text_CheckDoorMoreThoroughly::
	.string "La puerta no se mueve ni un ápice.\n"
	.string "¿Quieres examinarla más a fondo?$"

SixIsland_RuinValley_Text_LeftDoorAlone::
	.string "{PLAYER} dejó la puerta en paz.$"

SixIsland_RuinValley_Text_SeveralDotsOnTheDoor::
	.string "Al fijarte bien, ves que hay\n"
	.string "varios puntos en la puerta…$"

SixIsland_RuinValley_Text_DoorIsOpen::
	.string "La puerta está abierta.$"

SixIsland_RuinValley_Text_StanlyIntro::
	.string "Parece que aún quedan muchos\n"
	.string "secretos sin resolver en el mundo.$"

SixIsland_RuinValley_Text_StanlyDefeat::
	.string "Mmm…$"

SixIsland_RuinValley_Text_StanlyPostBattle::
	.string "Te sugiero que tú también pienses\n"
	.string "al menos una vez al día en los\l"
	.string "secretos y misterios del mundo.$"

SixIsland_RuinValley_Text_FosterIntro::
	.string "Tengo curiosidad, ¿qué te ha\n"
	.string "traído hasta aquí?$"

SixIsland_RuinValley_Text_FosterDefeat::
	.string "Hacía tanto que no combatía que\n"
	.string "he perdido el instinto.$"

SixIsland_RuinValley_Text_FosterPostBattle::
	.string "Hay varias ruinas en Archi7.\p"
	.string "La mayoría se remontan a tiempos\n"
	.string "muy antiguos.$"

SixIsland_RuinValley_Text_LarryIntro::
	.string "Se dice que en esta isla hay\n"
	.string "piedras misteriosas.\p"
	.string "Sospecho que tienen algo que ver\n"
	.string "con estas ruinas.$"

SixIsland_RuinValley_Text_LarryDefeat::
	.string "Oh, qué interesante.$"

SixIsland_RuinValley_Text_LarryPostBattle::
	.string "Esas ruinas de ahí…\p"
	.string "No he tenido suerte buscando\n"
	.string "cómo entrar en ellas.$"

SixIsland_RuinValley_Text_DarylIntro::
	.string "¡Un combate contigo aquí arriba!$"

SixIsland_RuinValley_Text_DarylDefeat::
	.string "¡Ay, qué disgusto perder tan\n"
	.string "fácilmente contra ti!$"

SixIsland_RuinValley_Text_DarylPostBattle::
	.string "¡Disfruta del placer de escalar!$"

SixIsland_RuinValley_Text_HectorIntro::
	.string "Conozco bastante bien el terreno\n"
	.string "de esta zona.$"

SixIsland_RuinValley_Text_HectorDefeat::
	.string "No hace falta que insistas tanto.\n"
	.string "Te lo contaré encantado.$"

SixIsland_RuinValley_Text_HectorPostBattle::
	.string "La puerta de las ruinas…\n"
	.string "Tiene unos extraños motivos\l"
	.string "grabados por fuera.\p"
	.string "Pero no sé qué significan.$"
