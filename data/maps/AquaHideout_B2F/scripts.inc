AquaHideout_B2F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, AquaHideout_B2F_OnTransition
	.byte 0

AquaHideout_B2F_OnTransition:
	call SE_EventScript_RepairAquaHideoutGrunts
	call_if_set FLAG_TEAM_AQUA_ESCAPED_IN_SUBMARINE, AquaHideout_B2F_EventScript_PreventMattNoticing
	end

AquaHideout_B2F_EventScript_PreventMattNoticing::
	setvar VAR_TEMP_1, 1
	return

AquaHideout_B2F_EventScript_MattNoticePlayer::
	lockall
	setvar VAR_0x8008, LOCALID_AQUA_HIDEOUT_MATT
	playse SE_PIN
	applymovement VAR_0x8008, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement VAR_0x8008, Common_Movement_FacePlayer
	waitmovement 0
	setvar VAR_TEMP_1, 1
	releaseall
	end

AquaHideout_B2F_EventScript_Matt::
	trainerbattle_single TRAINER_MATT, AquaHideout_B2F_Text_MattIntro, AquaHideout_B2F_Text_MattDefeat, AquaHideout_B2F_EventScript_SubmarineEscape
	msgbox AquaHideout_B2F_Text_MattPostBattle, MSGBOX_DEFAULT
	release
	end

AquaHideout_B2F_EventScript_SubmarineEscape::
	setvar VAR_0x8008, LOCALID_AQUA_HIDEOUT_MATT
	setvar VAR_0x8009, LOCALID_AQUA_HIDEOUT_SUBMARINE
	applymovement VAR_0x8008, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	delay 20
	applymovement VAR_0x8008, Common_Movement_FacePlayer
	waitmovement 0
	msgbox AquaHideout_B2F_Text_OurBossGotThroughHisPreparations, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_0x8008, Common_Movement_WalkInPlaceFasterLeft
	applymovement VAR_0x8009, AquaHideout_B2F_Movement_SumbarineDepartLeft
	waitmovement 0
	removeobject VAR_0x8009
	delay 20
	applymovement VAR_0x8008, Common_Movement_FacePlayer
	waitmovement 0
	msgbox AquaHideout_B2F_Text_MattPostBattle, MSGBOX_DEFAULT
	setflag FLAG_TEAM_AQUA_ESCAPED_IN_SUBMARINE
	setflag FLAG_HIDE_LILYCOVE_CITY_AQUA_GRUNTS
	call_if_set FLAG_BADGE07_GET, SE_EventScript_HideAquaHideoutGrunts @ Super Emerald
	release
	end

AquaHideout_B2F_Movement_SumbarineDepartLeft:
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

@ Unused
AquaHideout_B2F_Movement_SumbarineDepartRight:
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

AquaHideout_B2F_EventScript_Grunt4::
	trainerbattle_single TRAINER_GRUNT_AQUA_HIDEOUT_4, AquaHideout_B2F_Text_Grunt4Intro, AquaHideout_B2F_Text_Grunt4Defeat, AquaHideout_B2F_EventScript_Grunt4Defeated
	msgbox AquaHideout_B2F_Text_Grunt4PostBattle, MSGBOX_AUTOCLOSE
	end

AquaHideout_B2F_EventScript_Grunt4Defeated::
	msgbox AquaHideout_B2F_Text_Grunt4PostBattle, MSGBOX_DEFAULT
	release
	end

AquaHideout_B2F_EventScript_Grunt6::
	trainerbattle_single TRAINER_GRUNT_AQUA_HIDEOUT_6, AquaHideout_B2F_Text_Grunt6Intro, AquaHideout_B2F_Text_Grunt6Defeat
	msgbox AquaHideout_B2F_Text_Grunt6PostBattle, MSGBOX_AUTOCLOSE
	end

AquaHideout_B2F_EventScript_Grunt8::
	trainerbattle_single TRAINER_GRUNT_AQUA_HIDEOUT_8, AquaHideout_B2F_Text_Grunt8Intro, AquaHideout_B2F_Text_Grunt8Defeat
	msgbox AquaHideout_B2F_Text_Grunt8PostBattle, MSGBOX_AUTOCLOSE
	end

AquaHideout_B2F_Text_MattIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Matías:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Jejeje…\p"
	.string "¿Ya estás aquí?\n"
	.string "¡Te subestimamos!\p"
	.string "¡Pero hasta aquí has llegado!\p"
	.string "Yo juego en otra liga que los\n"
	.string "RECLUTAS que has visto hasta ahora.\p"
	.string "No estoy haciendo tiempo.\n"
	.string "¡Voy a pulverizarte!$"

AquaHideout_B2F_Text_MattDefeat:
	.string "Jejeje…\n"
	.string "Así que yo también he perdido…$"

AquaHideout_B2F_Text_OurBossGotThroughHisPreparations:
	.string "¡Jejeje!\p"
	.string "¡Mientras jugaba contigo, nuestro\n"
	.string "JEFE terminó sus preparativos!$"

AquaHideout_B2F_Text_MattPostBattle:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Matías:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Jejeje!\p"
	.string "¡Nuestro JEFE ya va de camino\n"
	.string "a una cueva bajo el mar!\p"
	.string "Si piensas seguirlo, más te vale\n"
	.string "buscar en el inmenso mar más allá\l"
	.string "de Ciudad Calagua.\p"
	.string "¿Pero lograrás encontrarla?\n"
	.string "¡Jejeje!$"

AquaHideout_B2F_Text_Grunt4Intro:
	.string "¡Guajaja, me cansé de esperar!\n"
	.string "¡Me debes un combate a mí también!$"

AquaHideout_B2F_Text_Grunt4Defeat:
	.string "Cansado de esperar…\n"
	.string "Derrotado y mareado…$"

AquaHideout_B2F_Text_Grunt4PostBattle:
	.string "JEFE…\n"
	.string "¿Con esto basta?$"

AquaHideout_B2F_Text_Grunt6Intro:
	.string "Paneles de teletransporte,\n"
	.string "¡el orgullo de la GUARIDA!\p"
	.string "No tienes ni idea de dónde estás,\n"
	.string "¿verdad?\p"
	.string "Aturdir y agotar al rival y luego\n"
	.string "darle el golpe de gracia.\l"
	.string "¡Ese es nuestro plan!$"

AquaHideout_B2F_Text_Grunt6Defeat:
	.string "¿Qué te pasa?\n"
	.string "¡No estás nada cansado!$"

AquaHideout_B2F_Text_Grunt6PostBattle:
	.string "Ahora que lo pienso… No recuerdo\n"
	.string "dónde dejé la Master Ball.\p"
	.string "Si no la protejo bien, el JEFE\n"
	.string "me echará una bronca…$"

AquaHideout_B2F_Text_Grunt8Intro:
	.string "Al unirme al Team Aqua, lo primero\n"
	.string "que tuve que aprender fue adónde\l"
	.string "llevaban estos teletransportadores.$"

AquaHideout_B2F_Text_Grunt8Defeat:
	.string "Estaba demasiado pendiente de los\n"
	.string "paneles de teletransporte…$"

AquaHideout_B2F_Text_Grunt8PostBattle:
	.string "Tendré que aprender a combatir\n"
	.string "de forma más eficaz…$"

@ Super Emerald: the Aqua Hideout grunts (and Matt) are hidden after the Mossdeep Gym. If that
@ happened before Team Aqua left in the submarine, the hideout was empty and the game froze
@ at Matt's spot. They now stay until the submarine has left, and broken saves get them back.
SE_EventScript_HideAquaHideoutGrunts::
	setflag FLAG_HIDE_AQUA_HIDEOUT_GRUNTS
	return

SE_EventScript_RepairAquaHideoutGrunts::
	goto_if_set FLAG_TEAM_AQUA_ESCAPED_IN_SUBMARINE, Common_EventScript_NopReturn
	clearflag FLAG_HIDE_AQUA_HIDEOUT_GRUNTS
	return
