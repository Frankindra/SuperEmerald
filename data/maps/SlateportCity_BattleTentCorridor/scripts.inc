SlateportCity_BattleTentCorridor_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SlateportCity_BattleTentCorridor_OnFrame
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, SlateportCity_BattleTentCorridor_OnWarp
	.byte 0

	@ This is Slateport Tent's version of the Battle Factory Pre-Battle Room

SlateportCity_BattleTentCorridor_OnWarp:
	map_script_2 VAR_TEMP_1, 0, SlateportCity_BattleTentCorridor_EventScript_SetUpObjects
	.2byte 0

SlateportCity_BattleTentCorridor_EventScript_SetUpObjects::
	setvar VAR_TEMP_1, 1
	goto_if_ne VAR_0x8006, 1, SlateportCity_BattleTentCorridor_EventScript_TurnPlayerNorth
	setobjectxy LOCALID_SLATEPORT_TENT_CORRIDOR_ATTENDANT, 2, 2
	turnobject LOCALID_SLATEPORT_TENT_CORRIDOR_ATTENDANT, DIR_SOUTH
SlateportCity_BattleTentCorridor_EventScript_TurnPlayerNorth::
	turnobject LOCALID_PLAYER, DIR_NORTH
	end

SlateportCity_BattleTentCorridor_OnFrame:
	map_script_2 VAR_TEMP_0, 0, SlateportCity_BattleTentCorridor_EventScript_EnterCorridor
	.2byte 0

SlateportCity_BattleTentCorridor_EventScript_EnterCorridor::
	goto_if_eq VAR_0x8006, 1, SlateportCity_BattleTentCorridor_EventScript_ReturnToRoomFromBattle
	setvar VAR_TEMP_0, 1
	applymovement LOCALID_SLATEPORT_TENT_CORRIDOR_ATTENDANT, SlateportCity_BattleTentCorridor_Movement_AttendantEnter
	applymovement LOCALID_PLAYER, SlateportCity_BattleTentCorridor_Movement_PlayerEnter
	waitmovement 0
	goto_if_eq VAR_0x8006, 2, SlateportCity_BattleTentCorridor_EventScript_ResumeChallenge
	slateporttent_generaterentalmons
	slateporttent_generateopponentmons
	msgbox BattleFrontier_BattleFactoryPreBattleRoom_Text_HoldMonsChooseFromSelection, MSGBOX_DEFAULT
	fadescreen FADE_TO_BLACK
	slateporttent_rentmons
	waitstate
SlateportCity_BattleTentCorridor_EventScript_EnterBattleRoom::
	msgbox BattleFrontier_BattleFactoryPreBattleRoom_Text_RightThisWay, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SLATEPORT_TENT_CORRIDOR_ATTENDANT, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	opendoor 2, 1
	waitdooranim
	applymovement LOCALID_SLATEPORT_TENT_CORRIDOR_ATTENDANT, SlateportCity_BattleTentCorridor_Movement_AttendantExit
	applymovement LOCALID_PLAYER, SlateportCity_BattleTentCorridor_Movement_PlayerExit
	waitmovement 0
	closedoor 2, 1
	waitdooranim
	warp MAP_SLATEPORT_CITY_BATTLE_TENT_BATTLE_ROOM, 4, 4
	waitstate
	end

SlateportCity_BattleTentCorridor_EventScript_ReturnToRoomFromBattle::
	factory_setopponentmons
	factory_resethelditems
	msgbox BattleFrontier_BattleFactoryPreBattleRoom_Text_LetUsRestoreMons, MSGBOX_DEFAULT
	playfanfare MUS_HEAL
	waitfanfare
	special HealPlayerParty
SlateportCity_BattleTentCorridor_EventScript_AskReadyForOpponent::
	frontier_get FRONTIER_DATA_BATTLE_NUM
	call_if_eq VAR_RESULT, 1, SlateportCity_BattleTentCorridor_EventScript_ReadyFor2ndOpponent
	call_if_eq VAR_RESULT, 2, SlateportCity_BattleTentCorridor_EventScript_ReadyFor3rdOpponent
	multichoice 20, 6, MULTI_GO_ON_REST_RETIRE, TRUE
	switch VAR_RESULT
	case 0, SlateportCity_BattleTentCorridor_EventScript_AskSwapMon
	case 1, SlateportCity_BattleTentCorridor_EventScript_AskPauseChallenge
	case 2, SlateportCity_BattleTentCorridor_EventScript_AskRetireChallenge

SlateportCity_BattleTentCorridor_EventScript_AskPauseChallenge::
	msgbox BattleFrontier_BattleFactoryPreBattleRoom_Text_SaveAndQuitGame, MSGBOX_YESNO
	switch VAR_RESULT
	case NO, SlateportCity_BattleTentCorridor_EventScript_AskReadyForOpponent
	case YES, SlateportCity_BattleTentCorridor_EventScript_PauseChallenge
	case MULTI_B_PRESSED, SlateportCity_BattleTentCorridor_EventScript_AskReadyForOpponent

SlateportCity_BattleTentCorridor_EventScript_AskRetireChallenge::
	message BattleFrontier_BattleFactoryPreBattleRoom_Text_RetireFromChallenge
	waitmessage
	multichoicedefault 20, 8, MULTI_YESNO, 1, FALSE
	switch VAR_RESULT
	case 1, SlateportCity_BattleTentCorridor_EventScript_AskReadyForOpponent
	case 0, SlateportCity_BattleTent_EventScript_WarpToLobbyLost
	case MULTI_B_PRESSED, SlateportCity_BattleTentCorridor_EventScript_AskReadyForOpponent

SlateportCity_BattleTentCorridor_EventScript_AskSwapMon::
	slateporttent_generateopponentmons
	msgbox BattleFrontier_BattleFactoryPreBattleRoom_Text_LikeToSwapMon, MSGBOX_YESNO
	switch VAR_RESULT
	case NO, SlateportCity_BattleTentCorridor_EventScript_EnterBattleRoom
	case YES, SlateportCity_BattleTentCorridor_EventScript_SwapMons
	case MULTI_B_PRESSED, SlateportCity_BattleTentCorridor_EventScript_EnterBattleRoom

SlateportCity_BattleTentCorridor_EventScript_SwapMons::
	fadescreen FADE_TO_BLACK
	slateporttent_swapmons
	waitstate
	goto_if_eq VAR_RESULT, 1, SlateportCity_BattleTentCorridor_EventScript_EnterBattleRoom
	msgbox BattleFrontier_BattleFactoryPreBattleRoom_Text_YourSwapIsComplete, MSGBOX_DEFAULT
	goto SlateportCity_BattleTentCorridor_EventScript_EnterBattleRoom

SlateportCity_BattleTentCorridor_EventScript_ReadyFor2ndOpponent::
	message BattleFrontier_BattleFactoryPreBattleRoom_Text_ReadyFor2ndOpponent
	waitmessage
	return

SlateportCity_BattleTentCorridor_EventScript_ReadyFor3rdOpponent::
	message BattleFrontier_BattleFactoryPreBattleRoom_Text_ReadyFor3rdOpponent
	waitmessage
	return

SlateportCity_BattleTentCorridor_EventScript_PauseChallenge::
	message BattleFrontier_BattleFactoryPreBattleRoom_Text_SavingDataPleaseWait
	waitmessage
	slateporttent_save CHALLENGE_STATUS_PAUSED
	goto_if_eq VAR_RESULT, FALSE, SlateportCity_BattleTentCorridor_EventScript_PauseSaveFailed
	playse SE_SAVE
	waitse
	fadescreen FADE_TO_BLACK
	frontier_reset
	end

SlateportCity_BattleTentCorridor_EventScript_PauseSaveFailed::
	msgbox FallarborTown_BattleTentBattleRoom_Text_PauseSaveFailed, MSGBOX_DEFAULT
	goto SlateportCity_BattleTentCorridor_EventScript_AskReadyForOpponent

SlateportCity_BattleTentCorridor_EventScript_ResumeChallenge::
	special SavePlayerParty
	factory_setparties 0
	goto SlateportCity_BattleTentCorridor_EventScript_AskReadyForOpponent

SlateportCity_BattleTentCorridor_Movement_PlayerEnter:
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

SlateportCity_BattleTentCorridor_Movement_PlayerExit:
	walk_up
	walk_up
	set_invisible
	step_end

SlateportCity_BattleTentCorridor_Movement_AttendantEnter:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_in_place_faster_down
	step_end

SlateportCity_BattleTentCorridor_Movement_AttendantExit:
	walk_up
	set_invisible
	step_end

@ Leftover text from when this was a Contest Hall in R/S
@ Unused
SlateportCity_ContestHall_Text_AdviceForContests:
	.string "¿Quieres un buen consejito\n"
	.string "para los concursos?\p"
	.string "Usar cierto movimiento tras otro\n"
	.string "movimiento concreto a veces llama\l"
	.string "más la atención.\p"
	.string "Si sabes lo que haces, puedes\n"
	.string "sacar mucha puntuación al exhibirte.\p"
	.string "Claro que tus rivales intentarán\n"
	.string "estropear el número de tu Pokémon.$"

@ Unused
SlateportCity_ContestHall_Text_MyPapaIsContestJudge:
	.string "Mi papá es JUEZ de concursos.\p"
	.string "¿Qué debería ser cuando sea mayor:\n"
	.string "JUEZ o Líder de Gimnasio?$"

@ Unused
SlateportCity_ContestHall_Text_ImLikeMajorlyCheesed:
	.string "Oye, tío, estoy súper mosqueado,\n"
	.string "¿sabes? O sea, ¿sabes?, solo quería\l"
	.string "saber por qué mi Pokémon nunca\l"
	.string "ganaba, ¿sabes?, o sea, ¿eh?\p"
	.string "Así que, o sea, le solté mi rollo\n"
	.string "al JUEZ, ¿sabes?, que es gratis.\p"
	.string "¡Y ni me escuchó, o sea, fuerte!\n"
	.string "¡Un rollo total, tío!\p"
	.string "¡Oye, o sea, tú! ¡Ni mu, ¿eh?!\n"
	.string "¡Tú, o sea, toma esto!$"

@ Unused
SlateportCity_ContestHall_Text_ExplainTorment:
	.string "Eso es la MT41, ¿sabes?\n"
	.string "Es TORMENTO, ¿me oyes?\p"
	.string "O sea, impide al rival usar el\n"
	.string "mismo ataque dos veces seguidas.\p"
	.string "Oye, escúchame bien, o sea,\n"
	.string "¡yo no te estoy atormentando!$"

@ Unused
SlateportCity_ContestHall_Text_MCStepUpTakePartInContest:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Presentador:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Vaya, vaya!\n"
	.string "¿Pero qué Pokémon más elegante?\p"
	.string "¡Por favor! ¡Pasa adelante y\n"
	.string "participa en los concursos!\p"
	.string "¡Lo harás genial! ¡Estoy seguro!\n"
	.string "¡Mi vista nunca me falla!$"

@ Unused
SlateportCity_ContestHall_Text_JudgeWouldntDoToMissContest:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Juez:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola, hola!\n"
	.string "¡Veo que eres Entrenador!\p"
	.string "¡Entonces no puedes perderte\n"
	.string "un concurso Pokémon!\p"
	.string "¡Consigue un PASE CONCURSO en\n"
	.string "Pueblo Verdegal y participa!$"

@ Unused
SlateportCity_ContestHall_Text_ItsAppealTime:
	.string "¡Hora de exhibirse!\n"
	.string "¿Con qué debería empezar?$"

@ Unused
SlateportCity_ContestHall_Text_DidntPayAttentionToAppeal:
	.string "No hicieron mucho caso a la\n"
	.string "exhibición de mi Pokémon…\p"
	.string "Jum, ese JUEZ no sabe apreciar\n"
	.string "lo bueno ni teniéndolo delante.$"

@ Unused
SlateportCity_ContestHall_Text_RewardWithSageAdvice:
	.string "¡Hola! Tienes que ser muy fan para\n"
	.string "acercarte tanto a la acción.\p"
	.string "Premiaré tu entusiasmo con\n"
	.string "un sabio consejo.\p"
	.string "Si un movimiento gusta mucho,\n"
	.string "el público se emocionará.\p"
	.string "El Pokémon que se exhiba justo\n"
	.string "cuando todos estén emocionados…\p"
	.string "¡Seguro que pasa algo bueno!$"

@ Unused
SlateportCity_ContestHall_Text_MoreFreakedOutThanMon:
	.string "¡No puedo! ¡Estoy más nervioso\n"
	.string "que mi propio Pokémon!\p"
	.string "¡Estoy temblando y me va a mil!$"

@ Unused
SlateportCity_ContestHall_Text_BattleAndContestAlike:
	.string "Un combate y un concurso no son\n"
	.string "lo mismo, pero también se parecen.\p"
	.string "Tienes que esforzarte y creer\n"
	.string "en el Pokémon que has criado.$"

@ Unused
SlateportCity_ContestHall_Text_MonLooksOnTopOfGame:
	.string "Ese Pokémon parece estar en plena\n"
	.string "forma, ¿eh?\p"
	.string "Un Pokémon que puntúa bien en la\n"
	.string "evaluación secundaria parece más\l"
	.string "relajado al hacer exhibiciones.$"

@ Unused
SlateportCity_ContestHall_Text_MyMonBetterThanThatLot:
	.string "¿Has visto qué cuadro más triste?\p"
	.string "Je, ¡mi Pokémon es mucho mejor\n"
	.string "que todo ese grupo!$"

@ Unused
SlateportCity_ContestHall_Text_GetUrgeToMoveWithMon:
	.string "¿No te entran ganas de moverte\n"
	.string "con los Pokémon cuando hacen una\l"
	.string "exhibición llena de energía?$"

@ Unused
SlateportCity_ContestHall_Text_HyperRankStage:
	.string "Concursos Pokémon\n"
	.string "¡NIVEL AVANZADO!$"

