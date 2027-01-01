VictoryRoad_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, VictoryRoad_1F_OnTransition
	.byte 0

VictoryRoad_1F_OnTransition:
	@ Super Emerald: WALLY leaves for JOHTO (SE_EventScript_WallyJohto) once the player has been there
	call_if_set FLAG_SE_JOHTO_INITIALIZED, VictoryRoad_1F_EventScript_HideExitWally
	call_if_unset FLAG_SYS_GAME_CLEAR, VictoryRoad_1F_EventScript_ShowEntranceWally
	call_if_eq VAR_VICTORY_ROAD_1F_STATE, 1, VictoryRoad_1F_EventScript_SetEntranceWallyPos1
	call_if_eq VAR_VICTORY_ROAD_1F_STATE, 2, VictoryRoad_1F_EventScript_SetEntranceWallyPos2
	call_if_eq VAR_VICTORY_ROAD_1F_STATE, 3, VictoryRoad_1F_EventScript_SetEntranceWallyPos3
	end

VictoryRoad_1F_EventScript_HideExitWally::
	setflag FLAG_HIDE_VICTORY_ROAD_EXIT_WALLY
	return

VictoryRoad_1F_EventScript_ShowEntranceWally::
	clearflag FLAG_HIDE_VICTORY_ROAD_ENTRANCE_WALLY
	return

VictoryRoad_1F_EventScript_SetEntranceWallyPos1::
	setobjectxyperm LOCALID_VICTORY_ROAD_ENTRANCE_WALLY, 30, 5
	return

VictoryRoad_1F_EventScript_SetEntranceWallyPos2::
	setobjectxyperm LOCALID_VICTORY_ROAD_ENTRANCE_WALLY, 31, 5
	return

VictoryRoad_1F_EventScript_SetEntranceWallyPos3::
	setobjectxyperm LOCALID_VICTORY_ROAD_ENTRANCE_WALLY, 32, 5
	return

VictoryRoad_1F_EventScript_WallyBattleTriggerLeft::
	call VictoryRoad_1F_EventScript_WallyNoticePlayer
	applymovement LOCALID_VICTORY_ROAD_ENTRANCE_WALLY, VictoryRoad_1F_Movement_WallyApproachPlayerLeft
	goto VictoryRoad_1F_EventScript_WallyEntranceBattle

VictoryRoad_1F_EventScript_WallyBattleTriggerCenter::
	call VictoryRoad_1F_EventScript_WallyNoticePlayer
	applymovement LOCALID_VICTORY_ROAD_ENTRANCE_WALLY, VictoryRoad_1F_Movement_WallyApproachPlayerCenter
	goto VictoryRoad_1F_EventScript_WallyEntranceBattle

VictoryRoad_1F_EventScript_WallyBattleTriggerRight::
	call VictoryRoad_1F_EventScript_WallyNoticePlayer
	applymovement LOCALID_VICTORY_ROAD_ENTRANCE_WALLY, VictoryRoad_1F_Movement_WallyApproachPlayerRight
	goto VictoryRoad_1F_EventScript_WallyEntranceBattle

VictoryRoad_1F_EventScript_WallyNoticePlayer::
	goto_if_set FLAG_SYS_GAME_CLEAR, VictoryRoad_1F_EventScript_StopEntranceScene
	lockall
	@ A save made in the cave before this update can still have Wally hidden.
	addobject LOCALID_VICTORY_ROAD_ENTRANCE_WALLY
	checkobjectat 31, 4
	goto_if_eq VAR_RESULT, FALSE, VictoryRoad_1F_EventScript_StopEntranceScene
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
	waitmovement 0
	playse SE_PIN
	applymovement LOCALID_VICTORY_ROAD_ENTRANCE_WALLY, Common_Movement_ExclamationMark
	waitmovement 0
	return

VictoryRoad_1F_EventScript_StopEntranceScene::
	releaseall
	end

VictoryRoad_1F_EventScript_WallyEntranceBattle::
	waitmovement 0
	msgbox VictoryRoad_1F_Text_WallyNotGoingToLoseAnymore, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_WALLY_VR_1, VictoryRoad_1F_Text_WallyEntranceDefeat
	msgbox VictoryRoad_1F_Text_WallyPostEntranceBattle, MSGBOX_DEFAULT
	clearflag FLAG_HIDE_VICTORY_ROAD_ENTRANCE_WALLY
	copyobjectxytoperm LOCALID_VICTORY_ROAD_ENTRANCE_WALLY
	setflag FLAG_DEFEATED_WALLY_VICTORY_ROAD
	getplayerxy VAR_0x8008, VAR_0x8009
	subvar VAR_0x8008, 29
	copyvar VAR_VICTORY_ROAD_1F_STATE, VAR_0x8008
	releaseall
	end

VictoryRoad_1F_Movement_WallyApproachPlayerLeft:
	walk_left
	walk_down
	step_end

VictoryRoad_1F_Movement_WallyApproachPlayerCenter:
	walk_down
	step_end

VictoryRoad_1F_Movement_WallyApproachPlayerRight:
	walk_right
	walk_down
	step_end

@ Wally stays near the north exit after the first battle until the Hall of Fame.
VictoryRoad_1F_EventScript_EntranceWally::
	goto_if_eq VAR_VICTORY_ROAD_1F_STATE, 0, VictoryRoad_1F_EventScript_EntranceWallyGreeting
	msgbox VictoryRoad_1F_Text_WallyPostEntranceBattle, MSGBOX_NPC
	end

VictoryRoad_1F_EventScript_EntranceWallyGreeting::
	msgbox VictoryRoad_1F_Text_WallyGreeting, MSGBOX_NPC
	end

VictoryRoad_1F_Text_WallyGreeting:
	.string "¡Hola, {PLAYER}! ¡Esperaba verte\n"
	.string "por aquí!$"

@ This Wally appears and remains at the exit after the Hall of Fame is entered
VictoryRoad_1F_EventScript_ExitWally::
	trainerbattle_single TRAINER_WALLY_VR_2, VictoryRoad_1F_Text_WallyIntro, VictoryRoad_1F_Text_WallyDefeat
	call SE_EventScript_WallyMysticTicket @ Super Emerald
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, VictoryRoad_1F_EventScript_RematchWally
	msgbox VictoryRoad_1F_Text_WallyPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_1F_EventScript_RematchWally::
	trainerbattle_rematch TRAINER_WALLY_VR_2, VictoryRoad_1F_Text_WallyIntro, VictoryRoad_1F_Text_WallyDefeat
	msgbox VictoryRoad_1F_Text_WallyPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_1F_EventScript_Edgar::
	trainerbattle_single TRAINER_EDGAR, VictoryRoad_1F_Text_EdgarIntro, VictoryRoad_1F_Text_EdgarDefeat
	msgbox VictoryRoad_1F_Text_EdgarPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_1F_EventScript_Albert::
	trainerbattle_single TRAINER_ALBERT, VictoryRoad_1F_Text_AlbertIntro, VictoryRoad_1F_Text_AlbertDefeat
	msgbox VictoryRoad_1F_Text_AlbertPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_1F_EventScript_Hope::
	trainerbattle_single TRAINER_HOPE, VictoryRoad_1F_Text_HopeIntro, VictoryRoad_1F_Text_HopeDefeat
	msgbox VictoryRoad_1F_Text_HopePostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_1F_EventScript_Quincy::
	trainerbattle_single TRAINER_QUINCY, VictoryRoad_1F_Text_QuincyIntro, VictoryRoad_1F_Text_QuincyDefeat
	msgbox VictoryRoad_1F_Text_QuincyPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_1F_EventScript_Katelynn::
	trainerbattle_single TRAINER_KATELYNN, VictoryRoad_1F_Text_KatelynnIntro, VictoryRoad_1F_Text_KatelynnDefeat
	msgbox VictoryRoad_1F_Text_KatelynnPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_1F_Text_WallyNotGoingToLoseAnymore:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Blasco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola, {PLAYER}!\p"
	.string "¡Seguro que te sorprende verme!\p"
	.string "¡He llegado hasta aquí, y todo es\n"
	.string "gracias a ti!\p"
	.string "¡{PLAYER}, perder contra ti aquella\n"
	.string "vez me hizo más fuerte!\p"
	.string "¡Pero ya no pienso volver a perder!\p"
	.string "¡Voy a ganar! ¡Por los Pokémon que\n"
	.string "me dieron valor y fuerza!\p"
	.string "¡Vale… allá voy!$"

VictoryRoad_1F_Text_WallyEntranceDefeat:
	.string "¡Vaya!\n"
	.string "¡{PLAYER}, sí que eres fuerte!$"

VictoryRoad_1F_Text_WallyPostEntranceBattle:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Blasco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Hoy no he podido vencerte,\n"
	.string "{PLAYER}, ¡pero algún día lograré\l"
	.string "alcanzarte!$"

VictoryRoad_1F_Text_WallyIntro:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Blasco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola, {PLAYER}!\p"
	.string "¡Me he hecho más fuerte desde la\n"
	.string "última vez! ¡Quería que lo vieras,\l"
	.string "{PLAYER}!\p"
	.string "¡Vale… allá voy!$"

VictoryRoad_1F_Text_WallyDefeat:
	.string "¡Vaya!\n"
	.string "¡{PLAYER}, sí que eres fuerte!$"

VictoryRoad_1F_Text_WallyPostBattle:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Blasco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Tampoco he podido ganarte\n"
	.string "esta vez… Pero algún día, {PLAYER},\l"
	.string "lograré alcanzarte…\p"
	.string "Creo que debo entrenar en algún\n"
	.string "lugar nuevo, donde nadie conozca a\l"
	.string "mi equipo.\p"
	.string "Si sales de Hoenn alguna vez, no me\n"
	.string "pierdas de vista. ¡Me haré fuerte!$"

VictoryRoad_1F_Text_EdgarIntro:
	.string "Ya he llegado hasta aquí un par\n"
	.string "de veces, pero el último tramo es\l"
	.string "tan largo…$"

VictoryRoad_1F_Text_EdgarDefeat:
	.string "Mi sueño vuelve a acabar aquí…$"

VictoryRoad_1F_Text_EdgarPostBattle:
	.string "Has llegado hasta aquí. ¡Sigue así\n"
	.string "y hazte con el título de Campeón!\l"
	.string "¡Si alguien puede hacerlo, eres tú!$"

VictoryRoad_1F_Text_AlbertIntro:
	.string "No he llegado tan lejos para perder\n"
	.string "ahora. ¡Esa opción no existe!$"

VictoryRoad_1F_Text_AlbertDefeat:
	.string "Imposible…\n"
	.string "¿He perdido?$"

VictoryRoad_1F_Text_AlbertPostBattle:
	.string "He perdido aquí…\p"
	.string "Eso significa que aún no estoy a la\n"
	.string "altura para ser Campeón…$"

VictoryRoad_1F_Text_HopeIntro:
	.string "Este camino duro e interminable\n"
	.string "hace honor a su nombre de VICTORIA.$"

VictoryRoad_1F_Text_HopeDefeat:
	.string "Tu estilo de combate es fantástico…$"

VictoryRoad_1F_Text_HopePostBattle:
	.string "Parece que tienes potencial para\n"
	.string "convertirte en Campeón.$"

VictoryRoad_1F_Text_QuincyIntro:
	.string "¿Qué es la Calle Victoria?\n"
	.string "¡Te lo diré si me ganas!$"

VictoryRoad_1F_Text_QuincyDefeat:
	.string "¡Vale!\n"
	.string "¡Bien hecho!$"

VictoryRoad_1F_Text_QuincyPostBattle:
	.string "Superarla sano y salvo: esa es la\n"
	.string "prueba final para todo Entrenador\l"
	.string "que aspire a ser Campeón Pokémon.\p"
	.string "Por eso se llama CALLE\n"
	.string "VICTORIA.$"

VictoryRoad_1F_Text_KatelynnIntro:
	.string "No tengo nada que decir a quien\n"
	.string "haya llegado tan lejos. ¡Adelante!$"

VictoryRoad_1F_Text_KatelynnDefeat:
	.string "Qué vergüenza…$"

VictoryRoad_1F_Text_KatelynnPostBattle:
	.string "Bah, sigue adelante.\n"
	.string "Como si me importara.$"
