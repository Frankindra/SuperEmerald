MauvilleCity_Gym_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, MauvilleCity_Gym_OnLoad
	.byte 0

MauvilleCity_Gym_OnLoad:
	goto_if_set FLAG_DEFEATED_MAUVILLE_GYM, MauvilleCity_Gym_EventScript_DeactivatePuzzle
	switch VAR_MAUVILLE_GYM_STATE
	case 0, MauvilleCity_Gym_EventScript_UpdateBarriers
	case 1, MauvilleCity_Gym_EventScript_Switch1Pressed
	case 2, MauvilleCity_Gym_EventScript_Switch2Pressed
	case 3, MauvilleCity_Gym_EventScript_Switch3Pressed
	case 4, MauvilleCity_Gym_EventScript_Switch4Pressed
	end

MauvilleCity_Gym_EventScript_UpdateBarriers::
	goto_if_set FLAG_MAUVILLE_GYM_BARRIERS_STATE, MauvilleCity_Gym_EventScript_SetAltBarriers
	end

MauvilleCity_Gym_EventScript_SetAltBarriers::
	setmetatile 3, 11, METATILE_MauvilleGym_RedBeamV1_On, TRUE
	setmetatile 3, 12, METATILE_MauvilleGym_RedBeamV2_On, TRUE
	setmetatile 3, 13, METATILE_MauvilleGym_PoleTop_On, TRUE
	setmetatile 4, 10, METATILE_MauvilleGym_RedBeamH1_On, FALSE
	setmetatile 5, 10, METATILE_MauvilleGym_RedBeamH2_On, FALSE
	setmetatile 4, 11, METATILE_MauvilleGym_RedBeamH3_On, TRUE
	setmetatile 5, 11, METATILE_MauvilleGym_RedBeamH4_On, TRUE
	setmetatile 7, 10, METATILE_MauvilleGym_RedBeamH1_On, FALSE
	setmetatile 8, 10, METATILE_MauvilleGym_RedBeamH2_On, FALSE
	setmetatile 7, 11, METATILE_MauvilleGym_RedBeamH3_On, TRUE
	setmetatile 8, 11, METATILE_MauvilleGym_RedBeamH4_On, TRUE
	setmetatile 4, 13, METATILE_MauvilleGym_GreenBeamH1_Off, FALSE
	setmetatile 5, 13, METATILE_MauvilleGym_GreenBeamH2_Off, FALSE
	setmetatile 4, 14, METATILE_MauvilleGym_GreenBeamH3_Off, FALSE
	setmetatile 5, 14, METATILE_MauvilleGym_GreenBeamH4_Off, FALSE
	setmetatile 1, 10, METATILE_MauvilleGym_GreenBeamH1_Off, FALSE
	setmetatile 2, 10, METATILE_MauvilleGym_GreenBeamH2_Off, FALSE
	setmetatile 1, 11, METATILE_MauvilleGym_GreenBeamH3_Off, FALSE
	setmetatile 2, 11, METATILE_MauvilleGym_GreenBeamH4_Off, FALSE
	setmetatile 6, 8, METATILE_MauvilleGym_PoleBottom_On, TRUE
	setmetatile 6, 9, METATILE_MauvilleGym_FloorTile, FALSE
	setmetatile 6, 10, METATILE_MauvilleGym_PoleTop_Off, FALSE
	setmetatile 4, 6, METATILE_MauvilleGym_GreenBeamH1_Off, FALSE
	setmetatile 5, 6, METATILE_MauvilleGym_GreenBeamH2_Off, FALSE
	setmetatile 4, 7, METATILE_MauvilleGym_GreenBeamH3_Off, FALSE
	setmetatile 5, 7, METATILE_MauvilleGym_GreenBeamH4_Off, FALSE
	end

MauvilleCity_Gym_EventScript_Switch1Pressed::
	setvar VAR_0x8004, 0
	special MauvilleGymPressSwitch
	goto MauvilleCity_Gym_EventScript_UpdateBarriers
	end

MauvilleCity_Gym_EventScript_Switch2Pressed::
	setvar VAR_0x8004, 1
	special MauvilleGymPressSwitch
	goto MauvilleCity_Gym_EventScript_UpdateBarriers
	end

MauvilleCity_Gym_EventScript_Switch3Pressed::
	setvar VAR_0x8004, 2
	special MauvilleGymPressSwitch
	goto MauvilleCity_Gym_EventScript_UpdateBarriers
	end

MauvilleCity_Gym_EventScript_Switch4Pressed::
	setvar VAR_0x8004, 3
	special MauvilleGymPressSwitch
	goto MauvilleCity_Gym_EventScript_UpdateBarriers
	end

MauvilleCity_Gym_EventScript_DeactivatePuzzle::
	special MauvilleGymDeactivatePuzzle
	end

MauvilleCity_Gym_EventScript_Wattson::
	trainerbattle_single TRAINER_WATTSON_1, MauvilleCity_Gym_Text_WattsonIntro, MauvilleCity_Gym_Text_WattsonDefeat, MauvilleCity_Gym_EventScript_WattsonDefeated, NO_MUSIC
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, MauvilleCity_Gym_EventScript_WattsonRematch
	goto_if_unset FLAG_RECEIVED_TM_SHOCK_WAVE, MauvilleCity_Gym_EventScript_GiveShockWave2
	goto_if_eq VAR_NEW_MAUVILLE_STATE, 2, MauvilleCity_Gym_EventScript_CompletedNewMauville
	msgbox MauvilleCity_Gym_Text_WattsonPostBattle, MSGBOX_DEFAULT
	release
	end

MauvilleCity_Gym_EventScript_WattsonDefeated::
	message MauvilleCity_Gym_Text_ReceivedDynamoBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox MauvilleCity_Gym_Text_ExplainDynamoBadgeTakeThis, MSGBOX_DEFAULT
	setvar VAR_SLATEPORT_OUTSIDE_MUSEUM_STATE, 3
	clearflag FLAG_HIDE_VERDANTURF_TOWN_SCOTT
	setflag FLAG_DEFEATED_MAUVILLE_GYM
	setflag FLAG_BADGE03_GET
	addvar VAR_PETALBURG_GYM_STATE, 1
	call_if_eq VAR_PETALBURG_GYM_STATE, 6, Common_EventScript_ReadyPetalburgGymForBattle
	setvar VAR_0x8008, 3
	call Common_EventScript_SetGymTrainers
	special MauvilleGymDeactivatePuzzle
	special DrawWholeMapView
	playse SE_UNLOCK
	call MauvilleCity_Gym_EventScript_GiveShockWave
	closemessage
	delay 30
	playfanfare MUS_REGISTER_MATCH_CALL
	msgbox MauvilleCity_Gym_Text_RegisteredWattson, MSGBOX_DEFAULT
	waitfanfare
	closemessage
	delay 30
	setflag FLAG_ENABLE_WATTSON_MATCH_CALL
	release
	end

MauvilleCity_Gym_EventScript_GiveShockWave2::
	giveitem ITEM_TM_SHOCK_WAVE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	msgbox MauvilleCity_Gym_Text_ExplainShockWave, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_SHOCK_WAVE
	release
	end

MauvilleCity_Gym_EventScript_GiveShockWave::
	giveitem ITEM_TM_SHOCK_WAVE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_BagIsFull
	msgbox MauvilleCity_Gym_Text_ExplainShockWave, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_SHOCK_WAVE
	return

MauvilleCity_Gym_EventScript_CompletedNewMauville::
	msgbox MauvilleCity_Gym_Text_WattsonGoForthAndEndeavor, MSGBOX_DEFAULT
	release
	end

MauvilleCity_Gym_EventScript_WattsonRematch::
	trainerbattle_rematch_double TRAINER_WATTSON_1, MauvilleCity_Gym_Text_WattsonPreRematch, MauvilleCity_Gym_Text_WattsonRematchDefeat, MauvilleCity_Gym_Text_WattsonRematchNeedTwoMons
	msgbox MauvilleCity_Gym_Text_WattsonPostRematch, MSGBOX_AUTOCLOSE
	end

MauvilleCity_Gym_EventScript_Switch1::
	lockall
	goto_if_set FLAG_DEFEATED_MAUVILLE_GYM, MauvilleCity_Gym_EventScript_SwitchDoNothing
	goto_if_eq VAR_MAUVILLE_GYM_STATE, 1, MauvilleCity_Gym_EventScript_SwitchDoNothing
	setvar VAR_MAUVILLE_GYM_STATE, 1
	setvar VAR_0x8004, 0
	goto MauvilleCity_Gym_EventScript_PressFloorSwitch
	end

MauvilleCity_Gym_EventScript_Switch2::
	lockall
	goto_if_set FLAG_DEFEATED_MAUVILLE_GYM, MauvilleCity_Gym_EventScript_SwitchDoNothing
	goto_if_eq VAR_MAUVILLE_GYM_STATE, 2, MauvilleCity_Gym_EventScript_SwitchDoNothing
	setvar VAR_MAUVILLE_GYM_STATE, 2
	setvar VAR_0x8004, 1
	goto MauvilleCity_Gym_EventScript_PressFloorSwitch
	end

MauvilleCity_Gym_EventScript_Switch3::
	lockall
	goto_if_set FLAG_DEFEATED_MAUVILLE_GYM, MauvilleCity_Gym_EventScript_SwitchDoNothing
	goto_if_eq VAR_MAUVILLE_GYM_STATE, 3, MauvilleCity_Gym_EventScript_SwitchDoNothing
	setvar VAR_MAUVILLE_GYM_STATE, 3
	setvar VAR_0x8004, 2
	goto MauvilleCity_Gym_EventScript_PressFloorSwitch
	end

MauvilleCity_Gym_EventScript_Switch4::
	lockall
	goto_if_set FLAG_DEFEATED_MAUVILLE_GYM, MauvilleCity_Gym_EventScript_SwitchDoNothing
	goto_if_eq VAR_MAUVILLE_GYM_STATE, 4, MauvilleCity_Gym_EventScript_SwitchDoNothing
	setvar VAR_MAUVILLE_GYM_STATE, 4
	setvar VAR_0x8004, 3
	goto MauvilleCity_Gym_EventScript_PressFloorSwitch
	end

MauvilleCity_Gym_EventScript_PressFloorSwitch::
	special MauvilleGymSetDefaultBarriers
	special MauvilleGymPressSwitch
	special DrawWholeMapView
	playse SE_UNLOCK
	goto_if_set FLAG_MAUVILLE_GYM_BARRIERS_STATE, MauvilleCity_Gym_EventScript_ClearBarriersAltState
	goto_if_unset FLAG_MAUVILLE_GYM_BARRIERS_STATE, MauvilleCity_Gym_EventScript_SetBarriersAltState
	releaseall
	end

MauvilleCity_Gym_EventScript_SwitchDoNothing::
	releaseall
	end

MauvilleCity_Gym_EventScript_SetBarriersAltState::
	setflag FLAG_MAUVILLE_GYM_BARRIERS_STATE
	releaseall
	end

MauvilleCity_Gym_EventScript_ClearBarriersAltState::
	clearflag FLAG_MAUVILLE_GYM_BARRIERS_STATE
	releaseall
	end

MauvilleCity_Gym_EventScript_Kirk::
	trainerbattle_single TRAINER_KIRK, MauvilleCity_Gym_Text_KirkIntro, MauvilleCity_Gym_Text_KirkDefeat
	msgbox MauvilleCity_Gym_Text_KirkPostBattle, MSGBOX_AUTOCLOSE
	end

MauvilleCity_Gym_EventScript_Shawn::
	trainerbattle_single TRAINER_SHAWN, MauvilleCity_Gym_Text_ShawnIntro, MauvilleCity_Gym_Text_ShawnDefeat
	msgbox MauvilleCity_Gym_Text_ShawnPostBattle, MSGBOX_AUTOCLOSE
	end

MauvilleCity_Gym_EventScript_Ben::
	trainerbattle_single TRAINER_BEN, MauvilleCity_Gym_Text_BenIntro, MauvilleCity_Gym_Text_BenDefeat
	msgbox MauvilleCity_Gym_Text_BenPostBattle, MSGBOX_AUTOCLOSE
	end

MauvilleCity_Gym_EventScript_Vivian::
	trainerbattle_single TRAINER_VIVIAN, MauvilleCity_Gym_Text_VivianIntro, MauvilleCity_Gym_Text_VivianDefeat
	msgbox MauvilleCity_Gym_Text_VivianPostBattle, MSGBOX_AUTOCLOSE
	end

MauvilleCity_Gym_EventScript_Angelo::
	trainerbattle_single TRAINER_ANGELO, MauvilleCity_Gym_Text_AngeloIntro, MauvilleCity_Gym_Text_AngeloDefeat
	msgbox MauvilleCity_Gym_Text_AngeloPostBattle, MSGBOX_AUTOCLOSE
	end

MauvilleCity_Gym_EventScript_GymGuide::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_MAUVILLE_GYM, MauvilleCity_Gym_EventScript_GymGuidePostVictory
	msgbox MauvilleCity_Gym_Text_GymGuideAdvice, MSGBOX_DEFAULT
	release
	end

MauvilleCity_Gym_EventScript_GymGuidePostVictory::
	msgbox MauvilleCity_Gym_Text_GymGuidePostVictory, MSGBOX_DEFAULT
	release
	end

MauvilleCity_Gym_EventScript_LeftGymStatue::
	lockall
	goto_if_set FLAG_BADGE03_GET, MauvilleCity_Gym_EventScript_GymStatueCertified
	goto MauvilleCity_Gym_EventScript_GymStatue
	end

MauvilleCity_Gym_EventScript_RightGymStatue::
	lockall
	goto_if_set FLAG_BADGE03_GET, MauvilleCity_Gym_EventScript_GymStatueCertified
	goto MauvilleCity_Gym_EventScript_GymStatue
	end

MauvilleCity_Gym_EventScript_GymStatueCertified::
	msgbox MauvilleCity_Gym_Text_GymStatueCertified, MSGBOX_DEFAULT
	releaseall
	end

MauvilleCity_Gym_EventScript_GymStatue::
	msgbox MauvilleCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	releaseall
	end

MauvilleCity_Gym_Text_GymGuideAdvice:
	.string "¡Ey! ¿Qué tal te va, {PLAYER},\n"
	.string "aspirante a la Liga?\p"
	.string "Erico, el Líder del Gimnasio de\n"
	.string "Malvalona, usa Pokémon ELÉCTRICOS.\p"
	.string "Si le retas con Pokémon de tipo\n"
	.string "AGUA, ¡los dejará fritos! ¡Bzz!\p"
	.string "¡Y ha puesto puertas con botones\n"
	.string "por todo el gimnasio! ¡Excéntrico!\p"
	.string "¡Venga, a por todas!$"

MauvilleCity_Gym_Text_GymGuidePostVictory:
	.string "¡Guau, eres electrizante!\n"
	.string "¡Has logrado abrir la puerta!$"

MauvilleCity_Gym_Text_KirkIntro:
	.string "¡Mi alma eléctrica hará trizas\n"
	.string "tus sueños de raíz, uooh, sí!$"

MauvilleCity_Gym_Text_KirkDefeat:
	.string "¡Eso ha sido puro voltaje,\n"
	.string "alta tensión al máximo, tío!$"

MauvilleCity_Gym_Text_KirkPostBattle:
	.string "¡Los Pokémon y el rock son puro\n"
	.string "corazón, uooh, sí!$"

MauvilleCity_Gym_Text_ShawnIntro:
	.string "¡Me entrené con Erico!\n"
	.string "¡Ni hablar de que pierda fácil!$"

MauvilleCity_Gym_Text_ShawnDefeat:
	.string "Desenchufado y apagado…$"

MauvilleCity_Gym_Text_ShawnPostBattle:
	.string "Erico, nuestro Líder de Gimnasio,\n"
	.string "lleva aquí muchísimo tiempo.\p"
	.string "Ya combatía antes de que naciera\n"
	.string "tu padre, es un viejo duro de pelar.$"

MauvilleCity_Gym_Text_BenIntro:
	.string "¡Este GIMNASIO tiene acertijos!\n"
	.string "¿A que es divertido?$"

MauvilleCity_Gym_Text_BenDefeat:
	.string "Perder no tiene gracia…$"

MauvilleCity_Gym_Text_BenPostBattle:
	.string "Erico dice que le encanta montar\n"
	.string "pequeñas trampas con interruptores.$"

MauvilleCity_Gym_Text_VivianIntro:
	.string "¡Con mi encanto y los ataques de\n"
	.string "mis Pokémon, te quedarás en shock!$"

MauvilleCity_Gym_Text_VivianDefeat:
	.string "¡Me has dejado en shock con tu poder!$"

MauvilleCity_Gym_Text_VivianPostBattle:
	.string "He oído que Malvalona fue fundada\n"
	.string "por Erico.\p"
	.string "Ya era Entrenador mucho antes de\n"
	.string "que nosotros empezáramos.\l"
	.string "¡Seguro que sabe un montón de cosas!$"

MauvilleCity_Gym_Text_AngeloIntro:
	.string "¡Me encantan las cosas brillantes!$"

MauvilleCity_Gym_Text_AngeloDefeat:
	.string "Ay…\n"
	.string "Se me ha nublado la vista…$"

MauvilleCity_Gym_Text_AngeloPostBattle:
	.string "Erico, del GIMNASIO de Malvalona,\n"
	.string "tiene la frente muy brillante.\l"
	.string "¡Verlo me hace feliz!$"

MauvilleCity_Gym_Text_WattsonIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Erico:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ya he abandonado mis planes de\n"
	.string "reformar la ciudad, sí.\p"
	.string "Así que he dedicado el tiempo a\n"
	.string "poner trampas en mi gimnasio.\p"
	.string "¿Eh? ¿Y tú qué haces aquí?\p"
	.string "¿Cómo? ¿Que has superado todas\n"
	.string "mis puertas trampa?\p"
	.string "¡Guajajajaja!\n"
	.string "¡Eso sí que tiene gracia!\p"
	.string "¡Entonces yo, Erico, Líder del\n"
	.string "Gimnasio de Malvalona, te daré\l"
	.string "una buena descarga!$"

MauvilleCity_Gym_Text_WattsonDefeat:
	.string "¡Guajajajaja!\n"
	.string "¡Vale, he perdido!\p"
	.string "¡Al final me has dado una buena\n"
	.string "emoción! ¡Toma esta medalla!$"

MauvilleCity_Gym_Text_ReceivedDynamoBadge:
	.string "{PLAYER} recibió la Medalla Dinamo\n"
	.string "de manos de Erico.$"

MauvilleCity_Gym_Text_ExplainDynamoBadgeTakeThis:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Erico:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Con la Medalla Dinamo, los Pokémon\n"
	.string "pueden usar GOLPE ROCA fuera\l"
	.string "de combate.\p"
	.string "Además, volverá a tus Pokémon\n"
	.string "un poco más rápidos.\p"
	.string "Mmm…\n"
	.string "¡Deberías llevarte esto también!$"

MauvilleCity_Gym_Text_ExplainShockWave:
	.string "Esa MT34 contiene ONDA VOLTIO.\p"
	.string "¡Es un movimiento fiable que nunca\n"
	.string "falla! ¡Puedes contar con él!\p"
	.string "… … … … … …$"

MauvilleCity_Gym_Text_RegisteredWattson:
	.string "Has registrado al Líder Erico\n"
	.string "en el PokéNav.$"

MauvilleCity_Gym_Text_WattsonPostBattle:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Erico:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Me lleno de optimismo al ver a\n"
	.string "una joven promesa como tú!$"

MauvilleCity_Gym_Text_WattsonGoForthAndEndeavor:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Erico:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Guajajajaja!\n"
	.string "¡Adelante, esfuérzate al máximo!$"

MauvilleCity_Gym_Text_GymStatue:
	.string "GIMNASIO POKéMON Ciudad Malvalona$"

MauvilleCity_Gym_Text_GymStatueCertified:
	.string "GIMNASIO POKéMON Ciudad Malvalona\p"
	.string "Entrenadores autorizados por Erico:\n"
	.string "{PLAYER}$"

MauvilleCity_Gym_Text_WattsonPreRematch:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Erico:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ajá! ¡Por fin estás aquí!\n"
	.string "Ya sé lo que quieres.\l"
	.string "¡Quieres combatir contra mis Pokémon!\p"
	.string "¡Guajajajaja!\p"
	.string "¡Te haré saltar chispas!\n"
	.string "¡No digas que no te lo advertí!$"

MauvilleCity_Gym_Text_WattsonRematchDefeat:
	.string "Uf…\n"
	.string "Se nos agotaron las baterías…$"

MauvilleCity_Gym_Text_WattsonPostRematch:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Erico:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Tendremos que volver a recargar\n"
	.string "nuestras baterías.\p"
	.string "Cuando estemos a tope de carga,\n"
	.string "aceptaremos tu desafío con gusto.\p"
	.string "Así que vuelve otro día,\n"
	.string "¿vale?$"

MauvilleCity_Gym_Text_WattsonRematchNeedTwoMons:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Erico:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ajá! ¡Por fin estás aquí!\n"
	.string "Ya sé lo que quieres.\l"
	.string "¡Quieres combatir contra mis Pokémon!\p"
	.string "¡Guajajajaja!\p"
	.string "¡Uy, espera!\n"
	.string "¡Solo llevas un Pokémon contigo!\p"
	.string "Vuelve a verme con dos Pokémon\n"
	.string "o más, ¿de acuerdo?$"

