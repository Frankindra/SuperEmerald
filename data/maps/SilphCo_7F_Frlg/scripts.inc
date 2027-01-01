SilphCo_7F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SilphCo_7F_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, SilphCo_7F_OnTransition
	.byte 0

SilphCo_7F_OnLoad::
	call_if_unset FLAG_SILPH_7F_DOOR_1, EventScript_Close7FDoor1
	call_if_unset FLAG_SILPH_7F_DOOR_2, EventScript_Close7FDoor2
	call_if_unset FLAG_SILPH_7F_DOOR_3, EventScript_Close7FDoor3
	end

SilphCo_7F_OnTransition::
	call_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_7F_EventScript_SetObjRocketsGone
	end

SilphCo_7F_EventScript_SetObjRocketsGone::
	setobjectmovementtype LOCALID_SILPH_CO_7F_WORKER_M2, MOVEMENT_TYPE_FACE_UP
	return

SilphCo_7F_EventScript_LaprasGuy::
	lock
	faceplayer
	goto_if_set FLAG_GOT_LAPRAS_FROM_SILPH, SilphCo_7F_EventScript_AlreadyGotLapras
	msgbox SilphCo_7F_Text_LaprasNeedsTrainer
	setvar VAR_TEMP_1, SPECIES_LAPRAS
	givemon SPECIES_LAPRAS, 25
	goto_if_eq VAR_RESULT, 0, SilphCo_7F_EventScript_ReceiveLaprasParty
	goto_if_eq VAR_RESULT, 1, SilphCo_7F_EventScript_ReceiveLaprasPC
	goto_if_eq VAR_RESULT, 2, Common_EventScript_NoMoreRoomForPokemon
	release
	end

SilphCo_7F_EventScript_ReceiveLaprasParty::
	textcolor NPC_TEXT_COLOR_NEUTRAL
	playfanfare MUS_LEVEL_UP
	message SilphCo_7F_Text_ObtainedLaprasFromEmployee
	waitmessage
	waitfanfare
	bufferspeciesname STR_VAR_1, SPECIES_LAPRAS
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SilphCo_7F_EventScript_EndReceiveLapras
	call Common_EventScript_GetGiftMonPartySlot
	call Common_EventScript_NameReceivedPartyMon
	goto SilphCo_7F_EventScript_EndReceiveLapras
	end

SilphCo_7F_EventScript_ReceiveLaprasPC::
	textcolor NPC_TEXT_COLOR_NEUTRAL
	playfanfare MUS_LEVEL_UP
	message SilphCo_7F_Text_ObtainedLaprasFromEmployee
	waitmessage
	waitfanfare
	bufferspeciesname STR_VAR_1, SPECIES_LAPRAS
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SilphCo_7F_EventScript_LaprasTransferredToPC
	call Common_EventScript_NameReceivedBoxMon
	goto SilphCo_7F_EventScript_LaprasTransferredToPC
	end

SilphCo_7F_EventScript_LaprasTransferredToPC::
	call Common_EventScript_TransferredToPC
	goto SilphCo_7F_EventScript_EndReceiveLapras
	end

SilphCo_7F_EventScript_EndReceiveLapras::
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SilphCo_7F_Text_ExplainLapras
	setflag FLAG_GOT_LAPRAS_FROM_SILPH
	release
	end

SilphCo_7F_EventScript_AlreadyGotLapras::
	msgbox SilphCo_7F_Text_LaprasFarewell
	release
	end

SilphCo_7F_EventScript_WorkerM1::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_7F_EventScript_WorkerM1RocketsGone
	msgbox SilphCo_7F_Text_RocketsAfterMasterBall
	release
	end

SilphCo_7F_EventScript_WorkerM1RocketsGone::
	msgbox SilphCo_7F_Text_CanceledMasterBallProject
	release
	end

SilphCo_7F_EventScript_WorkerM2::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_7F_EventScript_WorkerM2RocketsGone
	msgbox SilphCo_7F_Text_BadIfTeamRocketTookOver
	release
	end

SilphCo_7F_EventScript_WorkerM2RocketsGone::
	msgbox SilphCo_7F_Text_RocketsGone
	release
	end

SilphCo_7F_EventScript_WorkerF::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_7F_EventScript_WorkerFRocketsGone
	msgbox SilphCo_7F_Text_ReallyDangerousHere
	release
	end

SilphCo_7F_EventScript_WorkerFRocketsGone::
	msgbox SilphCo_7F_Text_VisitorsWelcome
	release
	end

SilphCo_7F_EventScript_FloorSign::
	msgbox SilphCo_7F_Text_FloorSign, MSGBOX_SIGN
	end

SilphCo_7F_Text_LaprasNeedsTrainer::
	.string "Hemos criado un Lapras aquí,\n"
	.string "en Silph.\p"
	.string "Me gustaría que viera mundo con\n"
	.string "un Entrenador de Hoenn. ¿Cuidarás\l"
	.string "de él?$"

SilphCo_7F_Text_ObtainedLaprasFromEmployee::
	.string "¡{PLAYER} recibió un Lapras de\n"
	.string "manos del empleado de Silph!$"

SilphCo_7F_Text_ExplainLapras::
	.string "Es un Lapras.\n"
	.string "Es un Pokémon muy inteligente.\p"
	.string "Lo teníamos en el laboratorio,\n"
	.string "pero estará mucho mejor contigo.\p"
	.string "¡Creo que serás un buen Entrenador\n"
	.string "para Lapras!\p"
	.string "Nada muy bien.\n"
	.string "¡Te llevará por el agua!$"

SilphCo_7F_Text_LaprasFarewell::
	.string "Espero que Lapras pueda nadar por\n"
	.string "las aguas de Hoenn algún día.$"

SilphCo_7F_Text_RocketsAfterMasterBall::
	.string "El Team Rocket iba tras la Master\n"
	.string "Ball, que atrapa cualquier Pokémon.$"

SilphCo_7F_Text_CanceledMasterBallProject::
	.string "Mantuvimos el proyecto Master Ball\n"
	.string "en secreto tras el asalto.$"

SilphCo_7F_Text_BadIfTeamRocketTookOver::
	.string "Sería terrible que el Team Rocket\n"
	.string "se hiciera con Silph o los Pokémon.$"

SilphCo_7F_Text_RocketsGone::
	.string "El Team Rocket ya no está en Silph.\n"
	.string "Ya podemos volver al trabajo.$"

SilphCo_7F_Text_ReallyDangerousHere::
	.string "¡Eh, tú!\n"
	.string "¡Aquí hay mucho peligro!\p"
	.string "¿Has venido a salvarme?\n"
	.string "¡No puedes!$"

SilphCo_7F_Text_VisitorsWelcome::
	.string "Volvemos a recibir visitas desde\n"
	.string "que Silph reabrió. ¡Bienvenido!$"

SilphCo_7F_Text_FloorSign::
	.string "Sede Central de Silph S. A.\n"
	.string "Planta 7$"

