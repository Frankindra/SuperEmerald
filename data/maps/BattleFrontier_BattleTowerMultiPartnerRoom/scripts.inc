BattleFrontier_BattleTowerMultiPartnerRoom_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, BattleFrontier_BattleTowerMultiPartnerRoom_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, BattleFrontier_BattleTowerMultiPartnerRoom_OnTransition
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, BattleFrontier_BattleTowerMultiPartnerRoom_OnWarp
	map_script MAP_SCRIPT_ON_FRAME_TABLE, BattleFrontier_BattleTowerMultiPartnerRoom_OnFrame
	.byte 0

BattleFrontier_BattleTowerMultiPartnerRoom_OnResume:
	pyramid_resetparty
	end

BattleFrontier_BattleTowerMultiPartnerRoom_OnTransition:
	goto_if_set FLAG_CHOSEN_MULTI_BATTLE_NPC_PARTNER, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_ChosePartner
	clearflag FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_1
	clearflag FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_2
	clearflag FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_3
	clearflag FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_4
	clearflag FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_5
	clearflag FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_6
	setflag FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_ALT_1
	setflag FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_ALT_2
	tower_loadpartners
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_ChosePartner::
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_BOY_1
	setvar VAR_OBJ_GFX_ID_1, OBJ_EVENT_GFX_BOY_1
	setvar VAR_OBJ_GFX_ID_2, OBJ_EVENT_GFX_BOY_1
	setvar VAR_OBJ_GFX_ID_3, OBJ_EVENT_GFX_BOY_1
	setvar VAR_OBJ_GFX_ID_4, OBJ_EVENT_GFX_BOY_1
	setvar VAR_OBJ_GFX_ID_5, OBJ_EVENT_GFX_BOY_1
	setvar VAR_OBJ_GFX_ID_6, OBJ_EVENT_GFX_BOY_1
	setvar VAR_OBJ_GFX_ID_7, OBJ_EVENT_GFX_BOY_1
	setvar VAR_TEMP_1, 1
	setvar VAR_TEMP_3, 1
	setobjectxyperm LOCALID_TOWER_PARTNER_ROOM_ATTENDANT, 10, 2
	end

BattleFrontier_BattleTowerMultiPartnerRoom_OnWarp:
	map_script_2 VAR_TEMP_3, 1, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TurnPlayerNorth
	.2byte 0

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TurnPlayerNorth::
	turnobject LOCALID_PLAYER, DIR_NORTH
	end

BattleFrontier_BattleTowerMultiPartnerRoom_OnFrame:
	map_script_2 VAR_TEMP_1, 0, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_EnterRoom
	map_script_2 VAR_TEMP_3, 1, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_ExitRoom
	.2byte 0

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_ExitRoom::
	lockall
	setvar VAR_TEMP_3, 0
	goto BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_EnterElevator
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_EnterRoom::
	lockall
	applymovement LOCALID_PLAYER, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PlayerEnterRoom
	waitmovement 0
	applymovement LOCALID_TOWER_PARTNER_ROOM_ATTENDANT, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_AttendantBlockExit
	waitmovement 0
	copyobjectxytoperm LOCALID_TOWER_PARTNER_ROOM_ATTENDANT
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	msgbox BattleFrontier_BattleTowerMultiPartnerRoom_Text_PleaseFindPartner, MSGBOX_DEFAULT
	special HealPlayerParty
	setvar VAR_TEMP_1, 1
	releaseall
	end

BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PlayerEnterRoom:
	walk_down
	step_end

BattleFrontier_BattleTowerMultiPartnerRoom_Movement_AttendantBlockExit:
	walk_left
	walk_in_place_faster_down
	step_end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_Attendant::
	lock
	faceplayer
	message BattleFrontier_BattleTowerMultiPartnerRoom_Text_QuitLookingForPartner
	waitmessage
	multichoicedefault 20, 8, MULTI_YESNO, 1, FALSE
	goto_if_eq VAR_RESULT, 0, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_QuitChallenge
	msgbox BattleFrontier_BattleTowerMultiPartnerRoom_Text_PleaseFindPartner2, MSGBOX_DEFAULT
	release
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_QuitChallenge::
	frontier_set FRONTIER_DATA_RECORD_DISABLED, TRUE
	goto BattleFrontier_BattleTower_EventScript_WarpToLobbyLost
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_EnterElevator::
	msgbox BattleFrontier_BattleTowerMultiPartnerRoom_Text_ThankYouForChoosingPartner, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_TOWER_PARTNER_ROOM_ATTENDANT, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	opendoor 10, 1
	waitdooranim
	call BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_MoveToElevator
	closedoor 10, 1
	waitdooranim
	warp MAP_BATTLE_FRONTIER_BATTLE_TOWER_ELEVATOR, 1, 6
	waitstate
	releaseall
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_MoveToElevator::
	applymovement LOCALID_TOWER_PARTNER_ROOM_ATTENDANT, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_AttendantEnterElevator
	applymovement LOCALID_PLAYER, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PlayerEnterElevator
	waitmovement 0
	return

@ Unused
BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_MoveToElevatorEast:
	applymovement LOCALID_TOWER_PARTNER_ROOM_ATTENDANT, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_AttendantEnterElevator
	applymovement LOCALID_PLAYER, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PlayerEnterElevatorEast
	waitmovement 0
	return

@ Unused
BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_MoveToElevatorWest:
	applymovement LOCALID_TOWER_PARTNER_ROOM_ATTENDANT, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_AttendantEnterElevator
	applymovement LOCALID_PLAYER, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PlayerEnterElevatorWest
	waitmovement 0
	return

BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PlayerEnterElevator:
	walk_up
	walk_up
	set_invisible
	step_end

@ Functionally unused
BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PlayerEnterElevatorEast:
	walk_right
	walk_up
	set_invisible
	step_end

@ Functionally unused
BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PlayerEnterElevatorWest:
	walk_left
	walk_up
	set_invisible
	step_end

BattleFrontier_BattleTowerMultiPartnerRoom_Movement_AttendantEnterElevator:
	walk_up
	set_invisible
	step_end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_Partner1::
	lock
	faceplayer
	setvar VAR_TEMP_2, 0
	goto BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TalkToPotentialPartner
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TalkToPotentialPartner::
	goto_if_set FLAG_CHOSEN_MULTI_BATTLE_NPC_PARTNER, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_RejectPartner
	tower_dopartnermsg PARTNER_MSGID_INTRO
	waitmessage
	waitbuttonpress
	tower_dopartnermsg PARTNER_MSGID_MON1
	waitmessage
	waitbuttonpress
	tower_dopartnermsg PARTNER_MSGID_MON2_ASK
	waitmessage
	multichoicedefault 20, 8, MULTI_YESNO, 1, FALSE
	switch VAR_RESULT
	case 1, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_RejectPartner
	case MULTI_B_PRESSED, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_RejectPartner
	tower_dopartnermsg PARTNER_MSGID_ACCEPT
	waitmessage
	waitbuttonpress
	closemessage
	call_if_ne VAR_FACING, DIR_SOUTH, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_PartnerExit
	call_if_eq VAR_FACING, DIR_SOUTH, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_PartnerExitSouth
	removeobject VAR_LAST_TALKED
	setflag FLAG_CHOSEN_MULTI_BATTLE_NPC_PARTNER
	warpsilent MAP_BATTLE_FRONTIER_BATTLE_TOWER_MULTI_PARTNER_ROOM, 10, 3
	waitstate
	release
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_RejectPartner::
	tower_dopartnermsg PARTNER_MSGID_REJECT
	waitmessage
	waitbuttonpress
	release
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_PartnerExit::
	applymovement VAR_LAST_TALKED, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PartnerExit
	waitmovement 0
	return

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_PartnerExitSouth::
	applymovement VAR_LAST_TALKED, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PartnerExitSouth
	waitmovement 0
	return

BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PartnerExit:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PartnerExitSouth:
	walk_fast_left
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_Partner2::
	lock
	faceplayer
	setvar VAR_TEMP_2, 1
	goto BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TalkToPotentialPartner
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_Partner3::
	lock
	faceplayer
	setvar VAR_TEMP_2, 2
	goto BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TalkToPotentialPartner
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_Partner4::
	lock
	faceplayer
	setvar VAR_TEMP_2, 3
	goto BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TalkToPotentialPartner
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_Partner5::
	lock
	faceplayer
	setvar VAR_TEMP_2, 4
	goto BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TalkToPotentialPartner
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_Partner6::
	lock
	faceplayer
	setvar VAR_TEMP_2, 5
	goto BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TalkToPotentialPartner
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_Partner7::
	lock
	faceplayer
	setvar VAR_TEMP_2, 6
	goto BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TalkToPotentialPartner
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_Partner8::
	lock
	faceplayer
	setvar VAR_TEMP_2, 7
	goto BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TalkToPotentialPartner
	end

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PleaseFindPartner:
	.string "Busca una pareja entre los\n"
	.string "Entrenadores reunidos aquí.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_QuitLookingForPartner:
	.string "{PLAYER}, aún no has encontrado\n"
	.string "pareja para formar equipo.\p"
	.string "¿Quieres dejar de buscar y volver\n"
	.string "al mostrador de recepción?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PleaseFindPartner2:
	.string "Pues busca una pareja entre los\n"
	.string "Entrenadores reunidos aquí.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ThankYouForChoosingPartner::
	.string "Gracias por elegir pareja.\p"
	.string "Ahora te acompañaré a tu SALA\n"
	.string "de Combate Múltiple.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice1Intro::
	.string "Soy aprendiz núm. {STR_VAR_2} de {STR_VAR_1}.\n"
	.string "¡Puedes llamarme {STR_VAR_3}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice1Mon1::
	.string "Por consejo de {STR_VAR_1}, traje un\n"
	.string "{STR_VAR_3} con {STR_VAR_2} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice1Mon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\p"
	.string "Por favor, deja que hagamos pareja.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice1Accept::
	.string "¡Gracias!\n"
	.string "Voy a inscribirme ahora mismo.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice1Reject::
	.string "Tenía muchas ganas de hacer pareja\n"
	.string "contigo, {PLAYER}…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice2Intro::
	.string "Soy aprendiz núm. {STR_VAR_2} de {STR_VAR_1}.\n"
	.string "Me llamo {STR_VAR_3}.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice2Mon1::
	.string "{STR_VAR_1} me aconsejó y elegí un\n"
	.string "{STR_VAR_3} con {STR_VAR_2} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice2Mon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\p"
	.string "¡Por favor, hagamos pareja!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice2Accept::
	.string "¡Muchas gracias!\n"
	.string "¡Me inscribiré en un santiamén!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice2Reject::
	.string "{PLAYER}, esperaba poder hacer\n"
	.string "pareja contigo…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice1Intro::
	.string "Mmm, me llamo {STR_VAR_3} y soy\n"
	.string "aprendiz núm. {STR_VAR_2} de {STR_VAR_1}.\p"
	.string "Snif…\p"
	.string "¡Lo siento!\n"
	.string "Los nervios me hacen llorar…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice1Mon1::
	.string "{STR_VAR_3} me aconsejó, así que\n"
	.string "tengo un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice1Mon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\p"
	.string "Snif…\n"
	.string "¡Por favor, haz equipo conmigo!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice1Accept::
	.string "¿De verdad? ¿Aceptas?\n"
	.string "¡Genial! ¡Bieeen! ¡Auúú!\p"
	.string "Ay… Perdón…\n"
	.string "Es tanta la alegría que lloro…\p"
	.string "Voy a inscribirme ahora mismo.\n"
	.string "¡No te vayas, por favor!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice1Reject::
	.string "Oh, p-pero…\n"
	.string "Snif… ¡Buaaa!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice2Intro::
	.string "¡Hola! ¡Me llamo {STR_VAR_3}!\n"
	.string "¡Soy aprendiz núm. {STR_VAR_2} de {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice2Mon1::
	.string "{STR_VAR_3} eligió a mi equipo.\n"
	.string "Un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice2Mon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1},\n"
	.string "¡eso es lo que tengo! ¿Mola, eh?\p"
	.string "¡Venga, vamos!\n"
	.string "¡Hagamos pareja!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice2Accept::
	.string "¡Bieeen! ¡Genial!\n"
	.string "Vale, voy a inscribirme, ¿vale?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice2Reject::
	.string "Jo, ¿por qué?\n"
	.string "¡Quería hacer equipo, {PLAYER}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice3Intro::
	.string "¡Soy {STR_VAR_3}, aprendiz núm. {STR_VAR_2}\n"
	.string "del célebre {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice3Mon1::
	.string "Pedí consejo a {STR_VAR_3}.\n"
	.string "Un {STR_VAR_2} que usa {STR_VAR_1}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice3Mon2Ask::
	.string "y un {STR_VAR_2} con {STR_VAR_1},\n"
	.string "esa es mi pareja.\p"
	.string "Por favor, ¿quieres formar equipo\n"
	.string "conmigo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice3Accept::
	.string "¡Gracias!\n"
	.string "¡Me inscribiré enseguida!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice3Reject::
	.string "{PLAYER}, esperaba poder hacer\n"
	.string "pareja contigo…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice4Intro::
	.string "Mmm… Me alegra de verdad que te\n"
	.string "tomes la molestia de hablar conmigo.\p"
	.string "Soy {STR_VAR_3}.\n"
	.string "Soy aprendiz núm. {STR_VAR_2} de {STR_VAR_1}…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice4Mon1::
	.string "{STR_VAR_3} me aconsejó.\n"
	.string "Se lo agradezco muchísimo.\p"
	.string "Tengo un equipo formado por un\n"
	.string "{STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice4Mon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\n"
	.string "Sé que es mucho pedir…\p"
	.string "Seguro que no querrás, pero…\n"
	.string "¿podría ser tu pareja?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice4Accept::
	.string "¿En serio? ¡No me lo creo!\n"
	.string "¡No me creo que me dejes ir contigo!\l"
	.string "¡No… no te defraudaré!\p"
	.string "Mmm… Si te parece bien, voy a\n"
	.string "inscribirme ahora mismo.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice4Reject::
	.string "Oh…\n"
	.string "Ya sabía que no estaba a la altura…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice5Intro::
	.string "Hola, soy {STR_VAR_3}.\n"
	.string "¡Soy aprendiz núm. {STR_VAR_2} de {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice5Mon1::
	.string "{STR_VAR_3} me dijo que sería buena\n"
	.string "idea formar este equipo:\l"
	.string "Un {STR_VAR_2} que usa {STR_VAR_1}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice5Mon2Ask::
	.string "y un {STR_VAR_2} que sabe usar\n"
	.string "{STR_VAR_1}.\p"
	.string "No está mal, ¿eh?\n"
	.string "¿Quieres que hagamos equipo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice5Accept::
	.string "¡Vale, qué bien formar equipo!\n"
	.string "¡Espero que no me metas en líos!\l"
	.string "Voy a inscribirme ahora.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice5Reject::
	.string "¿Eh? ¿Por qué me rechazas?\n"
	.string "¡No sabes juzgar a la gente!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice6Intro::
	.string "Soy {STR_VAR_3} y soy TRIATLETA.\n"
	.string "No paro ni un día entre correr,\l"
	.string "entrenar y rapear.\p"
	.string "También soy aprendiz núm. {STR_VAR_2}\n"
	.string "de {STR_VAR_1}.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice6Mon1::
	.string "Esto me recomendó {STR_VAR_3}.\n"
	.string "Un {STR_VAR_2} que usa {STR_VAR_1}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice6Mon2Ask::
	.string "y un {STR_VAR_2} que usa\n"
	.string "{STR_VAR_1}.\p"
	.string "Me esforcé mucho en entrenarlos\n"
	.string "a pesar de todo el lío que tengo.\p"
	.string "¡Hagamos pareja y probemos\n"
	.string "suerte!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice6Accept::
	.string "¡Gracias, así se habla!\n"
	.string "Espera aquí mientras me inscribo, ¿vale?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice6Reject::
	.string "¡Saqué tiempo de mi apretada agenda\n"
	.string "para venir aquí! ¡No me fastidies!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice7Intro::
	.string "¡Hola!\n"
	.string "¿Qué tal?\p"
	.string "Soy {STR_VAR_3}, aprendiz núm. {STR_VAR_2}\n"
	.string "de {STR_VAR_1}. ¡Mucho gusto!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice7Mon1::
	.string "¡Oye, oye! Tienes que oír qué\n"
	.string "Pokémon me recomendó {STR_VAR_3}.\l"
	.string "Un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice7Mon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\n"
	.string "¡Los entrené de maravilla, claro!\p"
	.string "¿Qué, hacemos equipo juntos?\n"
	.string "¡Seguro que hacemos un gran dúo!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice7Accept::
	.string "¡Genial, será muy divertido!\n"
	.string "¡Voy a inscribirnos!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice7Reject::
	.string "¡Qué mala persona!\n"
	.string "Y eso que vengo con recomendación.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice8Intro::
	.string "Permíteme presentarme.\n"
	.string "Me llamo {STR_VAR_3}.\p"
	.string "Soy aprendiz núm. {STR_VAR_2}\n"
	.string "de {STR_VAR_1}.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice8Mon1::
	.string "Seguí los sabios consejos de\n"
	.string "{STR_VAR_3} y formé mi equipo\l"
	.string "con un {STR_VAR_2} con {STR_VAR_1}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice8Mon2Ask::
	.string "y un {STR_VAR_2} con {STR_VAR_1}.\p"
	.string "¡Por favor, acepta hacer equipo\n"
	.string "conmigo!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice8Accept::
	.string "¡Oh… qué alegría!\n"
	.string "¡Prometo esforzarme al máximo!\p"
	.string "¡Por supuesto que nos inscribiré!\n"
	.string "¡Espera un momento!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice8Reject::
	.string "Esperaba poder unirme a ti,\n"
	.string "{PLAYER}…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice9Intro::
	.string "¡Ay! ¡Me has dirigido la palabra!\n"
	.string "¡Qué… qué emoción!\p"
	.string "¡Soy {STR_VAR_3}, aprendiz núm. {STR_VAR_2}\n"
	.string "de {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice9Mon1::
	.string "Por consejo de {STR_VAR_3}, entrené\n"
	.string "a un {STR_VAR_2} que usa {STR_VAR_1}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice9Mon2Ask::
	.string "y a un {STR_VAR_2} que usa\n"
	.string "{STR_VAR_1}.\p"
	.string "¿Cumplirías mi deseo, por favor?\n"
	.string "¡Quiero formar equipo contigo!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice9Accept::
	.string "¡Ay! ¡Me… me va a dar algo!\n"
	.string "¡Muchísimas gracias!\l"
	.string "¡Voy a inscribirnos ahora mismo!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice9Reject::
	.string "¡Buaaa! ¿No te doy ni un poco\n"
	.string "de pena? Aunque así molas más…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice10Intro::
	.string "¡Yija! ¡Soy aprendiz núm. {STR_VAR_2}\n"
	.string "de {STR_VAR_1}!\p"
	.string "¡Me llamo {STR_VAR_3}, hola, hola!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice10Mon1::
	.string "{STR_VAR_3} me recomendó\n"
	.string "un {STR_VAR_2} que domina {STR_VAR_1}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice10Mon2Ask::
	.string "y un {STR_VAR_2} que domina\n"
	.string "{STR_VAR_1}.\p"
	.string "¿A que está genial?\n"
	.string "¿Formarás equipo conmigo, verdad?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice10Accept::
	.string "¡Vale, estupendo!\n"
	.string "¡Haré la inscripción enseguida!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice10Reject::
	.string "¡Guaaa!\n"
	.string "¡Qué mente tan fría, {PLAYER}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice11Intro::
	.string "¡Eh! ¡Menudo lío! ¡Hoy es el\n"
	.string "último día de la Torre Batalla!\p"
	.string "… … … … … …\n"
	.string "¡Que es broma!\p"
	.string "Me llaman {STR_VAR_3} y yo igual.\n"
	.string "¡Soy aprendiz 1000 de {STR_VAR_1}!\l"
	.string "¡En realidad soy núm. {STR_VAR_2}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice11Mon1::
	.string "{STR_VAR_3} me dio un consejo.\n"
	.string "{STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice11Mon2Ask::
	.string "{STR_VAR_2} con {STR_VAR_1}.\n"
	.string "¡Tengo diez de cada uno!\l"
	.string "¡En realidad, solo uno de cada!\p"
	.string "¿Qué me dices?\n"
	.string "¿Probamos los combates en pareja?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice11Accept::
	.string "¡Yupi!\n"
	.string "¡Te daré un Pokémon como regalo!\p"
	.string "¡Es broma! Pero sí que voy a\n"
	.string "hacer la inscripción, ¿vale?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice11Reject::
	.string "¡Qué crueldad! ¡Tendré que arrasar\n"
	.string "la Torre Batalla por eso!\p"
	.string "¡Claro que no!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice12Intro::
	.string "¡Eh, aquí llego marcando el son!\n"
	.string "¡Controlo a los Pokémon un montón!\p"
	.string "Soy {STR_VAR_3}, marinero rapero.\n"
	.string "¡No me confundas con un chapucero!\p"
	.string "De {STR_VAR_1}, el aprendiz {STR_VAR_2} soy:\n"
	.string "¡no me descartes, que con todo voy!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice12Mon1::
	.string "Hice caso a {STR_VAR_3} con ilusión,\n"
	.string "y armé un equipo de campeón:\l"
	.string "un {STR_VAR_2} que usa {STR_VAR_1}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice12Mon2Ask::
	.string "y un {STR_VAR_2} que usa\n"
	.string "{STR_VAR_1}!\p"
	.string "¡Nuestro encuentro hay que festejar,\n"
	.string "con una victoria en equipo al luchar!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice12Accept::
	.string "¡Ey, ey, me mola tu estilo!\n"
	.string "¡Voy a inscribirnos en un suspiro!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice12Reject::
	.string "¡Oh, vaya, {PLAYER}, qué frialdad!\n"
	.string "¡Si me permites la sinceridad!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice13Intro::
	.string "¡Yipi, yuju!\n"
	.string "¡No huyas, que solo me divierto!\p"
	.string "¡Buenas! ¡Me llamo {STR_VAR_3}!\n"
	.string "¡Soy aprendiz núm. {STR_VAR_2} de {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice13Mon1::
	.string "{STR_VAR_3} me dijo qué hacer,\n"
	.string "así que un {STR_VAR_2} con {STR_VAR_1}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice13Mon2Ask::
	.string "y un {STR_VAR_2} con {STR_VAR_1}\n"
	.string "fueron mi elección.\p"
	.string "¿Qué dices, pues?\n"
	.string "¡Alégrame el día de una vez!\p"
	.string "¡Por favor, te lo suplico!\n"
	.string "¡Déjame unirme, no me dejes tristón!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice13Accept::
	.string "¡Yuju! ¡La suerte está conmigo!\n"
	.string "¡Qué alegría llevo encima!\p"
	.string "Antes de entrar en acción,\n"
	.string "¡voy volando a hacer la inscripción!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice13Reject::
	.string "¿Que no quieres venir?\n"
	.string "¡{PLAYER}, qué triste me haces sentir!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice14Intro::
	.string "¡Cof!\p"
	.string "Oh, perdón, tengo un resfriado.\n"
	.string "Pero mis Pokémon están bien.\p"
	.string "Me llamo {STR_VAR_3}, soy aprendiz\n"
	.string "núm. {STR_VAR_2} de {STR_VAR_1}. ¡Cof!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice14Mon1::
	.string "Seguí el consejo de {STR_VAR_3}\n"
	.string "y reuní un equipo con\l"
	.string "un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice14Mon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\p"
	.string "Los entrené todos los días,\n"
	.string "incluso con viento y lluvia.\p"
	.string "Por eso tengo este resfriado,\n"
	.string "creo.\p"
	.string "Así soy yo.\n"
	.string "¿Quieres hacer pareja conmigo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice14Accept::
	.string "¡Gracias, te lo agradezco!\n"
	.string "¡Cof, cof!\l"
	.string "Espera mientras nos inscribo.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice14Reject::
	.string "¿Oh, no quieres?\n"
	.string "{PLAYER}, haríamos buena pareja.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice15Intro::
	.string "¡Oh, hola!\n"
	.string "Qué nervios da esto.\p"
	.string "Me llamo {STR_VAR_3}.\n"
	.string "Soy aprendiz núm. {STR_VAR_2} de {STR_VAR_1}.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice15Mon1::
	.string "{STR_VAR_3} dijo que iría bien:\n"
	.string "un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice15Mon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\p"
	.string "Me da un poco de vergüenza,\n"
	.string "pero ¿me dejas unirme a ti?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice15Accept::
	.string "¡Oh, vaya, muchas gracias!\n"
	.string "Me da corte, ¡pero daré lo mejor!\p"
	.string "Voy a hacer la inscripción.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice15Reject::
	.string "¡Ay, no digas que no, por favor!\n"
	.string "Ya me da bastante apuro así…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice16Intro::
	.string "Soy {STR_VAR_3}, y no es mentira.\n"
	.string "Soy aprendiz núm. {STR_VAR_2} de {STR_VAR_1}.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice16Mon1::
	.string "{STR_VAR_3} recomendó mi equipo.\p"
	.string "Como el consejo parecía sincero,\n"
	.string "decidí traer conmigo\l"
	.string "a mi {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice16Mon2Ask::
	.string "a mi {STR_VAR_2} con {STR_VAR_1}.\p"
	.string "Si es posible, me gustaría que\n"
	.string "me aceptaras como tu pareja.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice16Accept::
	.string "¿De verdad me aceptas?\n"
	.string "De otro modo sería terrible.\p"
	.string "Pero ya que accedes, está bien.\n"
	.string "Iré a inscribirnos a los dos.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice16Reject::
	.string "¿Mmm? ¿Por qué me rechazas?\n"
	.string "¿Te parece esto una broma?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LassIntro::
	.string "¡Soy {STR_VAR_1}, y soy una CHICA!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LassMon1::
	.string "Lo que tengo es un {STR_VAR_2}\n"
	.string "que usa {STR_VAR_1} y un$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LassMon2Ask::
	.string "{STR_VAR_2} que usa {STR_VAR_1}.\n"
	.string "Eso es lo que llevo conmigo.\p"
	.string "¿Quieres formar pareja conmigo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LassAccept::
	.string "¡Gracias!\n"
	.string "¡Voy a hacer la inscripción!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LassReject::
	.string "¿No quieres ser mi pareja?\n"
	.string "¡Luego te arrepentirás!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_YoungsterIntro::
	.string "¡Hola!\p"
	.string "¡Soy el JOVEN {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_YoungsterMon1::
	.string "¿Quieres saber qué llevo?\n"
	.string "Un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_YoungsterMon2Ask::
	.string "¡un {STR_VAR_2} con {STR_VAR_1}!\p"
	.string "¿Serás mi pareja de combate,\n"
	.string "a que sí?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_YoungsterAccept::
	.string "¡Bien!\n"
	.string "Voy a inscribirnos, ¿vale?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_YoungsterReject::
	.string "¡Jo! ¡Si hicieras equipo con mis\n"
	.string "Pokémon, seríamos invencibles!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HikerIntro::
	.string "¡Yuju!\n"
	.string "¡Soy el MONTAÑERO {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HikerMon1::
	.string "¿Sabes qué traigo conmigo?\n"
	.string "Mi {STR_VAR_2} que usa {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HikerMon2Ask::
	.string "mi {STR_VAR_2} que usa {STR_VAR_1}.\p"
	.string "Suena bien, ¿eh?\n"
	.string "¿Formamos un equipo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HikerAccept::
	.string "¡Yuju!\n"
	.string "Pues voy a hacer la inscripción.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HikerReject::
	.string "Me habría gustado combatir\n"
	.string "contigo a mi lado.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BeautyIntro::
	.string "¡Hola!\n"
	.string "¡Soy {STR_VAR_1}, y soy una BELLA!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BeautyMon1::
	.string "¿Sabes qué he estado entrenando?\n"
	.string "Un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BeautyMon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\p"
	.string "¿Qué te parece?\n"
	.string "¿Hacemos equipo juntos?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BeautyAccept::
	.string "¡Maravilloso!\n"
	.string "¡Voy a inscribirnos ahora mismo!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BeautyReject::
	.string "¡Qué desilusión!\p"
	.string "¡Juntos, habríamos sido\n"
	.string "los mejores!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_FishermanIntro::
	.string "¡Eh!\p"
	.string "¿Sabes quién soy?\n"
	.string "¡Soy {STR_VAR_1}, el PESCADOR!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_FishermanMon1::
	.string "Traigo un equipo formado por un\n"
	.string "{STR_VAR_2} que usa {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_FishermanMon2Ask::
	.string "un {STR_VAR_2} que usa {STR_VAR_1}.\p"
	.string "¿Qué me dices?\n"
	.string "¿Combates a mi lado?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_FishermanAccept::
	.string "¡Bien, bien!\n"
	.string "¡Déjamelo a mí!\p"
	.string "Voy a inscribirnos ahora.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_FishermanReject::
	.string "Y eso que hacíamos buena pareja…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LadyIntro::
	.string "Encantada de conocerte.\n"
	.string "Soy {STR_VAR_1}, una DAMISELA.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LadyMon1::
	.string "Me acompaña un equipo de\n"
	.string "un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LadyMon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\p"
	.string "Espero ser de tu agrado,\n"
	.string "pues deseo combatir a tu lado.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LadyAccept::
	.string "Te lo agradezco sinceramente.\n"
	.string "Me encargaré de la inscripción.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LadyReject::
	.string "Estoy segura de que lamentarás\n"
	.string "no haberme elegido como pareja.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteFIntro::
	.string "¡Soy la TRIATLETA {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteFMon1::
	.string "Lo que llevo…\n"
	.string "Un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteFMon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\n"
	.string "¡Esa es mi pareja!\p"
	.string "¿Por favor?\n"
	.string "¿Formas equipo conmigo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteFAccept::
	.string "¡Jo, gracias!\n"
	.string "Voy a inscribirnos al mostrador.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteFReject::
	.string "¡Formando equipo, habríamos sido\n"
	.string "imbatibles, seguro!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugCatcherIntro::
	.string "¡Buenas!\n"
	.string "¡Soy el CAZABICHOS {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugCatcherMon1::
	.string "¡Mira lo que tengo!\n"
	.string "Un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugCatcherMon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\p"
	.string "¡Escucha!\n"
	.string "¿Quieres que hagamos equipo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugCatcherAccept::
	.string "¡Hecho!\p"
	.string "Voy a encargarme del registro\n"
	.string "en el mostrador.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugCatcherReject::
	.string "Jo, mis Pokémon son una pasada.\n"
	.string "¡Espero que no te arrepientas!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidMIntro::
	.string "¡Buenos días!\n"
	.string "¡Soy el ESCOLAR {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidMMon1::
	.string "He estado entrenando a un\n"
	.string "{STR_VAR_2} que usa {STR_VAR_1}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidMMon2Ask::
	.string "y a un {STR_VAR_2} que usa\n"
	.string "{STR_VAR_1}.\p"
	.string "No está nada mal, ¿verdad?\n"
	.string "¿Te gustaría formar equipo conmigo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidMAccept::
	.string "¡Muchas gracias!\n"
	.string "Voy a hacer el registro.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidMReject::
	.string "Qué lástima…\p"
	.string "Esperaba poder aprender de ti\n"
	.string "siendo tu compañero…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RichBoyIntro::
	.string "¡Eh! ¡Te diré quién soy!\n"
	.string "¡Soy el NIÑO RICO {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RichBoyMon1::
	.string "¡Adivina qué tengo!\n"
	.string "Un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RichBoyMon2Ask::
	.string "¡un {STR_VAR_2} con {STR_VAR_1}!\p"
	.string "Estoy dispuesto a darte la ocasión\n"
	.string "de formar equipo conmigo.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RichBoyAccept::
	.string "¡Buena jugada!\p"
	.string "¡Terminaré el trámite del registro\n"
	.string "en un abrir y cerrar de ojos!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RichBoyReject::
	.string "¿Me rechazas precisamente a mí?\n"
	.string "¡Seguro que te arrepentirás!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BlackBeltIntro::
	.string "¡Hiyah!\n"
	.string "Soy el KARATEKA {STR_VAR_1}.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BlackBeltMon1::
	.string "Como compañeros, tengo a\n"
	.string "un {STR_VAR_2} con {STR_VAR_1}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BlackBeltMon2Ask::
	.string "y a un {STR_VAR_2} que usa\n"
	.string "{STR_VAR_1}.\p"
	.string "¡Por favor, concédeme este deseo!\n"
	.string "¡Déjame ser tu compañero!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BlackBeltAccept::
	.string "¡Hiyah!\n"
	.string "¡Iré a registrarnos al instante!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BlackBeltReject::
	.string "Ya veo… Espero tener ocasión\n"
	.string "la próxima vez que nos veamos…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberFIntro::
	.string "¡Hola!\n"
	.string "¡Soy {STR_VAR_1}, la PLAYERA!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberFMon1::
	.string "Te diré lo que tengo.\n"
	.string "Un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberFMon2Ask::
	.string "¡un {STR_VAR_2} con {STR_VAR_1}!\n"
	.string "¿Puedo estar en tu equipo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberFAccept::
	.string "¡Gracias!\n"
	.string "¡Voy a registrarnos ahora mismo!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberFReject::
	.string "¡Si hubiéramos sido equipo,\n"
	.string "habríamos sido muy fuertes!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HexManiacIntro::
	.string "Saludos…\n"
	.string "Soy la BRUJITA {STR_VAR_1}…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HexManiacMon1::
	.string "Llevo conmigo un {STR_VAR_2}\n"
	.string "que usa {STR_VAR_1} junto con un$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HexManiacMon2Ask::
	.string "{STR_VAR_2} que usa {STR_VAR_1}…\p"
	.string "Te lo ruego…\n"
	.string "Únete a mí en un equipo…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HexManiacAccept::
	.string "Te lo agradezco…\n"
	.string "Nos registraré ahora…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HexManiacReject::
	.string "Cuánto anhelaba unirme a ti…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederMIntro::
	.string "¿Qué tal? ¡Soy {STR_VAR_1},\n"
	.string "y soy CRIAPOKéMON!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederMMon1::
	.string "¡Crío a dos muy buenos!\n"
	.string "Un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederMMon2Ask::
	.string "¡un {STR_VAR_2} con {STR_VAR_1}!\p"
	.string "¿Qué me dices?\n"
	.string "¿Te apetece formar equipo conmigo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederMAccept::
	.string "¡Muchas gracias!\p"
	.string "¡Voy a encargarme del registro,\n"
	.string "así que espérame aquí mismo!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederMReject::
	.string "Me hacía ilusión ser tu\n"
	.string "compañero…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteFIntro::
	.string "¡Hola, buenas!\n"
	.string "¡Soy la TRIATLETA {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteFMon1::
	.string "¿Quieres saber con qué corro?\n"
	.string "Un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteFMon2Ask::
	.string "¡un {STR_VAR_2} con {STR_VAR_1}!\p"
	.string "¿Y bien?\n"
	.string "¿Quieres formar equipo conmigo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteFAccept::
	.string "¡Así se habla!\p"
	.string "¡Me daré prisa y completaré\n"
	.string "el registro en un momento!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteFReject::
	.string "Tú y yo habríamos sido los mejores.\n"
	.string "Qué lástima…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteMIntro::
	.string "¡Eh, hola! ¡Me llamo {STR_VAR_1}!\n"
	.string "¡Soy TRIATLETA!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteMMon1::
	.string "Salgo a correr con mi gran equipo:\n"
	.string "un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteMMon2Ask::
	.string "¡un {STR_VAR_2} con {STR_VAR_1}!\p"
	.string "Nada mal, ¿eh?\n"
	.string "¡Deberíamos formar un equipo!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteMAccept::
	.string "¡Estupendo!\n"
	.string "¡Voy a registrarnos en un instante!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteMReject::
	.string "Tenía muchas ganas de combatir\n"
	.string "como tu compañero de equipo…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BattleGirlIntro::
	.string "¡Soy la LUCHADORA {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BattleGirlMon1::
	.string "He estado entrenando duro a un\n"
	.string "{STR_VAR_2} que usa {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BattleGirlMon2Ask::
	.string "¡a un {STR_VAR_2} con {STR_VAR_1}!\p"
	.string "¿Te gusta esa combinación?\n"
	.string "¿Qué tal si nos unimos tú y yo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BattleGirlAccept::
	.string "¡Pues muchas gracias!\p"
	.string "¡Haré el registro ahora mismo!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BattleGirlReject::
	.string "Contigo creía que formaríamos\n"
	.string "el equipo definitivo…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteMIntro::
	.string "¡Soy el TRIATLETA {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteMMon1::
	.string "Llevo tiempo con un {STR_VAR_2}\n"
	.string "que sabe usar {STR_VAR_1}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteMMon2Ask::
	.string "¡y un {STR_VAR_2} con {STR_VAR_1}!\p"
	.string "Podríamos formar un equipo.\n"
	.string "¿No sería genial?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteMAccept::
	.string "¡Gracias!\p"
	.string "¡Voy a registrarnos ahora mismo!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteMReject::
	.string "Oh, qué pena. ¡Habríamos sido\n"
	.string "el equipo más duro de todos!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberMIntro::
	.string "¿Yo?\n"
	.string "¡Soy el PLAYERO {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberMMon1::
	.string "¿Qué llevo conmigo?\n"
	.string "Un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberMMon2Ask::
	.string "¡un {STR_VAR_2} con {STR_VAR_1}!\p"
	.string "¿Eh?\n"
	.string "¿Harás equipo conmigo, verdad?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberMAccept::
	.string "¡Vale!\p"
	.string "¡Voy a registrarnos!\n"
	.string "¡Juntos lo haremos genial!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberMReject::
	.string "Mis Pokémon son fuertes de verdad…\n"
	.string "Qué pena que no quieras hacer equipo.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GuitaristIntro::
	.string "¡Yuju!\n"
	.string "¡Llámame GUITARRISTA {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GuitaristMon1::
	.string "¡Fíjate en mi banda!\n"
	.string "Un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GuitaristMon2Ask::
	.string "¡un {STR_VAR_2} con {STR_VAR_1}!\p"
	.string "¡Yuju! Mola mucho, ¿eh?\n"
	.string "¡Hay que hacer un dúo como equipo!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GuitaristAccept::
	.string "¡Yuju! ¡Eso es!\n"
	.string "¡Ahora mismo hago el registro!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GuitaristReject::
	.string "¡Mis Pokémon meten mucha caña!\n"
	.string "¡Te arrepentirás, te lo digo yo!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GentlemanIntro::
	.string "Encantado de conocerte.\n"
	.string "Soy {STR_VAR_1}, un CABALLERO.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GentlemanMon1::
	.string "Me acompañan mi fiel\n"
	.string "{STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GentlemanMon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\p"
	.string "¿Puedo pedirte que formes\n"
	.string "equipo conmigo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GentlemanAccept::
	.string "Ah, te agradezco tu confianza.\n"
	.string "Enseguida completaré el registro.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GentlemanReject::
	.string "Es verdaderamente una lástima…\p"
	.string "Aguardaré con interés la próxima\n"
	.string "oportunidad…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanMIntro::
	.string "¡Hola! Soy {STR_VAR_1}\n"
	.string "y soy un POKéFAN.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanMMon1::
	.string "Ahora llevo conmigo un {STR_VAR_2}\n"
	.string "que sabe {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanMMon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\p"
	.string "¿Te gusta lo que ves?\n"
	.string "¿Por qué no haces equipo conmigo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanMAccept::
	.string "¡Gracias!\n"
	.string "¡Yo me encargo del registro!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanMReject::
	.string "Mis Pokémon son de primera…\n"
	.string "Qué pena que no sepas valorarlo.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertMIntro::
	.string "¡Hm!\n"
	.string "¡Soy {STR_VAR_1}, todo un EXPERTO!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertMMon1::
	.string "Los Pokémon que he entrenado son\n"
	.string "un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertMMon2Ask::
	.string "¡un {STR_VAR_2} con {STR_VAR_1}!\p"
	.string "¿Qué dices de hacer equipo conmigo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertMAccept::
	.string "¡Hm!\n"
	.string "¡Nos registraré ahora mismo!\l"
	.string "¡Esforcémonos al máximo!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertMReject::
	.string "Espero que tu elección sea\n"
	.string "realmente la acertada…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertFIntro::
	.string "Hola, hola.\n"
	.string "Soy {STR_VAR_1}, una EXPERTA.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertFMon1::
	.string "He criado a mis Pokémon a fondo.\n"
	.string "Un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertFMon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}:\n"
	.string "eso es lo que tengo.\p"
	.string "¿No te gustaría formar equipo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertFAccept::
	.string "Bien, bien.\n"
	.string "Me ocuparé del registro enseguida.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertFReject::
	.string "Quizá podamos formar equipo\n"
	.string "la próxima vez que nos veamos.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_DragonTamerIntro::
	.string "¡Soy el DOMADRAGÓN {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_DragonTamerMon1::
	.string "El equipo que he estado entrenando\n"
	.string "es un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_DragonTamerMon2Ask::
	.string "¡un {STR_VAR_2} con {STR_VAR_1}!\p"
	.string "¿Qué me dices?\n"
	.string "¿Quieres ser mi compañero?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_DragonTamerAccept::
	.string "¡Vale, lo daré todo!\n"
	.string "Voy a registrarnos ahora, ¿vale?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_DragonTamerReject::
	.string "¡No vas a encontrar muchos\n"
	.string "compañeros más duros que yo!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BirdKeeperIntro::
	.string "¡Soy el ORNITÓLOGO {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BirdKeeperMon1::
	.string "¿Qué Pokémon tengo?\n"
	.string "Un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BirdKeeperMon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\p"
	.string "¿No crees que haríamos un buen\n"
	.string "equipo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BirdKeeperAccept::
	.string "¡Genial, gracias!\n"
	.string "¡Yo me ocupo del registro!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BirdKeeperReject::
	.string "Mis Pokémon y yo somos fuertes.\n"
	.string "Qué decepción.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_NinjaBoyIntro::
	.string "¡Soy el CHICO NINJA {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_NinjaBoyMon1::
	.string "Mi equipo Pokémon lo forman un\n"
	.string "{STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_NinjaBoyMon2Ask::
	.string "¡un {STR_VAR_2} con\n"
	.string "{STR_VAR_1}!\p"
	.string "¡Hagamos equipo juntos!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_NinjaBoyAccept::
	.string "¡Bien!\n"
	.string "¡Voy a inscribirnos!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_NinjaBoyReject::
	.string "¡Te arrepentirás de no tener a mis\n"
	.string "duros Pokémon de tu lado!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ParasolLadyIntro::
	.string "¡Hola!\n"
	.string "¡Soy la DAMA PARASOL {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ParasolLadyMon1::
	.string "Me acompañan mi {STR_VAR_2}\n"
	.string "que usa {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ParasolLadyMon2Ask::
	.string "un {STR_VAR_2} que usa\n"
	.string "{STR_VAR_1}.\p"
	.string "¿No son encantadores?\n"
	.string "¿Quieres hacer equipo conmigo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ParasolLadyAccept::
	.string "¡Muchas gracias!\p"
	.string "Voy a inscribirnos al mostrador.\n"
	.string "¡No nos decepcionemos!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ParasolLadyReject::
	.string "Mis Pokémon son tremendamente\n"
	.string "fuertes. Qué decepción…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugManiacIntro::
	.string "Hola.\n"
	.string "¡Soy {STR_VAR_1}, un BICHOMANÍACO!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugManiacMon1::
	.string "He hallado a mis Pokémon, sí.\n"
	.string "Un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugManiacMon2Ask::
	.string "un {STR_VAR_2} con\n"
	.string "{STR_VAR_1}, eso encontré.\p"
	.string "¿Te interesaría formar\n"
	.string "pareja de combate conmigo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugManiacAccept::
	.string "¡Vale!\n"
	.string "¡Entendido!\p"
	.string "¡No tardaré en inscribirnos!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugManiacReject::
	.string "Con los Pokémon que hallé, no\n"
	.string "habríamos perdido…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SailorIntro::
	.string "¡A la orden!\n"
	.string "¡Soy el marinero {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SailorMon1::
	.string "¡Mira qué orgullo de equipo!\n"
	.string "Un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SailorMon2Ask::
	.string "¡un {STR_VAR_2} con\n"
	.string "{STR_VAR_1}!\p"
	.string "Seguro que no me rechazas.\n"
	.string "Haremos equipo, ¿no?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SailorAccept::
	.string "¡No esperaba menos!\n"
	.string "Voy a inscribirnos ahora.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SailorReject::
	.string "¡Habríamos arrasado a todos los\n"
	.string "rivales! ¡Qué lástima!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CollectorIntro::
	.string "Hola, soy {STR_VAR_1}.\n"
	.string "Soy POKÉCOLECTOR.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CollectorMon1::
	.string "Las joyas de mi colección son\n"
	.string "mi {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CollectorMon2Ask::
	.string "¡un {STR_VAR_2} con\n"
	.string "{STR_VAR_1}!\p"
	.string "Genial, ¿eh?\n"
	.string "Deberíamos formar equipo.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CollectorAccept::
	.string "¡Sí, señor!\p"
	.string "No perdamos más tiempo.\n"
	.string "Voy a inscribirnos a los dos.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CollectorReject::
	.string "Pues qué fastidio.\n"
	.string "No sabes apreciar mis Pokémon.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerMIntro::
	.string "¡Buenas! Soy {STR_VAR_1}.\n"
	.string "Soy un POKÉMON RANGER.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerMMon1::
	.string "Me hacen compañía un {STR_VAR_2}\n"
	.string "que usa {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerMMon2Ask::
	.string "¡un {STR_VAR_2} con\n"
	.string "{STR_VAR_1}!\p"
	.string "¿No crees que haríamos una pareja\n"
	.string "de combate impresionante?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerMAccept::
	.string "¡Estupendo!\n"
	.string "Ahora mismo me ocupo del registro.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerMReject::
	.string "La próxima vez elige a mis\n"
	.string "Pokémon, ¿vale?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerFIntro::
	.string "Me llamo {STR_VAR_1}.\n"
	.string "¡Soy una POKÉMON RANGER!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerFMon1::
	.string "Te cuento cómo es mi equipo: tengo\n"
	.string "un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerFMon2Ask::
	.string "¡un {STR_VAR_2} con\n"
	.string "{STR_VAR_1}!\p"
	.string "¿Te gustaría formar equipo con\n"
	.string "mi pequeña pandilla?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerFAccept::
	.string "¡Daremos lo mejor!\n"
	.string "¡Haré el registro enseguida!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerFReject::
	.string "Espero que la próxima vez elijas\n"
	.string "a mis Pokémon.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_AromaLadyIntro::
	.string "Encantada. Soy {STR_VAR_1}.\n"
	.string "Me considero una SRTA. AROMA.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_AromaLadyMon1::
	.string "Viajo con un {STR_VAR_2}\n"
	.string "que usa {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_AromaLadyMon2Ask::
	.string "un {STR_VAR_2} que usa\n"
	.string "{STR_VAR_1}.\p"
	.string "Espero que sean de tu agrado.\n"
	.string "¿Te gustaría hacer equipo conmigo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_AromaLadyAccept::
	.string "Es un honor que aceptes.\n"
	.string "Voy a inscribirnos al instante.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_AromaLadyReject::
	.string "Sería maravilloso formar equipo\n"
	.string "la próxima vez que nos veamos.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RuinManiacIntro::
	.string "¿Quieres saber quién soy?\n"
	.string "¡Soy {STR_VAR_1}, el RUINAMANÍACO!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RuinManiacMon1::
	.string "Los Pokémon que llevo conmigo son\n"
	.string "un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RuinManiacMon2Ask::
	.string "¡un {STR_VAR_2} con\n"
	.string "{STR_VAR_1}!\p"
	.string "Interesante, ¿eh?\n"
	.string "¿Qué tal si hacemos equipo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RuinManiacAccept::
	.string "¡Una decisión muy acertada!\n"
	.string "Voy a rellenar la inscripción.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RuinManiacReject::
	.string "Mmm…\n"
	.string "Yo creo que mis Pokémon son duros…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerMIntro::
	.string "¡Soy el ENTRENADOR GUAY\n"
	.string "{STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerMMon1::
	.string "Los Pokémon que tengo ahora son un\n"
	.string "{STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerMMon2Ask::
	.string "un {STR_VAR_2} con\n"
	.string "{STR_VAR_1}. Guay, ¿eh?\p"
	.string "¿No crees que sería muy guay\n"
	.string "formar pareja de combate?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerMAccept::
	.string "¡Guay!\n"
	.string "¡Voy a inscribirnos volando!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerMReject::
	.string "Pensaba que formaríamos el mejor\n"
	.string "equipo de la historia.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerFIntro::
	.string "¡Soy la ENTRENADORA GUAY\n"
	.string "{STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerFMon1::
	.string "El equipo que he criado tiene un\n"
	.string "{STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerFMon2Ask::
	.string "un {STR_VAR_2} con\n"
	.string "{STR_VAR_1}.\p"
	.string "¿Qué te parece?\n"
	.string "¿Nos hacemos pareja de combate?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerFAccept::
	.string "¡Me parece genial!\n"
	.string "Será mejor que nos inscriba.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerFReject::
	.string "Estaba pensando en el equipazo\n"
	.string "que haríamos…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokemaniacIntro::
	.string "¡Eh!\n"
	.string "¡Soy {STR_VAR_1}, el POKÉMANÍACO!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokemaniacMon1::
	.string "¿Qué tiene un tipo como yo?\n"
	.string "Un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokemaniacMon2Ask::
	.string "un {STR_VAR_2} con\n"
	.string "{STR_VAR_1}, ¡eso tengo!\p"
	.string "¡Venga, vamos!\n"
	.string "¡Arrasaremos formando equipo!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokemaniacAccept::
	.string "¡Buena elección!\n"
	.string "¡Nos inscribo a los dos!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokemaniacReject::
	.string "¡Mis Pokémon son brutales!\n"
	.string "¡No es culpa mía si te arrepientes!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_KindlerIntro::
	.string "¡Buenas!\n"
	.string "¡Soy el FOGONERO {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_KindlerMon1::
	.string "¿Sabes qué salió de mi entreno?\n"
	.string "Un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_KindlerMon2Ask::
	.string "¡un {STR_VAR_2} con\n"
	.string "{STR_VAR_1}!\p"
	.string "Bueno, ¿qué me dices?\n"
	.string "¿Quieres que hagamos equipo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_KindlerAccept::
	.string "¡Perfecto!\n"
	.string "Voy a hacer la inscripción.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_KindlerReject::
	.string "Prométeme que harás equipo conmigo\n"
	.string "la próxima vez que nos crucemos.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CamperIntro::
	.string "¡Soy {STR_VAR_1}, el CAMPISTA!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CamperMon1::
	.string "He estado criando a un {STR_VAR_2}\n"
	.string "que usa {STR_VAR_1} y a un$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CamperMon2Ask::
	.string "{STR_VAR_2} que usa\n"
	.string "{STR_VAR_1}.\p"
	.string "¿Crees que sería divertido hacer\n"
	.string "equipo? ¡Seguro que sí!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CamperAccept::
	.string "¡Sí!\n"
	.string "¡Allá voy a inscribirnos!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CamperReject::
	.string "La próxima vez, ¿vale?\n"
	.string "Quiero estar en tu equipo.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PicnickerIntro::
	.string "¡Hola!\n"
	.string "¡Soy {STR_VAR_1}, la DOMINGUERA!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PicnickerMon1::
	.string "Los Pokémon que he traído son\n"
	.string "un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PicnickerMon2Ask::
	.string "un {STR_VAR_2} con\n"
	.string "{STR_VAR_1}.\p"
	.string "¿Te interesa unirte a mí\n"
	.string "en una pareja de combate?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PicnickerAccept::
	.string "¡Oh, muchas gracias!\n"
	.string "Ahora mismo hago la inscripción.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PicnickerReject::
	.string "Estaría bien poder hacer equipo\n"
	.string "contigo en otra ocasión.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicMIntro::
	.string "¡Soy el MÉDIUM {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicMMon1::
	.string "La pareja que he estado criando son\n"
	.string "un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicMMon2Ask::
	.string "un {STR_VAR_2} con\n"
	.string "{STR_VAR_1}.\p"
	.string "¿Te gustaría formar pareja de\n"
	.string "combate conmigo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicMAccept::
	.string "¡Por supuesto!\n"
	.string "¡Me encargo de la inscripción!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicMReject::
	.string "Si volvemos a vernos, me gustaría\n"
	.string "hacer equipo contigo.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicFIntro::
	.string "Soy {STR_VAR_1}.\n"
	.string "Soy MÉDIUM.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicFMon1::
	.string "Un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicFMon2Ask::
	.string "un {STR_VAR_2} con\n"
	.string "{STR_VAR_1}, son mis discípulos.\p"
	.string "¿No te intriga la idea de formar\n"
	.string "pareja de combate?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicFAccept::
	.string "Gracias.\n"
	.string "Voy a ocuparme de la inscripción.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicFReject::
	.string "Espero que haya otra ocasión para\n"
	.string "forjar una alianza.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidFIntro::
	.string "¡Soy la ESCOLAR {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidFMon1::
	.string "Un {STR_VAR_2} que usa {STR_VAR_1}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidFMon2Ask::
	.string "y un {STR_VAR_2} que usa\n"
	.string "{STR_VAR_1} forman mi pareja Pokémon.\p"
	.string "¿Puedo ser tu compañera en una\n"
	.string "pareja de combate, por favor?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidFAccept::
	.string "¡Oh, gracias!\n"
	.string "¡Voy a inscribirnos al mostrador!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidFReject::
	.string "¿Por favor?\n"
	.string "¿Podré ir contigo la próxima vez?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederFIntro::
	.string "¡Hola! ¡Me llamo {STR_VAR_1}!\n"
	.string "¡Soy una CRIAPOKÉMON!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederFMon1::
	.string "Los Pokémon que he criado son un\n"
	.string "{STR_VAR_2} que usa {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederFMon2Ask::
	.string "un {STR_VAR_2} que usa {STR_VAR_1}.\p"
	.string "¿Te suena bien?\n"
	.string "¿Qué tal si formamos equipo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederFAccept::
	.string "¡Estupendo!\n"
	.string "¡Déjame el registro a mí!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederFReject::
	.string "La próxima vez tienes que hacer\n"
	.string "equipo conmigo, ¿vale?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanFIntro::
	.string "Soy {STR_VAR_1} y digo con orgullo\n"
	.string "que soy una POKÉFAN.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanFMon1::
	.string "Los adorables Pokémon que he criado\n"
	.string "son un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanFMon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\p"
	.string "¿A que son una monada?\n"
	.string "¡Deberíamos formar equipo!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanFAccept::
	.string "¡Gracias, cielo!\n"
	.string "¡Voy corriendo a registrarnos!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanFReject::
	.string "Que sepas que mis adorables Pokémon\n"
	.string "son los mejores. ¡Qué fastidio!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerFIntro::
	.string "Hola, soy la NADADORA {STR_VAR_1}.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerFMon1::
	.string "Un {STR_VAR_2} que usa {STR_VAR_1}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerFMon2Ask::
	.string "y un {STR_VAR_2} que usa\n"
	.string "{STR_VAR_1} es lo que he entrenado.\p"
	.string "Tú y yo, formemos un equipo doble.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerFAccept::
	.string "¡Genial!\n"
	.string "Ahora mismo nos registro.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerFReject::
	.string "¡Si nos vemos otra vez, me debes\n"
	.string "formar equipo conmigo!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteMIntro::
	.string "¿Qué pasa?\n"
	.string "Soy {STR_VAR_1} y soy TRIATLETA.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteMMon1::
	.string "Tengo un par de Pokémon decentes.\n"
	.string "Un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteMMon2Ask::
	.string "¡un {STR_VAR_2} con {STR_VAR_1}!\p"
	.string "Estaría genial que formáramos\n"
	.string "equipo juntos, ¿qué me dices?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteMAccept::
	.string "¡De lujo!\n"
	.string "Espera a que nos registre, ¿vale?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteMReject::
	.string "Espero que la próxima vez me dejes\n"
	.string "unirme a ti, ¿te parece?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteFIntro::
	.string "¡Soy la TRIATLETA {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteFMon1::
	.string "Un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteFMon2Ask::
	.string "otro {STR_VAR_2} que sabe usar\n"
	.string "{STR_VAR_1}. Esa es mi pareja.\p"
	.string "¿Qué te parece?\n"
	.string "Diría que haríamos buen equipo.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteFAccept::
	.string "¡Me gusta esa respuesta!\n"
	.string "¡Haré el registro volando!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteFReject::
	.string "Me darás otra oportunidad para\n"
	.string "formar equipo, ¿verdad?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerMIntro::
	.string "¡Hola! ¡Muy buenas!\n"
	.string "¡Soy {STR_VAR_1} y soy NADADOR!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerMMon1::
	.string "¡Mira lo que he estado criando!\n"
	.string "Un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerMMon2Ask::
	.string "¡un {STR_VAR_2} con {STR_VAR_1}!\p"
	.string "Mola, ¿eh?\n"
	.string "¡También molaría hacer equipo!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerMAccept::
	.string "¡Muchas gracias!\n"
	.string "¡Voy a hacer esto del registro!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerMReject::
	.string "Si volvemos a vernos, tienes que\n"
	.string "hacer equipo conmigo. ¿Trato hecho?$"

