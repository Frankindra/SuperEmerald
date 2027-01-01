	.include "data/maps/SnowpointCity_Gym_1F_sinnoh/gym_metatiles.inc"

SnowpointCity_Gym_1F_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SnowpointCity_Gym_1F_OnLoad
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SnowpointCity_Gym_1F_OnFrame
	.byte 0

@ Super Emerald: one big rink (MB_ICE) with snow mounds as stoppers and CANDICE on a raised dais
@ in the middle, entered only from below (tools/sfr/gyms/snowpoint.py). Once she has been
@ beaten, the ice under the dais is a firm snow path down to the walkway: drawn on load, and
@ right after the battle: talking to her sets VAR_TEMP_2, and the frame script that fires when
@ the field comes back checks the badge.
SnowpointCity_Gym_1F_OnLoad::
	call_if_set FLAG_SINNOH_BADGE7_GET, SnowpointCity_Gym_1F_EventScript_DrawPath
	end

SnowpointCity_Gym_1F_OnFrame:
	map_script_2 VAR_TEMP_2, 1, SnowpointCity_Gym_1F_EventScript_CheckPath
	.2byte 0

SnowpointCity_Gym_1F_EventScript_Candice::
	setvar VAR_TEMP_2, 1
	goto SE_EventScript_SinnohLeader_Candice

SnowpointCity_Gym_1F_EventScript_CheckPath::
	setvar VAR_TEMP_2, 2
	goto_if_unset FLAG_SINNOH_BADGE7_GET, SnowpointCity_Gym_1F_EventScript_CheckPathEnd
	call SnowpointCity_Gym_1F_EventScript_DrawPath
	special DrawWholeMapView
SnowpointCity_Gym_1F_EventScript_CheckPathEnd::
	end

SnowpointCity_Gym_1F_EventScript_DrawPath::
	setmetatile 9, 11, METATILE_SnowpointGym_path, FALSE
	setmetatile 9, 12, METATILE_SnowpointGym_path, FALSE
	setmetatile 9, 13, METATILE_SnowpointGym_path, FALSE
	setmetatile 9, 14, METATILE_SnowpointGym_path, FALSE
	setmetatile 9, 15, METATILE_SnowpointGym_path, FALSE
	return

SnowpointCity_Gym_1F_EventScript_Leader::
	goto_if_set FLAG_SYS_GAME_CLEAR, SnowpointCity_Gym_1F_EventScript_SNRematch
	trainerbattle_single TRAINER_KAREN_5_SINNOH, SnowpointCity_Gym_1F_Text_LeaderIntro, SnowpointCity_Gym_1F_Text_LeaderDefeat, SnowpointCity_Gym_1F_EventScript_LeaderDefeated, NO_MUSIC
	goto_if_unset FLAG_RECEIVED_ITEM_TM72_FROM_CANDICE, SnowpointCity_Gym_1F_EventScript_GiveTM
	msgbox SnowpointCity_Gym_1F_Text_LeaderPostBattle, MSGBOX_DEFAULT
	release
	end

SnowpointCity_Gym_1F_Text_LeaderPostBattle::
	.string "¿Crees que debería actuar más como\n"
	.string "una Líder de Gimnasio de tipo Hielo?\p"
	.string "O sea, ¿debería ser más fría y\n"
	.string "distante?\p"
	.string "Ese tipo de cosas se me dan mal.$"

SnowpointCity_Gym_1F_EventScript_GiveTM::
	giveitem ITEM_TM72
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_ITEM_TM72_FROM_CANDICE
	msgbox SnowpointCity_Gym_1F_Text_ExplainTM, MSGBOX_DEFAULT
	release
	end

SnowpointCity_Gym_1F_Text_ExplainTM::
	.string "La MT72 contiene el movimiento ALUD.\p"
	.string "¡Si el usuario recibe daño, su\n"
	.string "potencia se duplica!\p"
	.string "¿Te imaginas la concentración que\n"
	.string "hace falta para lograrlo?$"

SnowpointCity_Gym_1F_EventScript_LeaderDefeated::
	setflag FLAG_SN_DEFEATED_SOOTOPOLIS_GYM
	message SnowpointCity_Gym_1F_Text_ReceivedBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox SnowpointCity_Gym_1F_Text_ExplainBadge, MSGBOX_DEFAULT
	setflag FLAG_SINNOH_BADGE7_GET
	settrainerflag TRAINER_ANNA_AND_MEG_1_SINNOH
	settrainerflag TRAINER_ANNA_AND_MEG_2_SINNOH
	settrainerflag TRAINER_ANNA_AND_MEG_3_SINNOH
	settrainerflag TRAINER_ANNA_AND_MEG_4_SINNOH
	settrainerflag TRAINER_ANNA_AND_MEG_5_SINNOH
	settrainerflag TRAINER_MIGUEL_1_SINNOH
	goto SnowpointCity_Gym_1F_EventScript_GiveTM

SnowpointCity_Gym_1F_Text_ExplainBadge::
	.string "¿La Medalla Carámbano que te di?\p"
	.string "Gracias a ella, puedes usar la MO\n"
	.string "TREPARROCAS en cualquier momento,\p"
	.string "incluso fuera de combate.\p"
	.string "Ah, y toma esto también.$"

SnowpointCity_Gym_1F_Text_ReceivedBadge::
	.string "{PLAYER} recibió la Medalla\n"
	.string "Carámbano de Inverna.$"

SnowpointCity_Gym_1F_Text_LeaderDefeat::
	.string "¡Guau! ¡Eres genial! ¡Te has ganado\n"
	.string "mi respeto!\p"
	.string "Creo que tu concentración y voluntad\n"
	.string "nos superaron por completo.\p"
	.string "¡Ah, es verdad! ¡Tengo que darte\n"
	.string "esto!$"

SnowpointCity_Gym_1F_Text_LeaderIntro::
	.string "¿Quieres desafiar a Inverna?\p"
	.string "¡Claro! ¡Estaba esperando a alguien\n"
	.string "fuerte!\p"
	.string "Pero te advierto que soy fuerte\n"
	.string "porque sé concentrarme.\p"
	.string "Pokémon, moda, amor… ¡Todo se basa\n"
	.string "en la concentración!\p"
	.string "Te enseñaré a qué me refiero.\n"
	.string "¡Prepárate para perder!$"

SnowpointCity_Gym_1F_EventScript_SNRematch::
	lock
	faceplayer
	msgbox SnowpointCity_Gym_1F_EventScript_SNRematch_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SnowpointCity_Gym_1F_EventScript_SNRematch_No
	msgbox SnowpointCity_Gym_1F_EventScript_SNRematch_Go, MSGBOX_DEFAULT
	closemessage
	trainerbattle_no_intro TRAINER_KATELYN_5_SINNOH, SnowpointCity_Gym_1F_EventScript_SNRematch_Defeat
	msgbox SnowpointCity_Gym_1F_EventScript_SNRematch_After, MSGBOX_DEFAULT
	release
	end

SnowpointCity_Gym_1F_EventScript_SNRematch_After::
	.string "¡Ha sido un gran combate! ¡Vuelve\n"
	.string "cuando quieras a por la revancha!$"

SnowpointCity_Gym_1F_EventScript_SNRematch_Defeat::
	.string "Increíble… ¡De verdad eres CAMPEÓN!$"

SnowpointCity_Gym_1F_EventScript_SNRematch_Go::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Inverna:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Entonces esta vez no me contendré!$"

SnowpointCity_Gym_1F_EventScript_SNRematch_No::
	msgbox SnowpointCity_Gym_1F_EventScript_SNRematch_NoT, MSGBOX_DEFAULT
	release
	end

SnowpointCity_Gym_1F_EventScript_SNRematch_NoT::
	.string "¡Vuelve cuando estés listo!$"

SnowpointCity_Gym_1F_EventScript_SNRematch_Ask::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Inverna:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Te convertiste en Campeón!\n"
	.string "¡Bienvenido de nuevo!\p"
	.string "He entrenado aún más duro desde\n"
	.string "nuestro último combate.\p"
	.string "¿Quieres volver a combatir conmigo?$"

SnowpointCity_Gym_1F_EventScript_PtGymGuide::
	lock
	faceplayer
	goto_if_set FLAG_SINNOH_BADGE7_GET, SnowpointCity_Gym_1F_EventScript_PtGymGuideAfter
	msgbox SnowpointCity_Gym_1F_Text_PtGymGuide, MSGBOX_DEFAULT
	msgbox SnowpointCity_Gym_1F_Text_SNGuideInfo, MSGBOX_DEFAULT
	release
	end

SnowpointCity_Gym_1F_Text_SNGuideInfo::
	.string "¡Déjame hablarte de este Gimnasio!\p"
	.string "¡La Líder es Inverna, la Chica del\n"
	.string "Polvo Diamante, pura concentración!\p"
	.string "Usa Pokémon de tipo Hielo como\n"
	.string "Sneasel, Piloswine, Abomasnow y\l"
	.string "Froslass.\p"
	.string "¡El tipo Hielo es débil ante Fuego,\n"
	.string "Lucha, Roca y Acero!\p"
	.string "Inverna aguarda en la plataforma de\n"
	.string "hielo del centro de la pista.\p"
	.string "Al deslizarte, solo te frenarán los\n"
	.string "montones, muros de nieve o el suelo.\p"
	.string "A su plataforma solo se sube por\n"
	.string "abajo. ¡Alinéate y deslízate arriba!\p"
	.string "Prueba primero el hueco izquierdo.\n"
	.string "Si fallas, busca un hueco en el muro\l"
	.string "y volverás al camino.\p"
	.string "Sus Entrenadores están en el sótano.\n"
	.string "¡Baja por esa escalera!$"

SnowpointCity_Gym_1F_Text_PtGymGuide::
	.string "¡Hola, futuro Campeón!\p"
	.string "¡Soy el guía del Gimnasio! Ayudo a\n"
	.string "quienes desafían a la Líder.$"

SnowpointCity_Gym_1F_EventScript_PtGymGuideAfter::
	msgbox SnowpointCity_Gym_1F_Text_PtGymGuideAfter, MSGBOX_DEFAULT
	release
	end

SnowpointCity_Gym_1F_Text_PtGymGuideAfter::
	.string "¡Vaya! ¡{PLAYER}! ¡Has vencido a la\n"
	.string "Líder del Gimnasio!\p"
	.string "Te concentraste mejor que ella, ¡y\n"
	.string "tus Pokémon lo notaron!$"

SnowpointCity_Gym_1F_EventScript_PtGymStatue::
	lockall
	goto_if_set FLAG_SINNOH_BADGE7_GET, SnowpointCity_Gym_1F_EventScript_PtGymStatueWon
	msgbox SnowpointCity_Gym_1F_Text_PtGymStatue, MSGBOX_DEFAULT
	releaseall
	end

SnowpointCity_Gym_1F_Text_PtGymStatue::
	.string "GIMNASIO POKéMON Ciudad Puntaneva\n"
	.string "Líder: Inverna\p"
	.string "ENTRENADORES CERTIFICADOS:\n"
	.string "Israel, León$"

SnowpointCity_Gym_1F_EventScript_PtGymStatueWon::
	msgbox SnowpointCity_Gym_1F_Text_PtGymStatueWon, MSGBOX_DEFAULT
	releaseall
	end

SnowpointCity_Gym_1F_Text_PtGymStatueWon::
	.string "GIMNASIO POKéMON Ciudad Puntaneva\n"
	.string "Líder: Inverna\p"
	.string "ENTRENADORES CERTIFICADOS:\n"
	.string "Israel, León, {PLAYER}$"
