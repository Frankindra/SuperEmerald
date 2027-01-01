MossdeepCity_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MossdeepCity_OnTransition
	.byte 0

MossdeepCity_OnTransition:
	clearflag FLAG_MOSSDEEP_GYM_SWITCH_1
	clearflag FLAG_MOSSDEEP_GYM_SWITCH_2
	clearflag FLAG_MOSSDEEP_GYM_SWITCH_3
	clearflag FLAG_MOSSDEEP_GYM_SWITCH_4
	call_if_set FLAG_SYS_WEATHER_CTRL, Common_EventScript_SetAbnormalWeather
	call Common_EventScript_SetupRivalGfxId
	end

MossdeepCity_EventScript_PokefanF::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_HM_DIVE, MossdeepCity_EventScript_PokefanFMagmaGone
	msgbox MossdeepCity_Text_SpaceCenterReceivedLetter, MSGBOX_DEFAULT
	release
	end

MossdeepCity_EventScript_PokefanFMagmaGone::
	msgbox MossdeepCity_Text_SpaceCenterLaunchingRockets, MSGBOX_DEFAULT
	release
	end

MossdeepCity_EventScript_Sailor::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_HM_DIVE, MossdeepCity_EventScript_SailorMagmaGone
	msgbox MossdeepCity_Text_MossdeepTargetedByMagma, MSGBOX_DEFAULT
	release
	end

MossdeepCity_EventScript_SailorMagmaGone::
	msgbox MossdeepCity_Text_FeelReliefOnLand, MSGBOX_DEFAULT
	release
	end

MossdeepCity_EventScript_NinjaBoy::
	msgbox MossdeepCity_Text_WailmerWatching, MSGBOX_NPC
	end

MossdeepCity_EventScript_ExpertM::
	msgbox MossdeepCity_Text_LifeNeedsSeaToLive, MSGBOX_NPC
	end

MossdeepCity_EventScript_Girl::
	msgbox MossdeepCity_Text_NiceIfWorldCoveredByFlowers, MSGBOX_NPC
	end

MossdeepCity_EventScript_Woman::
	msgbox MossdeepCity_Text_SpecialSpaceCenterRock, MSGBOX_NPC
	end

MossdeepCity_EventScript_WhiteRock::
	msgbox MossdeepCity_Text_ItsAWhiteRock, MSGBOX_SIGN
	end

MossdeepCity_EventScript_GymSign::
	msgbox MossdeepCity_Text_GymSign, MSGBOX_SIGN
	end

MossdeepCity_EventScript_CitySign::
	msgbox MossdeepCity_Text_CitySign, MSGBOX_SIGN
	end

MossdeepCity_EventScript_SpaceCenterSign::
	msgbox MossdeepCity_Text_SpaceCenterSign, MSGBOX_SIGN
	end

MossdeepCity_EventScript_VisitedMossdeep::
	setflag FLAG_VISITED_MOSSDEEP_CITY
	setvar VAR_TEMP_1, 1
	end

MossdeepCity_EventScript_TeamMagmaEnterSpaceCenter::
	lockall
	applymovement LOCALID_MOSSDEEP_MAXIE, MossdeepCity_Movement_MaxieGestureToSpaceCenter
	waitmovement 0
	applymovement LOCALID_MOSSDEEP_GRUNT_1, MossdeepCity_Movement_GruntFaceSpaceCenter
	applymovement LOCALID_MOSSDEEP_GRUNT_2, MossdeepCity_Movement_GruntFaceSpaceCenter
	applymovement LOCALID_MOSSDEEP_GRUNT_3, MossdeepCity_Movement_GruntFaceSpaceCenter
	applymovement LOCALID_MOSSDEEP_GRUNT_4, MossdeepCity_Movement_GruntFaceSpaceCenter
	waitmovement 0
	applymovement LOCALID_MOSSDEEP_MAXIE, MossdeepCity_Movement_MaxieEnterSpaceCenter
	applymovement LOCALID_MOSSDEEP_GRUNT_1, MossdeepCity_Movement_Grunt1EnterSpaceCenter
	applymovement LOCALID_MOSSDEEP_GRUNT_2, MossdeepCity_Movement_Grunt2EnterSpaceCenter
	applymovement LOCALID_MOSSDEEP_GRUNT_3, MossdeepCity_Movement_Grunt3EnterSpaceCenter
	applymovement LOCALID_MOSSDEEP_GRUNT_4, MossdeepCity_Movement_Grunt4EnterSpaceCenter
	waitmovement 0
	removeobject LOCALID_MOSSDEEP_MAXIE
	removeobject LOCALID_MOSSDEEP_GRUNT_1
	removeobject LOCALID_MOSSDEEP_GRUNT_2
	removeobject LOCALID_MOSSDEEP_GRUNT_3
	removeobject LOCALID_MOSSDEEP_GRUNT_4
	delay 30
	setvar VAR_MOSSDEEP_CITY_STATE, 2
	setflag FLAG_HIDE_MOSSDEEP_CITY_TEAM_MAGMA
	releaseall
	end

MossdeepCity_Movement_MaxieGestureToSpaceCenter:
	delay_16
	face_right
	delay_16
	delay_16
	delay_16
	delay_16
	face_left
	delay_16
	delay_16
	step_end

MossdeepCity_Movement_GruntFaceSpaceCenter:
	face_right
	delay_16
	delay_16
	delay_16
	step_end

MossdeepCity_Movement_MaxieEnterSpaceCenter:
	walk_down
	walk_right
	walk_right
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

MossdeepCity_Movement_Grunt1EnterSpaceCenter:
	delay_16
	delay_8
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

MossdeepCity_Movement_Grunt2EnterSpaceCenter:
	delay_16
	delay_8
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

MossdeepCity_Movement_Grunt3EnterSpaceCenter:
	delay_16
	delay_8
	walk_down
	walk_right
	walk_right
	walk_right
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

MossdeepCity_Movement_Grunt4EnterSpaceCenter:
	delay_16
	delay_8
	walk_right
	walk_right
	walk_right
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

MossdeepCity_EventScript_Man::
	lock
	faceplayer
	msgbox MossdeepCity_Text_SurfExhilarating, MSGBOX_DEFAULT
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

MossdeepCity_EventScript_KingsRockBoy::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_KINGS_ROCK, MossdeepCity_EventScript_ReceivedKingsRock
	msgbox MossdeepCity_Text_WantKingsRockStevenGaveMe, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MossdeepCity_EventScript_DeclineKingsRock
	msgbox MossdeepCity_Text_YouCanKeepIt, MSGBOX_DEFAULT
	giveitem ITEM_KINGS_ROCK
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_KINGS_ROCK
	release
	end

MossdeepCity_EventScript_ReceivedKingsRock::
	msgbox MossdeepCity_Text_StevensHouseOverThere, MSGBOX_DEFAULT
	release
	end

MossdeepCity_EventScript_DeclineKingsRock::
	msgbox MossdeepCity_Text_WhatToDoWithWeirdRock, MSGBOX_DEFAULT
	release
	end

MossdeepCity_EventScript_BlackBelt::
	msgbox MossdeepCity_Text_SootopolisNewGymLeader, MSGBOX_NPC
	end

MossdeepCity_EventScript_Scott::
	lock
	faceplayer
	msgbox MossdeepCity_Text_ScottSomethingWrongWithTown, MSGBOX_DEFAULT
	closemessage
	call_if_eq VAR_FACING, DIR_NORTH, MossdeepCity_EventScript_ScottExitNorth
	call_if_eq VAR_FACING, DIR_EAST, MossdeepCity_EventScript_ScottExitEast
	addvar VAR_SCOTT_STATE, 1
	removeobject LOCALID_MOSSDEEP_SCOTT
	release
	end

MossdeepCity_EventScript_ScottExitNorth::
	applymovement LOCALID_PLAYER, MossdeepCity_Movement_PlayerWatchScottExit
	applymovement LOCALID_MOSSDEEP_SCOTT, MossdeepCity_Movement_ScottExitNorth
	waitmovement 0
	return

MossdeepCity_EventScript_ScottExitEast::
	applymovement LOCALID_PLAYER, MossdeepCity_Movement_PlayerWatchScottExit
	applymovement LOCALID_MOSSDEEP_SCOTT, MossdeepCity_Movement_ScottExitEast
	waitmovement 0
	return

MossdeepCity_Movement_PlayerWatchScottExit:
	delay_16
	delay_16
	walk_in_place_faster_left
	step_end

MossdeepCity_Movement_ScottExitNorth:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

MossdeepCity_Movement_ScottExitEast:
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

MossdeepCity_Text_WantKingsRockStevenGaveMe:
	.string "Máximo me dio esto, pero no sé\n"
	.string "para qué sirve.\p"
	.string "Creo que se llama ROCA DEL REY.\n"
	.string "¿La quieres?$"

MossdeepCity_Text_YouCanKeepIt:
	.string "¿Para qué la quieres?\n"
	.string "Qué raro eres.\p"
	.string "Puedes quedártela, pero no se lo\n"
	.string "digas a Máximo.$"

MossdeepCity_Text_StevensHouseOverThere:
	.string "¡La casa de Máximo está justo ahí!$"

MossdeepCity_Text_WhatToDoWithWeirdRock:
	.string "¡Sí, tú también lo piensas! ¿Qué se\n"
	.string "supone que haces con una roca rara?$"

MossdeepCity_Text_WailmerWatching:
	.string "Por Algaria se pueden ver Wailmer\n"
	.string "salvajes.\p"
	.string "Se llama, eh…\n"
	.string "¿Cómo era…?\p"
	.string "Wai, Wai, Wai…\p"
	.string "¡Avistamiento de Wailmer!$"

MossdeepCity_Text_SpaceCenterReceivedLetter:
	.string "El Centro Espacial de la isla ha\n"
	.string "estado lanzando enormes cohetes.\p"
	.string "Ha habido bastante revuelo por una\n"
	.string "carta que recibieron hace poco.$"

MossdeepCity_Text_SpaceCenterLaunchingRockets:
	.string "El Centro Espacial de la isla ha\n"
	.string "estado lanzando enormes cohetes.$"

MossdeepCity_Text_MossdeepTargetedByMagma:
	.string "Un colega marinero me contó que el\n"
	.string "Team Aqua se instaló en Calagua.\p"
	.string "¡Y también oí que alguien llegó\n"
	.string "y les dio una buena paliza!\p"
	.string "Pero aquí en Algaria estamos en el\n"
	.string "punto de mira de ese Team Magma.\p"
	.string "Si quieres saber qué traman,\n"
	.string "pásate por el Centro Espacial.$"

MossdeepCity_Text_FeelReliefOnLand:
	.string "Soy marinero, así que el mar es\n"
	.string "lo más importante para mí.\p"
	.string "¡Pero cuando vuelvo a tierra tras\n"
	.string "un largo viaje, qué alivio siento!$"

MossdeepCity_Text_NiceIfWorldCoveredByFlowers:
	.string "¿No sería maravilloso?\p"
	.string "¿Que todo el mundo estuviera lleno\n"
	.string "de plantas y flores como esta isla?$"

MossdeepCity_Text_LifeNeedsSeaToLive:
	.string "Toda vida necesita el mar para\n"
	.string "vivir, aunque habite en la tierra.\p"
	.string "La vida, al cumplir su ciclo, se\n"
	.string "hace tierra y vuelve al suelo.\p"
	.string "Y el mar siempre está conectado\n"
	.string "con la tierra firme.\p"
	.string "Sí, justo como esta misma orilla.$"

MossdeepCity_Text_SurfExhilarating:
	.string "Viajar en barco está muy bien.\p"
	.string "Pero cruzar el mar con Pokémon\n"
	.string "usando SURF…\p"
	.string "¡Eso sí que es toda una aventura!\n"
	.string "¿No estás de acuerdo, joven?$"

MossdeepCity_Text_SpecialSpaceCenterRock:
	.string "Esta roca tiene un valor especial\n"
	.string "para los del Centro Espacial.\p"
	.string "La pusieron aquí deseando que sus\n"
	.string "cohetes vuelen sin problemas.\p"
	.string "Cuando pides un deseo, ¿qué usas?\n"
	.string "¿Se lo pides a una estrella?\p"
	.string "Yo uso una etiqueta de los deseos.\n"
	.string "Así es como lo hago yo.$"

MossdeepCity_Text_ItsAWhiteRock:
	.string "Es una roca blanca.$"

MossdeepCity_Text_GymSign:
	.string "GIMNASIO POKÉMON de Ciudad Algaria\n"
	.string "Líderes: Leti y Vito\p"
	.string "“¡La combinación mística!”$"

MossdeepCity_Text_CitySign:
	.string "Ciudad Algaria\n"
	.string "“¡Lema: Cuida a los POKÉMON!”$"

MossdeepCity_Text_SpaceCenterSign:
	.string "Centro Espacial de Algaria\n"
	.string "“El lugar más cercano al espacio.”$"

MossdeepCity_Text_ScottSomethingWrongWithTown:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Treto:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Qué tal, {PLAYER}{KUN}?\n"
	.string "¡Yo estoy fenomenal!\p"
	.string "Me habían dicho que el líder de\n"
	.string "Algaria era fuerte, así que vine\l"
	.string "a comprobarlo por mí mismo.\p"
	.string "Pero pasa algo raro en la ciudad.\p"
	.string "La gente habla mucho de una carta\n"
	.string "de amenaza y del Centro Espacial…\p"
	.string "Aunque no creo que esto tenga\n"
	.string "nada que ver conmigo.$"

MossdeepCity_Text_SootopolisNewGymLeader:
	.string "Aaah… Qué gusto da dejar que las\n"
	.string "olas me mojen los pies…\p"
	.string "Hablando de olas, ¿conoces esa\n"
	.string "ciudad en una isla, Arrecípolis?\p"
	.string "El líder del gimnasio allí es\n"
	.string "Plubio.\p"
	.string "Dicen que es el entrenador más\n"
	.string "elegante de todo Hoenn.$"

