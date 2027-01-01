BattleFrontier_BattlePyramidFloor_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, BattleFrontier_BattlePyramidFloor_OnResume
	map_script MAP_SCRIPT_ON_FRAME_TABLE, BattleFrontier_BattlePyramidFloor_OnFrame
	map_script MAP_SCRIPT_ON_TRANSITION, BattleFrontier_BattlePyramidFloor_OnTransition
	.byte 0

BattleFrontier_BattlePyramidFloor_OnFrame:
	map_script_2 VAR_TEMP_D, 1, BattleFrontier_BattlePyramidFloor_EventScript_UpdateLight
	map_script_2 VAR_TEMP_PLAYING_PYRAMID_MUSIC, 0, BattleFrontier_BattlePyramidFloor_EventScript_PlayPyramidMusic
	map_script_2 VAR_TEMP_F, 1, BattleFrontier_BattlePyramidFloor_EventScript_ShowMapName
	.2byte 0

BattleFrontier_BattlePyramidFloor_EventScript_UpdateLight::
	lockall
	@ pyramid_updatelight, cant use macro because it straddles the loop
	setvar VAR_0x8004, BATTLE_PYRAMID_FUNC_UPDATE_LIGHT
	setvar VAR_0x8005, 4
	setvar VAR_0x8006, PYRAMID_LIGHT_INCR_RADIUS
	setvar VAR_0x8007, SE_SAVE
	setvar VAR_RESULT, 0
BattleFrontier_BattlePyramidFloor_EventScript_UpdateLightLoop::
	special CallBattlePyramidFunction
	delay 2
	goto_if_ne VAR_RESULT, 2, BattleFrontier_BattlePyramidFloor_EventScript_UpdateLightLoop
	setvar VAR_TEMP_D, 0
	releaseall
	end

BattleFrontier_BattlePyramidFloor_EventScript_ShowMapName::
	special ShowMapNamePopup
	setvar VAR_TEMP_F, 0
	end

BattleFrontier_BattlePyramidFloor_EventScript_PlayPyramidMusic::
	playbgm MUS_B_PYRAMID, FALSE
	setvar VAR_TEMP_PLAYING_PYRAMID_MUSIC, 1
	end

BattleFrontier_BattlePyramidFloor_OnResume:
	pyramid_setfloorpal
	frontier_getstatus
	switch VAR_TEMP_CHALLENGE_STATUS
	case 0, BattleFrontier_BattlePyramidFloor_EventScript_ReadyChallenge
	case CHALLENGE_STATUS_SAVING, BattleFrontier_BattlePyramid_EventScript_WarpToLobby
	case CHALLENGE_STATUS_PAUSED, BattleFrontier_BattlePyramidFloor_EventScript_ReadyChallenge
	frontier_get FRONTIER_DATA_BATTLE_OUTCOME
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, BattleFrontier_BattlePyramidFloor_EventScript_ResetParty
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, BattleFrontier_BattlePyramidFloor_EventScript_ResetParty
	goto_if_eq VAR_RESULT, 0, BattleFrontier_BattlePyramidFloor_EventScript_ResetParty
	goto_if_eq VAR_RESULT, B_OUTCOME_LOST, BattleFrontier_BattlePyramid_EventScript_WarpToLobbyLost
	goto_if_eq VAR_RESULT, B_OUTCOME_DREW, BattleFrontier_BattlePyramid_EventScript_WarpToLobbyLost
	goto_if_eq VAR_RESULT, B_OUTCOME_FORFEITED, BattleFrontier_BattlePyramid_EventScript_WarpToLobbyLost
	frontier_isbattletype BATTLE_TYPE_TRAINER  @ VAR_RESULT seems to be ignored here
	setvar VAR_TEMP_D, 1
BattleFrontier_BattlePyramidFloor_EventScript_ResetParty::
	pyramid_resetparty
	end

BattleFrontier_BattlePyramid_EventScript_WarpToLobbyLost::
	frontier_set FRONTIER_DATA_CHALLENGE_STATUS, CHALLENGE_STATUS_LOST
	pyramid_set PYRAMID_DATA_TRAINER_FLAGS, 255
BattleFrontier_BattlePyramid_EventScript_WarpToLobby::
	pyramid_updatelight 0, PYRAMID_LIGHT_SET_RADIUS
	pyramid_clearhelditems
	special HealPlayerParty
	warpsilent MAP_BATTLE_FRONTIER_BATTLE_PYRAMID_LOBBY, 7, 13
	waitstate
	end

BattleFrontier_BattlePyramidFloor_EventScript_ReadyChallenge::
	pyramid_save CHALLENGE_STATUS_SAVING
	special SavePlayerParty
	frontier_set FRONTIER_DATA_CHALLENGE_STATUS, 0
	pyramid_settrainers
	frontier_setpartyorder FRONTIER_PARTY_SIZE
	setvar VAR_TEMP_F, 1
	end

BattleFrontier_BattlePyramidFloor_OnTransition:
	call BattleFrontier_BattlePyramidFloor_EventScript_SetLightRadius
	setvar VAR_TEMP_F, 1
	end

BattleFrontier_BattlePyramidFloor_EventScript_SetLightRadius::
	pyramid_updatelight 32, PYRAMID_LIGHT_SET_RADIUS
	return

BattlePyramid_WarpToNextFloor::
	call BattleFrontier_EventScript_IncrementWinStreak
	frontier_get FRONTIER_DATA_BATTLE_NUM  @ Floor number
	addvar VAR_RESULT, 1
	frontier_set FRONTIER_DATA_BATTLE_NUM, VAR_RESULT
	goto_if_eq VAR_RESULT, 7, BattlePyramid_WarpToTop
	pyramid_seedfloor
	frontier_set FRONTIER_DATA_CHALLENGE_STATUS, 0
	setvar VAR_RESULT, 0
	warp MAP_BATTLE_FRONTIER_BATTLE_PYRAMID_FLOOR, 1, 1
	waitstate
	end

BattlePyramid_WarpToTop::
	warp MAP_BATTLE_FRONTIER_BATTLE_PYRAMID_TOP, 17, 17
	waitstate
	end

BattlePyramid_TrainerBattle::
	facilitytrainerbattle FACILITY_BATTLE_PYRAMID
	pyramid_showhint
	waitmessage
	waitbuttonpress
	closemessage
	releaseall
	end

BattlePyramid_FindItemBall::
	pyramid_setitem
	callstd STD_FIND_ITEM
	goto_if_eq VAR_0x8007, 0, BattlePyramid_FindItemBallEnd
	pyramid_hideitem
BattlePyramid_FindItemBallEnd::
	end

BattlePyramid_Retire::
	goto BattleFrontier_BattlePyramid_EventScript_WarpToLobbyLost

@ Also used by Trainer Hill
BattleFacility_TrainerBattle_PlaceholderText:
	.string "Este es un mensaje de prueba.$"

gText_BattlePyramidConfirmRest::
	.string "Se guardará tu desafío de la\n"
	.string "Pirámide Batalla para salir ahora.\l"
	.string "¿De acuerdo?$"

gText_BattlePyramidConfirmRetire::
	.string "¿Seguro que quieres abandonar tu\n"
	.string "desafío de la PIRÁMIDE?$"

BattlePyramid_Text_ExitHintUp1::
	.string "La salida de esta planta está en\n"
	.string "esa dirección: {UP_ARROW}$"

BattlePyramid_Text_ExitHintLeft1::
	.string "La salida de esta planta está en\n"
	.string "esa dirección: {LEFT_ARROW}$"

BattlePyramid_Text_ExitHintRight1::
	.string "La salida de esta planta está en\n"
	.string "esa dirección: {RIGHT_ARROW}$"

BattlePyramid_Text_ExitHintDown1::
	.string "La salida de esta planta está en\n"
	.string "esa dirección: {DOWN_ARROW}$"

BattlePyramid_Text_ExitHintUp2::
	.string "La salida de esta planta está en\n"
	.string "la dirección {UP_ARROW}.$"

BattlePyramid_Text_ExitHintLeft2::
	.string "La salida de esta planta está\n"
	.string "en dirección {LEFT_ARROW}.$"

BattlePyramid_Text_ExitHintRight2::
	.string "La salida de esta planta está\n"
	.string "en dirección {RIGHT_ARROW}.$"

BattlePyramid_Text_ExitHintDown2::
	.string "La salida de esta planta está\n"
	.string "en dirección {DOWN_ARROW}.$"

BattlePyramid_Text_ExitHintUp3::
	.string "La salida está\n"
	.string "por ahí: {UP_ARROW}.$"

BattlePyramid_Text_ExitHintLeft3::
	.string "La salida está\n"
	.string "por ahí: {LEFT_ARROW}.$"

BattlePyramid_Text_ExitHintRight3::
	.string "La salida está\n"
	.string "por ahí: {RIGHT_ARROW}.$"

BattlePyramid_Text_ExitHintDown3::
	.string "La salida está\n"
	.string "por ahí: {DOWN_ARROW}.$"

BattlePyramid_Text_ExitHintUp4::
	.string "En esta planta, la salida está\n"
	.string "en algún punto en dirección {UP_ARROW}.$"

BattlePyramid_Text_ExitHintLeft4::
	.string "En esta planta, la salida está\n"
	.string "en algún punto en dirección {LEFT_ARROW}.$"

BattlePyramid_Text_ExitHintRight4::
	.string "En esta planta, la salida está\n"
	.string "en algún punto en dirección {RIGHT_ARROW}.$"

BattlePyramid_Text_ExitHintDown4::
	.string "En esta planta, la salida está\n"
	.string "en algún punto en dirección {DOWN_ARROW}.$"

BattlePyramid_Text_ExitHintUp5::
	.string "¿La salida?\n"
	.string "Está por ahí: {UP_ARROW}.$"

BattlePyramid_Text_ExitHintLeft5::
	.string "¿La salida?\n"
	.string "Está por ahí: {LEFT_ARROW}.$"

BattlePyramid_Text_ExitHintRight5::
	.string "¿La salida?\n"
	.string "Está por ahí: {RIGHT_ARROW}.$"

BattlePyramid_Text_ExitHintDown5::
	.string "¿La salida?\n"
	.string "Está por ahí: {DOWN_ARROW}.$"

BattlePyramid_Text_ExitHintUp6::
	.string "Resulta que la salida está\n"
	.string "en dirección {UP_ARROW}.$"

BattlePyramid_Text_ExitHintLeft6::
	.string "Resulta que la salida está\n"
	.string "en dirección {LEFT_ARROW}.$"

BattlePyramid_Text_ExitHintRight6::
	.string "Resulta que la salida está\n"
	.string "en dirección {RIGHT_ARROW}.$"

BattlePyramid_Text_ExitHintDown6::
	.string "Resulta que la salida está\n"
	.string "en dirección {DOWN_ARROW}.$"

BattlePyramid_Text_EightItemsRemaining1::
	.string "¿Buscas objetos?\p"
	.string "Aún quedan ocho objetos\n"
	.string "por encontrar.$"

BattlePyramid_Text_SevenItemsRemaining1::
	.string "¿Buscas objetos?\p"
	.string "Aún quedan siete objetos\n"
	.string "por encontrar.$"

BattlePyramid_Text_SixItemsRemaining1::
	.string "¿Buscas objetos?\p"
	.string "Aún quedan seis objetos\n"
	.string "por encontrar.$"

BattlePyramid_Text_FiveItemsRemaining1::
	.string "¿Buscas objetos?\p"
	.string "Aún quedan cinco objetos\n"
	.string "por encontrar.$"

BattlePyramid_Text_FourItemsRemaining1::
	.string "¿Buscas objetos?\p"
	.string "Aún quedan cuatro objetos\n"
	.string "por encontrar.$"

BattlePyramid_Text_ThreeItemsRemaining1::
	.string "¿Buscas objetos?\p"
	.string "Aún quedan tres objetos\n"
	.string "por encontrar.$"

BattlePyramid_Text_TwoItemsRemaining1::
	.string "¿Buscas objetos?\p"
	.string "Aún quedan dos objetos\n"
	.string "por encontrar.$"

BattlePyramid_Text_OneItemRemaining1::
	.string "¿Buscas objetos?\p"
	.string "Aún queda un objeto\n"
	.string "por encontrar.$"

BattlePyramid_Text_ZeroItemsRemaining1::
	.string "¿Buscas objetos?\p"
	.string "¡Ya no queda nada\n"
	.string "por encontrar!$"

BattlePyramid_Text_EightItemsRemaining2::
	.string "Como has ganado, ¡te contaré\n"
	.string "un secretito!\p"
	.string "Hay ocho objetos\n"
	.string "esparcidos por aquí.$"

BattlePyramid_Text_SevenItemsRemaining2::
	.string "Como has ganado, ¡te contaré\n"
	.string "un secretito!\p"
	.string "Quedan siete objetos\n"
	.string "esparcidos por aquí.$"

BattlePyramid_Text_SixItemsRemaining2::
	.string "Como has ganado, ¡te contaré\n"
	.string "un secretito!\p"
	.string "Quedan seis objetos\n"
	.string "esparcidos por aquí.$"

BattlePyramid_Text_FiveItemsRemaining2::
	.string "Como has ganado, ¡te contaré\n"
	.string "un secretito!\p"
	.string "Quedan cinco objetos\n"
	.string "esparcidos por aquí.$"

BattlePyramid_Text_FourItemsRemaining2::
	.string "Como has ganado, ¡te contaré\n"
	.string "un secretito!\p"
	.string "Quedan cuatro objetos\n"
	.string "esparcidos por aquí.$"

BattlePyramid_Text_ThreeItemsRemaining2::
	.string "Como has ganado, ¡te contaré\n"
	.string "un secretito!\p"
	.string "Quedan tres objetos\n"
	.string "esparcidos por aquí.$"

BattlePyramid_Text_TwoItemsRemaining2::
	.string "Como has ganado, ¡te contaré\n"
	.string "un secretito!\p"
	.string "Quedan dos objetos\n"
	.string "esparcidos por aquí.$"

BattlePyramid_Text_OneItemRemaining2::
	.string "Como has ganado, ¡te contaré\n"
	.string "un secretito!\p"
	.string "Solo queda un objeto\n"
	.string "esparcido por aquí.$"

BattlePyramid_Text_ZeroItemsRemaining2::
	.string "Como has ganado, ¡te contaré\n"
	.string "un secretito!\p"
	.string "Ya no queda nada\n"
	.string "esparcido por aquí.$"

BattlePyramid_Text_EightItemsRemaining3::
	.string "¿Cómo vas de reservas de objetos?\p"
	.string "Calculo que quedan ocho objetos\n"
	.string "por encontrar en esta planta.$"

BattlePyramid_Text_SevenItemsRemaining3::
	.string "¿Cómo vas de reservas de objetos?\p"
	.string "Calculo que quedan siete objetos\n"
	.string "por encontrar en esta planta.$"

BattlePyramid_Text_SixItemsRemaining3::
	.string "¿Cómo vas de reservas de objetos?\p"
	.string "Calculo que quedan seis objetos\n"
	.string "por encontrar en esta planta.$"

BattlePyramid_Text_FiveItemsRemaining3::
	.string "¿Cómo vas de reservas de objetos?\p"
	.string "Calculo que quedan cinco objetos\n"
	.string "por encontrar en esta planta.$"

BattlePyramid_Text_FourItemsRemaining3::
	.string "¿Cómo vas de reservas de objetos?\p"
	.string "Calculo que quedan cuatro objetos\n"
	.string "por encontrar en esta planta.$"

BattlePyramid_Text_ThreeItemsRemaining3::
	.string "¿Cómo vas de reservas de objetos?\p"
	.string "Calculo que quedan tres objetos\n"
	.string "por encontrar en esta planta.$"

BattlePyramid_Text_TwoItemsRemaining3::
	.string "¿Cómo vas de reservas de objetos?\p"
	.string "Calculo que quedan dos objetos\n"
	.string "por encontrar en esta planta.$"

BattlePyramid_Text_OneItemRemaining3::
	.string "¿Cómo vas de reservas de objetos?\p"
	.string "Calculo que solo queda un objeto\n"
	.string "por encontrar en esta planta.$"

BattlePyramid_Text_ZeroItemsRemaining3::
	.string "¿Cómo vas de reservas de objetos?\p"
	.string "Calculo que no quedan más objetos\n"
	.string "por encontrar en esta planta.\l"
	.string "¡Cuídate mucho!$"

BattlePyramid_Text_EightItemsRemaining4::
	.string "Eres fuerte, ¡así que te has\n"
	.string "ganado una pista!\p"
	.string "Parece que hay otros ocho\n"
	.string "objetos por el suelo.$"

BattlePyramid_Text_SevenItemsRemaining4::
	.string "Eres fuerte, ¡así que te has\n"
	.string "ganado una pista!\p"
	.string "Parece que hay otros siete\n"
	.string "objetos por el suelo.$"

BattlePyramid_Text_SixItemsRemaining4::
	.string "Eres fuerte, ¡así que te has\n"
	.string "ganado una pista!\p"
	.string "Parece que hay otros seis\n"
	.string "objetos por el suelo.$"

BattlePyramid_Text_FiveItemsRemaining4::
	.string "Eres fuerte, ¡así que te has\n"
	.string "ganado una pista!\p"
	.string "Parece que hay otros cinco\n"
	.string "objetos por el suelo.$"

BattlePyramid_Text_FourItemsRemaining4::
	.string "Eres fuerte, ¡así que te has\n"
	.string "ganado una pista!\p"
	.string "Parece que hay otros cuatro\n"
	.string "objetos por el suelo.$"

BattlePyramid_Text_ThreeItemsRemaining4::
	.string "Eres fuerte, ¡así que te has\n"
	.string "ganado una pista!\p"
	.string "Parece que hay otros tres\n"
	.string "objetos por el suelo.$"

BattlePyramid_Text_TwoItemsRemaining4::
	.string "Eres fuerte, ¡así que te has\n"
	.string "ganado una pista!\p"
	.string "Parece que hay otros dos\n"
	.string "objetos por el suelo.$"

BattlePyramid_Text_OneItemRemaining4::
	.string "Eres fuerte, ¡así que te has\n"
	.string "ganado una pista!\p"
	.string "Parece que solo hay un objeto\n"
	.string "más por el suelo.$"

BattlePyramid_Text_ZeroItemsRemaining4::
	.string "Eres fuerte, ¡así que te has\n"
	.string "ganado una pista!\p"
	.string "Parece que ya no hay más\n"
	.string "objetos por el suelo.$"

BattlePyramid_Text_EightItemsRemaining5::
	.string "En esta planta de la PIRÁMIDE,\n"
	.string "dicen que hay ocho objetos…$"

BattlePyramid_Text_SevenItemsRemaining5::
	.string "En esta planta de la PIRÁMIDE,\n"
	.string "dicen que hay siete objetos…$"

BattlePyramid_Text_SixItemsRemaining5::
	.string "En esta planta de la PIRÁMIDE,\n"
	.string "dicen que hay seis objetos…$"

BattlePyramid_Text_FiveItemsRemaining5::
	.string "En esta planta de la PIRÁMIDE,\n"
	.string "dicen que hay cinco objetos…$"

BattlePyramid_Text_FourItemsRemaining5::
	.string "En esta planta de la PIRÁMIDE,\n"
	.string "dicen que hay cuatro objetos…$"

BattlePyramid_Text_ThreeItemsRemaining5::
	.string "En esta planta de la PIRÁMIDE,\n"
	.string "dicen que hay tres objetos…$"

BattlePyramid_Text_TwoItemsRemaining5::
	.string "En esta planta de la PIRÁMIDE,\n"
	.string "dicen que hay dos objetos…$"

BattlePyramid_Text_OneItemRemaining5::
	.string "En esta planta de la PIRÁMIDE,\n"
	.string "dicen que hay un objeto…$"

BattlePyramid_Text_ZeroItemsRemaining5::
	.string "En esta planta de la PIRÁMIDE,\n"
	.string "dicen que no hay objetos…$"

BattlePyramid_Text_EightItemsRemaining6::
	.string "¿Has recogido algún objeto?\p"
	.string "Creo que hay otros ocho\n"
	.string "objetos en esta planta.$"

BattlePyramid_Text_SevenItemsRemaining6::
	.string "¿Has recogido algún objeto?\p"
	.string "Creo que hay otros siete\n"
	.string "objetos en esta planta.$"

BattlePyramid_Text_SixItemsRemaining6::
	.string "¿Has recogido algún objeto?\p"
	.string "Creo que hay otros seis\n"
	.string "objetos en esta planta.$"

BattlePyramid_Text_FiveItemsRemaining6::
	.string "¿Has recogido algún objeto?\p"
	.string "Creo que hay otros cinco\n"
	.string "objetos en esta planta.$"

BattlePyramid_Text_FourItemsRemaining6::
	.string "¿Has recogido algún objeto?\p"
	.string "Creo que hay otros cuatro\n"
	.string "objetos en esta planta.$"

BattlePyramid_Text_ThreeItemsRemaining6::
	.string "¿Has recogido algún objeto?\p"
	.string "Creo que hay otros tres\n"
	.string "objetos en esta planta.$"

BattlePyramid_Text_TwoItemsRemaining6::
	.string "¿Has recogido algún objeto?\p"
	.string "Creo que hay otros dos\n"
	.string "objetos en esta planta.$"

BattlePyramid_Text_OneItemRemaining6::
	.string "¿Has recogido algún objeto?\p"
	.string "Creo que hay un objeto\n"
	.string "más en esta planta.$"

BattlePyramid_Text_ZeroItemsRemaining6::
	.string "¿Has recogido algún objeto?\p"
	.string "Creo que ya no hay más\n"
	.string "objetos en esta planta.$"

BattlePyramid_Text_SevenTrainersRemaining1::
	.string "¡Has estado genial!\p"
	.string "¡Pero aparte de mí, aún quedan\n"
	.string "siete entrenadores muy duros!$"

BattlePyramid_Text_SixTrainersRemaining1::
	.string "¡Has estado genial!\p"
	.string "¡Pero aparte de mí, aún quedan\n"
	.string "seis entrenadores muy duros!$"

BattlePyramid_Text_FiveTrainersRemaining1::
	.string "¡Has estado genial!\p"
	.string "¡Pero aparte de mí, aún quedan\n"
	.string "cinco entrenadores muy duros!$"

BattlePyramid_Text_FourTrainersRemaining1::
	.string "¡Has estado genial!\p"
	.string "¡Pero aparte de mí, aún quedan\n"
	.string "cuatro entrenadores muy duros!$"

BattlePyramid_Text_ThreeTrainersRemaining1::
	.string "¡Has estado genial!\p"
	.string "¡Pero aparte de mí, aún quedan\n"
	.string "tres entrenadores muy duros!$"

BattlePyramid_Text_TwoTrainersRemaining1::
	.string "¡Has estado genial!\p"
	.string "¡Pero aparte de mí, aún quedan\n"
	.string "dos entrenadores muy duros!$"

BattlePyramid_Text_OneTrainersRemaining1::
	.string "¡Has estado genial!\p"
	.string "¡Pero aparte de mí, aún queda\n"
	.string "un entrenador muy duro!$"

BattlePyramid_Text_ZeroTrainersRemaining1::
	.string "¡Has estado genial!\p"
	.string "¡Ya no queda nadie que\n"
	.string "pueda vencerte!$"

BattlePyramid_Text_SevenTrainersRemaining2::
	.string "¡Qué rabia me da!\p"
	.string "¡Pero quedan siete entrenadores!\n"
	.string "¡Alguien te bajará los humos!$"

BattlePyramid_Text_SixTrainersRemaining2::
	.string "¡Qué rabia me da!\p"
	.string "¡Pero quedan seis entrenadores!\n"
	.string "¡Alguien te bajará los humos!$"

BattlePyramid_Text_FiveTrainersRemaining2::
	.string "¡Qué rabia me da!\p"
	.string "¡Pero quedan cinco entrenadores!\n"
	.string "¡Alguien te bajará los humos!$"

BattlePyramid_Text_FourTrainersRemaining2::
	.string "¡Qué rabia me da!\p"
	.string "¡Pero quedan cuatro entrenadores!\n"
	.string "¡Alguien te bajará los humos!$"

BattlePyramid_Text_ThreeTrainersRemaining2::
	.string "¡Qué rabia me da!\p"
	.string "¡Pero quedan tres entrenadores!\n"
	.string "¡Alguien te bajará los humos!$"

BattlePyramid_Text_TwoTrainersRemaining2::
	.string "¡Qué rabia me da!\p"
	.string "¡Pero quedan dos entrenadores!\n"
	.string "¡Alguien te bajará los humos!$"

BattlePyramid_Text_OneTrainersRemaining2::
	.string "¡Qué rabia me da!\p"
	.string "¡Pero aún queda un entrenador!\n"
	.string "¡Seguro que te baja los humos!$"

BattlePyramid_Text_ZeroTrainersRemaining2::
	.string "¡Qué rabia me da!\p"
	.string "¡Pero ya no quedan entrenadores\n"
	.string "que puedan enfrentarse a ti!$"

BattlePyramid_Text_SevenTrainersRemaining3::
	.string "¡Eso es impresionante!\p"
	.string "Pero hay otros siete entrenadores\n"
	.string "en esta planta. ¿Podrás con todos?$"

BattlePyramid_Text_SixTrainersRemaining3::
	.string "¡Es impresionante!\p"
	.string "Pero quedan seis Entrenadores más\n"
	.string "en esta planta. ¿Podrás con todos?$"

BattlePyramid_Text_FiveTrainersRemaining3::
	.string "¡Es impresionante!\p"
	.string "Pero quedan cinco Entrenadores más\n"
	.string "en esta planta. ¿Podrás con todos?$"

BattlePyramid_Text_FourTrainersRemaining3::
	.string "¡Es impresionante!\p"
	.string "Pero quedan cuatro Entrenadores más\n"
	.string "en esta planta. ¿Podrás con todos?$"

BattlePyramid_Text_ThreeTrainersRemaining3::
	.string "¡Es impresionante!\p"
	.string "Pero quedan tres Entrenadores más\n"
	.string "en esta planta. ¿Podrás con todos?$"

BattlePyramid_Text_TwoTrainersRemaining3::
	.string "¡Es impresionante!\p"
	.string "Pero quedan dos Entrenadores más\n"
	.string "en esta planta. ¿Podrás con ambos?$"

BattlePyramid_Text_OneTrainersRemaining3::
	.string "¡Es impresionante!\p"
	.string "Pero aún queda un Entrenador más\n"
	.string "en esta planta. ¿Lograrás vencer?$"

BattlePyramid_Text_ZeroTrainersRemaining3::
	.string "¡Es impresionante!\p"
	.string "Ya has derrotado a todos los\n"
	.string "Entrenadores de esta planta.$"

BattlePyramid_Text_SevenTrainersRemaining4::
	.string "Quizá puedas vencer sin problemas\n"
	.string "a los siete Entrenadores que quedan\l"
	.string "en esta planta.$"

BattlePyramid_Text_SixTrainersRemaining4::
	.string "Quizá puedas vencer sin problemas\n"
	.string "a los seis Entrenadores que quedan\l"
	.string "en esta planta.$"

BattlePyramid_Text_FiveTrainersRemaining4::
	.string "Quizá puedas vencer sin problemas\n"
	.string "a los cinco Entrenadores que quedan\l"
	.string "en esta planta.$"

BattlePyramid_Text_FourTrainersRemaining4::
	.string "Quizá puedas vencer sin problemas\n"
	.string "a los cuatro Entrenadores que\l"
	.string "quedan en esta planta.$"

BattlePyramid_Text_ThreeTrainersRemaining4::
	.string "Quizá puedas vencer sin problemas\n"
	.string "a los tres Entrenadores que quedan\l"
	.string "en esta planta.$"

BattlePyramid_Text_TwoTrainersRemaining4::
	.string "Quizá puedas vencer sin problemas\n"
	.string "a los dos Entrenadores que quedan\l"
	.string "en esta planta.$"

BattlePyramid_Text_OneTrainersRemaining4::
	.string "Quizá puedas rematar la faena con\n"
	.string "el único Entrenador que queda en\l"
	.string "esta planta.$"

BattlePyramid_Text_ZeroTrainersRemaining4::
	.string "Ya no queda ni una sola persona\n"
	.string "que pueda derrotarte ahora…$"

BattlePyramid_Text_SevenTrainersRemaining5::
	.string "Puede que seas capaz de vencer a\n"
	.string "los siete Entrenadores expertos\l"
	.string "que quedan.$"

BattlePyramid_Text_SixTrainersRemaining5::
	.string "Puede que seas capaz de vencer a\n"
	.string "los seis Entrenadores expertos\l"
	.string "que quedan.$"

BattlePyramid_Text_FiveTrainersRemaining5::
	.string "Puede que seas capaz de vencer a\n"
	.string "los cinco Entrenadores expertos\l"
	.string "que quedan.$"

BattlePyramid_Text_FourTrainersRemaining5::
	.string "Puede que seas capaz de vencer a\n"
	.string "los cuatro Entrenadores expertos\l"
	.string "que quedan.$"

BattlePyramid_Text_ThreeTrainersRemaining5::
	.string "Puede que seas capaz de vencer a\n"
	.string "los tres Entrenadores expertos\l"
	.string "que quedan.$"

BattlePyramid_Text_TwoTrainersRemaining5::
	.string "Puede que seas capaz de vencer a\n"
	.string "los dos Entrenadores expertos\l"
	.string "que quedan.$"

BattlePyramid_Text_OneTrainersRemaining5::
	.string "Puede que seas capaz de vencer al\n"
	.string "único Entrenador experto que queda.$"

BattlePyramid_Text_ZeroTrainersRemaining5::
	.string "Tus habilidades son intachables.\p"
	.string "Ya no quedan más Entrenadores aquí\n"
	.string "que tengan opción de derrotarte.$"

BattlePyramid_Text_SevenTrainersRemaining6::
	.string "¿Podrás seguir ganando contra\n"
	.string "los siete Entrenadores restantes?$"

BattlePyramid_Text_SixTrainersRemaining6::
	.string "¿Podrás seguir ganando contra\n"
	.string "los seis Entrenadores restantes?$"

BattlePyramid_Text_FiveTrainersRemaining6::
	.string "¿Podrás seguir ganando contra\n"
	.string "los cinco Entrenadores restantes?$"

BattlePyramid_Text_FourTrainersRemaining6::
	.string "¿Podrás seguir ganando contra\n"
	.string "los cuatro Entrenadores restantes?$"

BattlePyramid_Text_ThreeTrainersRemaining6::
	.string "¿Podrás seguir ganando contra\n"
	.string "los tres Entrenadores restantes?$"

BattlePyramid_Text_TwoTrainersRemaining6::
	.string "¿Podrás seguir ganando contra\n"
	.string "los dos Entrenadores restantes?$"

BattlePyramid_Text_OneTrainersRemaining6::
	.string "¿Podrás seguir ganando contra\n"
	.string "el último Entrenador restante?$"

BattlePyramid_Text_ZeroTrainersRemaining6::
	.string "Ya no queda ningún Entrenador\n"
	.string "que pueda plantarte cara ahora…$"
