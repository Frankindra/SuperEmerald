CinnabarIsland_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CinnabarIsland_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, CinnabarIsland_OnFrame
	.byte 0

CinnabarIsland_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_CINNABAR_ISLAND
	call CinnabarIsland_EventScript_CheckUnlockGym
	call_if_eq VAR_MAP_SCENE_CINNABAR_ISLAND, 1, CinnabarIsland_EventScript_ReadyObjectsSailToOneIsland
	call_if_eq VAR_MAP_SCENE_CINNABAR_ISLAND, 3, CinnabarIsland_EventScript_ReadyObjectsReturnFromSeviiIslands
	call_if_eq VAR_MAP_SCENE_CINNABAR_ISLAND_2, 1, CinnabarIsland_EventScript_ReadyObjectsSailToOneIslandFromPokeCenter
	end

CinnabarIsland_EventScript_ReadyObjectsSailToOneIslandFromPokeCenter::
	savebgm MUS_FOLLOW_ME
	setflag FLAG_TEMP_2
	setobjectxyperm LOCALID_CINNABAR_BILL, 15, 12
	setobjectmovementtype LOCALID_CINNABAR_BILL, MOVEMENT_TYPE_FACE_LEFT
	setobjectxyperm LOCALID_CINNABAR_SEAGALLOP, 30, 12
	return

CinnabarIsland_EventScript_ReadyObjectsSailToOneIsland::
	getplayerxy VAR_0x8004, VAR_0x8005
	goto_if_ge VAR_0x8004, 18, CinnabarIsland_EventScript_MoveSeagallopDown
	setflag FLAG_TEMP_2
	setobjectxyperm LOCALID_CINNABAR_BILL, 18, 12
	setobjectmovementtype LOCALID_CINNABAR_BILL, MOVEMENT_TYPE_FACE_UP
	setobjectxyperm LOCALID_CINNABAR_SEAGALLOP, 30, 12
	return

CinnabarIsland_EventScript_MoveSeagallopDown::
	setobjectxyperm LOCALID_CINNABAR_SEAGALLOP, 30, 8
	return

CinnabarIsland_EventScript_ReadyObjectsReturnFromSeviiIslands::
	setobjectxyperm LOCALID_CINNABAR_BILL, 21, 8
	setobjectmovementtype LOCALID_CINNABAR_BILL, MOVEMENT_TYPE_FACE_UP
	return

CinnabarIsland_EventScript_CheckUnlockGym::
	goto_if_set FLAG_HIDE_POKEMON_MANSION_B1F_SECRET_KEY, CinnabarIsland_EventScript_UnlockGym
	return

CinnabarIsland_EventScript_UnlockGym::
	setvar VAR_TEMP_1, 1
	return

CinnabarIsland_OnFrame::
	map_script_2 VAR_MAP_SCENE_CINNABAR_ISLAND_2, 1, CinnabarIsland_EventScript_ExitPokeCenterForOneIsland
	map_script_2 VAR_MAP_SCENE_CINNABAR_ISLAND, 1, CinnabarIsland_EventScript_BillScene
	map_script_2 VAR_MAP_SCENE_CINNABAR_ISLAND, 3, CinnabarIsland_EventScript_ReturnFromSeviiIslands
	.2byte 0

CinnabarIsland_EventScript_ExitPokeCenterForOneIsland::
	lockall
	clearflag FLAG_DONT_TRANSITION_MUSIC
	savebgm MUS_DUMMY
	textcolor NPC_TEXT_COLOR_MALE
	setvar VAR_MAP_SCENE_CINNABAR_ISLAND_2, 2
	delay 20
	call CinnabarIsland_EventScript_SailToOneIsland
	releaseall
	end

CinnabarIsland_EventScript_ReturnFromSeviiIslands::
	lockall
	textcolor NPC_TEXT_COLOR_MALE
	msgbox CinnabarIsland_Text_IfYouHaveTriPassYouCanGoAgain
	closemessage
	applymovement LOCALID_CINNABAR_BILL, CinnabarIsland_Movement_BillExit
	waitmovement 0
	removeobject LOCALID_CINNABAR_BILL
	setvar VAR_MAP_SCENE_CINNABAR_ISLAND, 4
	setflag FLAG_HIDE_TWO_ISLAND_GAME_CORNER_LOSTELLE
	clearflag FLAG_HIDE_LOSTELLE_IN_HER_HOME
	releaseall
	end

CinnabarIsland_Movement_BillExit::
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

CinnabarIsland_EventScript_BillScene::
	lockall
	textcolor NPC_TEXT_COLOR_MALE
	call_if_unset FLAG_TEMP_2, CinnabarIsland_EventScript_BillFacePlayer1
	call_if_set FLAG_TEMP_2, CinnabarIsland_EventScript_BillFacePlayer2
	playse SE_PIN
	applymovement LOCALID_CINNABAR_BILL, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_CINNABAR_BILL, Common_Movement_Delay48
	waitmovement 0
	call_if_unset FLAG_TEMP_2, CinnabarIsland_EventScript_BillApproachPlayer1
	call_if_set FLAG_TEMP_2, CinnabarIsland_EventScript_BillApproachPlayer2
	msgbox CinnabarIsland_Text_HeyIfItIsntPlayer
	msgbox CinnabarIsland_Text_ComeWithMeToOneIsland, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, CinnabarIsland_EventScript_AgreeSailToOneIsland
	goto_if_eq VAR_RESULT, NO, CinnabarIsland_EventScript_DeclineSailToOneIsland
	end

CinnabarIsland_EventScript_BillFacePlayer1::
	applymovement LOCALID_CINNABAR_BILL, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	return

CinnabarIsland_EventScript_BillFacePlayer2::
	applymovement LOCALID_CINNABAR_BILL, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	return

CinnabarIsland_EventScript_BillApproachPlayer1::
	applymovement LOCALID_CINNABAR_BILL, CinnabarIsland_Movement_BillApproachPlayer1
	waitmovement 0
	return

CinnabarIsland_EventScript_BillApproachPlayer2::
	applymovement LOCALID_CINNABAR_BILL, CinnabarIsland_Movement_BillApproachPlayer2
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	return

CinnabarIsland_EventScript_AgreeSailToOneIsland::
	msgbox CinnabarIsland_Text_AllRightLetsGo
	closemessage
	call CinnabarIsland_EventScript_SailToOneIsland
	releaseall
	end

CinnabarIsland_EventScript_DeclineSailToOneIsland::
	msgbox CinnabarIsland_Text_IllBeWaitingInPokeCenter
	closemessage
	call_if_unset FLAG_TEMP_2, CinnabarIsland_EventScript_BillExitToPokeCenter
	call_if_set FLAG_TEMP_2, CinnabarIsland_EventScript_BillReturnToPokeCenter
	removeobject LOCALID_CINNABAR_BILL
	setvar VAR_MAP_SCENE_CINNABAR_ISLAND, 2
	clearflag FLAG_HIDE_CINNABAR_POKECENTER_BILL
	releaseall
	end

CinnabarIsland_EventScript_BillExitToPokeCenter::
	applymovement LOCALID_CINNABAR_BILL, CinnabarIsland_Movement_BillExitToPokeCenter
	waitmovement 0
	return

CinnabarIsland_Movement_BillExitToPokeCenter::
	walk_right
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

CinnabarIsland_EventScript_BillReturnToPokeCenter::
	applymovement LOCALID_PLAYER, CinnabarIsland_Movement_PlayerWatchBillExit
	applymovement LOCALID_CINNABAR_BILL, CinnabarIsland_Movement_BillApproachDoor
	waitmovement 0
	opendoor 14, 11
	waitdooranim
	applymovement LOCALID_CINNABAR_BILL, CinnabarIsland_Movement_BillReEnterPokeCenter
	waitmovement 0
	closedoor 14, 11
	waitdooranim
	return

CinnabarIsland_Movement_PlayerWatchBillExit::
	walk_left
	walk_in_place_faster_right
	step_end

CinnabarIsland_Movement_BillApproachDoor::
	delay_16
	walk_left
	walk_in_place_faster_up
	step_end

CinnabarIsland_Movement_BillReEnterPokeCenter::
	walk_up
	delay_4
	set_invisible
	step_end

@ Can be triggered outside, or after talking to Bill in the poke center
CinnabarIsland_EventScript_SailToOneIsland::
	call_if_set FLAG_TEMP_2, CinnabarIsland_EventScript_ApproachShore
	addobject LOCALID_CINNABAR_SEAGALLOP
	call_if_unset FLAG_TEMP_2, CinnabarIsland_EventScript_BoatArrive
	call_if_set FLAG_TEMP_2, CinnabarIsland_EventScript_BoatArriveExitedPokeCenter
	msgbox CinnabarIsland_Text_MyPalsBoatArrived
	closemessage
	call_if_unset FLAG_TEMP_2, CinnabarIsland_EventScript_BoardBoat
	call_if_set FLAG_TEMP_2, CinnabarIsland_EventScript_BoardBoatExitedPokeCenter
	callnative ScriptRecallFollowingPokemon
	setvar VAR_MAP_SCENE_CINNABAR_ISLAND, 2
	removeobject LOCALID_CINNABAR_BILL
	delay 40
	setflag FLAG_HIDE_CINNABAR_SEAGALLOP
	setvar VAR_MAP_SCENE_ONE_ISLAND_HARBOR, 1
	setvar VAR_0x8004, SEAGALLOP_CINNABAR_ISLAND
	setvar VAR_0x8006, SEAGALLOP_ONE_ISLAND
	goto EventScript_SetSail
	end

CinnabarIsland_EventScript_ApproachShore::
	applymovement LOCALID_CINNABAR_BILL, CinnabarIsland_Movement_ApproachShore
	applymovement LOCALID_PLAYER, CinnabarIsland_Movement_ApproachShore
	waitmovement 0
	return

CinnabarIsland_EventScript_BoatArrive::
	applymovement LOCALID_CINNABAR_BILL, CinnabarIsland_Movement_BillFaceBoat
	applymovement LOCALID_CINNABAR_SEAGALLOP, CinnabarIsland_Movement_BoatArrive
	waitmovement 0
	return

CinnabarIsland_EventScript_BoatArriveExitedPokeCenter::
	applymovement LOCALID_CINNABAR_SEAGALLOP, CinnabarIsland_Movement_BoatArrive
	waitmovement 0
	return

CinnabarIsland_EventScript_BoardBoat::
	applymovement LOCALID_CINNABAR_BILL, CinnabarIsland_Movement_BillBoardBoat
	applymovement LOCALID_PLAYER, CinnabarIsland_Movement_PlayerBoardBoat
	waitmovement 0
	return

CinnabarIsland_EventScript_BoardBoatExitedPokeCenter::
	applymovement LOCALID_CINNABAR_BILL, CinnabarIsland_Movement_BillBoardBoatFromShore
	applymovement LOCALID_PLAYER, CinnabarIsland_Movement_PlayerBoardBoatFromShore
	waitmovement 0
	return

CinnabarIsland_Movement_BoatArrive::
	delay_16
	delay_16
	walk_fast_left
	walk_fast_left
	walk_left
	walk_slow_left
	walk_slow_left
	step_end

CinnabarIsland_Movement_BillBoardBoat::
	walk_right
	walk_down
	walk_down
	walk_right
	delay_4
	set_invisible
	step_end

CinnabarIsland_Movement_BillApproachPlayer1::
	walk_up
	step_end

CinnabarIsland_Movement_BillApproachPlayer2::
	walk_left
	walk_left
	walk_left
	step_end

CinnabarIsland_Movement_BillFaceBoat::
	delay_16
	delay_16
	delay_8
	walk_in_place_faster_right
	step_end

CinnabarIsland_Movement_ApproachShore::
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

CinnabarIsland_Movement_BillBoardBoatFromShore::
	walk_right
	delay_4
	set_invisible
	step_end

CinnabarIsland_Movement_PlayerBoardBoat::
	walk_down
	walk_right
	walk_down
	walk_down
	walk_in_place_faster_right
	delay_4
	walk_right
	delay_4
	set_invisible
	step_end

CinnabarIsland_Movement_PlayerBoardBoatFromShore::
	walk_right
	delay_4
	walk_right
	delay_4
	set_invisible
	step_end

@ Triggered when VAR_TEMP_1 is 0
CinnabarIsland_EventScript_GymDoorLocked::
	lockall
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	delay 20
	msgbox CinnabarIsland_Text_DoorIsLocked
	closemessage
	applymovement LOCALID_PLAYER, CinnabarIsland_Movement_ForcePlayerFromDoor
	waitmovement 0
	releaseall
	end

CinnabarIsland_Movement_ForcePlayerFromDoor::
	walk_down
	step_end

CinnabarIsland_EventScript_Woman::
	lock
	faceplayer
	famechecker FAMECHECKER_BLAINE, 3
	msgbox CinnabarIsland_Text_BlaineLivedHereSinceBeforeLab
	release
	end

CinnabarIsland_EventScript_OldMan::
	msgbox CinnabarIsland_Text_ScientistsExperimentInMansion, MSGBOX_NPC
	end

CinnabarIsland_EventScript_IslandSign::
	msgbox CinnabarIsland_Text_IslandSign, MSGBOX_SIGN
	end

CinnabarIsland_EventScript_PokemonLabSign::
	msgbox CinnabarIsland_Text_PokemonLab, MSGBOX_SIGN
	end

CinnabarIsland_EventScript_GymSign::
	lockall
	famechecker FAMECHECKER_BLAINE, 0
	msgbox CinnabarIsland_Text_GymSign
	releaseall
	end

CinnabarIsland_Text_DoorIsLocked::
	.string "La puerta está cerrada…$"

CinnabarIsland_Text_BlaineLivedHereSinceBeforeLab::
	.string "Blaine, el Líder de Isla Canela,\n"
	.string "es un tipo bastante peculiar.\p"
	.string "Vive en la isla desde mucho antes\n"
	.string "de que construyeran el LABORATORIO.$"

CinnabarIsland_Text_ScientistsExperimentInMansion::
	.string "¡Esa vieja mansión quemada es\n"
	.string "ahora un hotel de lujo!\p"
	.string "Entrenadores de cada región se\n"
	.string "alojan en el Hotel Mansión Pokémon.\p"
	.string "¡Dicen que la directora es Agatha,\n"
	.string "la antigua maestra tipo Fantasma!$"

CinnabarIsland_Text_IslandSign::
	.string "Isla Canela\n"
	.string "La ciudad del ardiente deseo$"

CinnabarIsland_Text_PokemonLab::
	.string "LABORATORIO POKéMON$"

CinnabarIsland_Text_GymSign::
	.string "GIMNASIO POKéMON de Isla Canela\n"
	.string "Líder: Blaine\l"
	.string "¡El impetuoso rey de los acertijos!$"

CinnabarIsland_Text_HeyIfItIsntPlayer::
	.string "¿Eh?\n"
	.string "¡Anda, si es {PLAYER}!$"

CinnabarIsland_Text_ComeWithMeToOneIsland::
	.string "Mira, soy yo, Bill.\n"
	.string "¡Cuánto tiempo sin vernos!\p"
	.string "Espero que sigas usando mi\n"
	.string "sistema de PC.\p"
	.string "Oye, ya que nos hemos encontrado,\n"
	.string "¿qué tal si pasas el rato conmigo?\p"
	.string "Hay una islita muy al sur que\n"
	.string "se llama Isla Prima.\p"
	.string "Me ha invitado un amigo, así que\n"
	.string "voy para allá.\p"
	.string "¿Qué me dices?\n"
	.string "¿Te apetece venirte conmigo?$"

CinnabarIsland_Text_AllRightLetsGo::
	.string "¡De acuerdo, pues!\n"
	.string "¡Vámonos!$"

CinnabarIsland_Text_IllBeWaitingInPokeCenter::
	.string "¿Qué, tienes mucho que hacer?\p"
	.string "Bueno, vale. De todos modos,\n"
	.string "el barco aún no ha llegado.\p"
	.string "Te esperaré en ese CENTRO\n"
	.string "POKéMON de ahí.\p"
	.string "Ven a verme cuando termines tus\n"
	.string "asuntos por aquí.$"

CinnabarIsland_Text_MyPalsBoatArrived::
	.string "Parece que el barco de mi amigo\n"
	.string "también ha llegado.\p"
	.string "Lo ha enviado expresamente a\n"
	.string "Isla Canela para recogerme.$"

CinnabarIsland_Text_IfYouHaveTriPassYouCanGoAgain::
	.string "Oye, ¿no fue un viaje largo?\p"
	.string "Mi colega Celio parecía disfrutar\n"
	.string "mucho de tu compañía.\p"
	.string "Seguro que te recibirá encantado\n"
	.string "si vuelves a visitarlo.\p"
	.string "Si tienes un TRI-TICKET, siempre\n"
	.string "puedes coger el ferry desde el\l"
	.string "PUERTO de Ciudad Carmín.\p"
	.string "¡Bueno, gracias por la compañía!$"


@ Super Emerald: tourists around the island
CinnabarIsland_EventScript_SE_Sunbather::
	msgbox CinnabarIsland_Text_SE_Sunbather, MSGBOX_NPC
	end

CinnabarIsland_EventScript_SE_Fisherman::
	msgbox CinnabarIsland_Text_SE_Fisherman, MSGBOX_NPC
	end

CinnabarIsland_EventScript_SE_Tuber::
	msgbox CinnabarIsland_Text_SE_Tuber, MSGBOX_NPC
	end

CinnabarIsland_EventScript_SE_Camper::
	msgbox CinnabarIsland_Text_SE_Camper, MSGBOX_NPC
	end

CinnabarIsland_EventScript_SE_OldWoman::
	msgbox CinnabarIsland_Text_SE_OldWoman, MSGBOX_NPC
	end

CinnabarIsland_EventScript_SE_Gentleman::
	msgbox CinnabarIsland_Text_SE_Gentleman, MSGBOX_NPC
	end

CinnabarIsland_EventScript_SE_HoennTourist::
	msgbox CinnabarIsland_Text_SE_HoennTourist, MSGBOX_NPC
	end

CinnabarIsland_EventScript_SE_Youngster::
	msgbox CinnabarIsland_Text_SE_Youngster, MSGBOX_NPC
	end

CinnabarIsland_EventScript_SE_Lass::
	msgbox CinnabarIsland_Text_SE_Lass, MSGBOX_NPC
	end

CinnabarIsland_EventScript_SE_FatMan::
	msgbox CinnabarIsland_Text_SE_FatMan, MSGBOX_NPC
	end

CinnabarIsland_Text_SE_Sunbather::
	.string "Aaah, la arena está calentita\n"
	.string "todo el año. ¡Por el volcán!\p"
	.string "No pienso irme de esta playa\n"
	.string "hasta que acaben mis vacaciones.$"

CinnabarIsland_Text_SE_Fisherman::
	.string "Vine por el hotel, pero me quedo\n"
	.string "por la pesca.\p"
	.string "El agua de Isla Canela es cálida,\n"
	.string "¡así que pican todo el día!$"

CinnabarIsland_Text_SE_Tuber::
	.string "¡Mami dijo que puedo bañarme\n"
	.string "después de comer! ¿Es la hora ya?$"

CinnabarIsland_Text_SE_Camper::
	.string "Esta mañana di la vuelta a toda\n"
	.string "la isla a pie.\p"
	.string "Es pequeña, ¡pero se ve el mar\n"
	.string "desde cualquier parte!$"

CinnabarIsland_Text_SE_OldWoman::
	.string "Mi marido y yo volvemos a Isla\n"
	.string "Canela todos los años.\p"
	.string "Las camas del hotel son tan\n"
	.string "mullidas… ¡Duermo como un Snorlax!$"

CinnabarIsland_Text_SE_Gentleman::
	.string "Pasamos aquí nuestra luna de miel.\p"
	.string "Entonces el hotel aún era una\n"
	.string "mansión. ¡Nunca entramos dentro!$"

CinnabarIsland_Text_SE_HoennTourist::
	.string "Vengo de visita desde Hoenn.\p"
	.string "Tenemos aguas termales en Pueblo\n"
	.string "Lavacalda, ¡pero una isla volcán\l"
	.string "es otro nivel! Se lo diré a todos.$"

CinnabarIsland_Text_SE_Youngster::
	.string "Entrenadores de cada región se\n"
	.string "alojan en el hotel.\p"
	.string "¡Voy a combatir contra todos,\n"
	.string "región por región!$"

CinnabarIsland_Text_SE_Lass::
	.string "¡Vaya, mira qué hotel!\p"
	.string "No me creo que fuera una ruina\n"
	.string "quemada llena de Pokémon salvajes.$"

CinnabarIsland_Text_SE_FatMan::
	.string "¡Cuántos turistas esta temporada!\p"
	.string "El Centro Pokémon y la Tienda\n"
	.string "están siempre hasta arriba.$"

CinnabarIsland_EventScript_SE_BeachWoman::
	msgbox CinnabarIsland_Text_SE_BeachWoman, MSGBOX_NPC
	end

CinnabarIsland_EventScript_SE_LittleBoy::
	msgbox CinnabarIsland_Text_SE_LittleBoy, MSGBOX_NPC
	end

CinnabarIsland_Text_SE_BeachWoman::
	.string "La brisa marina de esta playa es\n"
	.string "lo mejor de mis vacaciones.\p"
	.string "¡Hace tanto calor en el resto de\n"
	.string "la isla!$"

CinnabarIsland_Text_SE_LittleBoy::
	.string "¡Vi un Tentacool entre las olas!\p"
	.string "Papá dice que no puedo atraparlo\n"
	.string "sin una Poké Ball…$"
