	.include "data/maps/SunyshoreCity_Gym_sinnoh/gym_metatiles.inc"

SunyshoreCity_Gym_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SunyshoreCity_Gym_OnLoad
	.byte 0

@ Super Emerald: rotating walkway crosses, after Platinum's gear rooms (tools/sfr/gyms/sunyshore.py).
@ VAR_TEMP_1 / VAR_TEMP_2 = which arm of turntable 1 / 2 is retracted (0 N, 1 E, 2 S, 3 W).
@ Floor buttons turn a turntable clockwise; the reverse button on the hub turns it back.
@ The map is drawn in state 0; ON_LOAD redraws the current state (temp vars reset on leaving).
SunyshoreCity_Gym_OnLoad::
	call SunyshoreCity_Gym_EventScript_DrawTT1
	call SunyshoreCity_Gym_EventScript_DrawTT2
	end

SunyshoreCity_Gym_EventScript_DrawTT1::
	switch VAR_TEMP_1
	case 0, SunyshoreCity_Gym_EventScript_TT1_0
	case 1, SunyshoreCity_Gym_EventScript_TT1_1
	case 2, SunyshoreCity_Gym_EventScript_TT1_2
	case 3, SunyshoreCity_Gym_EventScript_TT1_3
	return

SunyshoreCity_Gym_EventScript_TT1_0::
	setmetatile 8, 16, METATILE_SunyshoreGym_tt1_c0, FALSE
	setmetatile 8, 15, METATILE_SunyshoreGym_tt1_n_off, TRUE
	setmetatile 9, 16, METATILE_SunyshoreGym_tt1_e_on, FALSE
	setmetatile 8, 17, METATILE_SunyshoreGym_tt1_s_on, FALSE
	setmetatile 7, 16, METATILE_SunyshoreGym_tt1_w_on, FALSE
	return

SunyshoreCity_Gym_EventScript_TT1_1::
	setmetatile 8, 16, METATILE_SunyshoreGym_tt1_c1, FALSE
	setmetatile 8, 15, METATILE_SunyshoreGym_tt1_n_on, FALSE
	setmetatile 9, 16, METATILE_SunyshoreGym_tt1_e_off, TRUE
	setmetatile 8, 17, METATILE_SunyshoreGym_tt1_s_on, FALSE
	setmetatile 7, 16, METATILE_SunyshoreGym_tt1_w_on, FALSE
	return

SunyshoreCity_Gym_EventScript_TT1_2::
	setmetatile 8, 16, METATILE_SunyshoreGym_tt1_c2, FALSE
	setmetatile 8, 15, METATILE_SunyshoreGym_tt1_n_on, FALSE
	setmetatile 9, 16, METATILE_SunyshoreGym_tt1_e_on, FALSE
	setmetatile 8, 17, METATILE_SunyshoreGym_tt1_s_off, TRUE
	setmetatile 7, 16, METATILE_SunyshoreGym_tt1_w_on, FALSE
	return

SunyshoreCity_Gym_EventScript_TT1_3::
	setmetatile 8, 16, METATILE_SunyshoreGym_tt1_c3, FALSE
	setmetatile 8, 15, METATILE_SunyshoreGym_tt1_n_on, FALSE
	setmetatile 9, 16, METATILE_SunyshoreGym_tt1_e_on, FALSE
	setmetatile 8, 17, METATILE_SunyshoreGym_tt1_s_on, FALSE
	setmetatile 7, 16, METATILE_SunyshoreGym_tt1_w_off, TRUE
	return

SunyshoreCity_Gym_EventScript_TT1_Turning::
	setmetatile 8, 15, METATILE_SunyshoreGym_tt1_n_off, TRUE
	setmetatile 9, 16, METATILE_SunyshoreGym_tt1_e_off, TRUE
	setmetatile 8, 17, METATILE_SunyshoreGym_tt1_s_off, TRUE
	setmetatile 7, 16, METATILE_SunyshoreGym_tt1_w_off, TRUE
	special DrawWholeMapView
	playse SE_M_THUNDER_WAVE
	delay 10
	return

SunyshoreCity_Gym_EventScript_DrawTT2::
	switch VAR_TEMP_2
	case 0, SunyshoreCity_Gym_EventScript_TT2_0
	case 1, SunyshoreCity_Gym_EventScript_TT2_1
	case 2, SunyshoreCity_Gym_EventScript_TT2_2
	case 3, SunyshoreCity_Gym_EventScript_TT2_3
	return

SunyshoreCity_Gym_EventScript_TT2_0::
	setmetatile 8, 9, METATILE_SunyshoreGym_tt2_c0, FALSE
	setmetatile 8, 8, METATILE_SunyshoreGym_tt2_n_off, TRUE
	setmetatile 9, 9, METATILE_SunyshoreGym_tt2_e_on, FALSE
	setmetatile 8, 10, METATILE_SunyshoreGym_tt2_s_on, FALSE
	setmetatile 7, 9, METATILE_SunyshoreGym_tt2_w_on, FALSE
	return

SunyshoreCity_Gym_EventScript_TT2_1::
	setmetatile 8, 9, METATILE_SunyshoreGym_tt2_c1, FALSE
	setmetatile 8, 8, METATILE_SunyshoreGym_tt2_n_on, FALSE
	setmetatile 9, 9, METATILE_SunyshoreGym_tt2_e_off, TRUE
	setmetatile 8, 10, METATILE_SunyshoreGym_tt2_s_on, FALSE
	setmetatile 7, 9, METATILE_SunyshoreGym_tt2_w_on, FALSE
	return

SunyshoreCity_Gym_EventScript_TT2_2::
	setmetatile 8, 9, METATILE_SunyshoreGym_tt2_c2, FALSE
	setmetatile 8, 8, METATILE_SunyshoreGym_tt2_n_on, FALSE
	setmetatile 9, 9, METATILE_SunyshoreGym_tt2_e_on, FALSE
	setmetatile 8, 10, METATILE_SunyshoreGym_tt2_s_off, TRUE
	setmetatile 7, 9, METATILE_SunyshoreGym_tt2_w_on, FALSE
	return

SunyshoreCity_Gym_EventScript_TT2_3::
	setmetatile 8, 9, METATILE_SunyshoreGym_tt2_c3, FALSE
	setmetatile 8, 8, METATILE_SunyshoreGym_tt2_n_on, FALSE
	setmetatile 9, 9, METATILE_SunyshoreGym_tt2_e_on, FALSE
	setmetatile 8, 10, METATILE_SunyshoreGym_tt2_s_on, FALSE
	setmetatile 7, 9, METATILE_SunyshoreGym_tt2_w_off, TRUE
	return

SunyshoreCity_Gym_EventScript_TT2_Turning::
	setmetatile 8, 8, METATILE_SunyshoreGym_tt2_n_off, TRUE
	setmetatile 9, 9, METATILE_SunyshoreGym_tt2_e_off, TRUE
	setmetatile 8, 10, METATILE_SunyshoreGym_tt2_s_off, TRUE
	setmetatile 7, 9, METATILE_SunyshoreGym_tt2_w_off, TRUE
	special DrawWholeMapView
	playse SE_M_THUNDER_WAVE
	delay 10
	return

SunyshoreCity_Gym_EventScript_Button1::
	lockall
	playse SE_SWITCH
	call SunyshoreCity_Gym_EventScript_TT1_Turning
	addvar VAR_TEMP_1, 1
	call_if_eq VAR_TEMP_1, 4, SunyshoreCity_Gym_EventScript_TT1_Wrap
	call SunyshoreCity_Gym_EventScript_DrawTT1
	special DrawWholeMapView
	releaseall
	end

SunyshoreCity_Gym_EventScript_TT1_Wrap::
	setvar VAR_TEMP_1, 0
	return

SunyshoreCity_Gym_EventScript_Button2::
	lockall
	playse SE_SWITCH
	call SunyshoreCity_Gym_EventScript_TT2_Turning
	addvar VAR_TEMP_2, 1
	call_if_eq VAR_TEMP_2, 4, SunyshoreCity_Gym_EventScript_TT2_Wrap
	call SunyshoreCity_Gym_EventScript_DrawTT2
	special DrawWholeMapView
	releaseall
	end

SunyshoreCity_Gym_EventScript_TT2_Wrap::
	setvar VAR_TEMP_2, 0
	return

SunyshoreCity_Gym_EventScript_Button2Rev::
	lockall
	playse SE_SWITCH
	call SunyshoreCity_Gym_EventScript_TT2_Turning
	call_if_eq VAR_TEMP_2, 0, SunyshoreCity_Gym_EventScript_TT2_Unwrap
	subvar VAR_TEMP_2, 1
	call SunyshoreCity_Gym_EventScript_DrawTT2
	special DrawWholeMapView
	releaseall
	end

SunyshoreCity_Gym_EventScript_TT2_Unwrap::
	setvar VAR_TEMP_2, 4
	return

SunyshoreCity_Gym_EventScript_Tiera::
	trainerbattle_single TRAINER_MIGUEL_3_SINNOH, SunyshoreCity_Gym_Text_TieraIntro, SunyshoreCity_Gym_Text_TieraDefeat
	msgbox SunyshoreCity_Gym_Text_TieraPost, MSGBOX_AUTOCLOSE
	end

SunyshoreCity_Gym_Text_TieraPost::
	.string "¡Las pasarelas giratorias de nuestro\n"
	.string "GIMNASIO dan muchas vueltas! Piensa\l"
	.string "antes de pisar un botón.$"

SunyshoreCity_Gym_Text_TieraDefeat::
	.string "Los engranajes giran sin parar…\n"
	.string "Y yo me he quedado mareada…$"

SunyshoreCity_Gym_Text_TieraIntro::
	.string "¿Podrás llegar hasta el Líder?\n"
	.string "¿De verdad crees que sí?$"

SunyshoreCity_Gym_EventScript_Forrest::
	trainerbattle_single TRAINER_MIGUEL_4_SINNOH, SunyshoreCity_Gym_Text_ForrestIntro, SunyshoreCity_Gym_Text_ForrestDefeat
	msgbox SunyshoreCity_Gym_Text_ForrestPost, MSGBOX_AUTOCLOSE
	end

SunyshoreCity_Gym_Text_ForrestPost::
	.string "Acabas de demostrarme que aún me\n"
	.string "queda mucho por aprender.\p"
	.string "¡El mundo Pokémon es muy profundo!$"

SunyshoreCity_Gym_Text_ForrestDefeat::
	.string "…Eres muy fuerte.$"

SunyshoreCity_Gym_Text_ForrestIntro::
	.string "Este es el Gimnasio más duro de\n"
	.string "Sinnoh.\p"
	.string "¡Por eso estoy aquí, para aprender\n"
	.string "las mejores técnicas de combate!$"

SunyshoreCity_Gym_EventScript_Jerry::
	trainerbattle_single TRAINER_MIGUEL_5_SINNOH, SunyshoreCity_Gym_Text_JerryIntro, SunyshoreCity_Gym_Text_JerryDefeat
	msgbox SunyshoreCity_Gym_Text_JerryPost, MSGBOX_AUTOCLOSE
	end

SunyshoreCity_Gym_Text_JerryPost::
	.string "¡El deseo de ganar de un ENTRENADOR!\p"
	.string "¡Mientras no lo pierdas, no habrá\n"
	.string "límite para lo que puedas lograr!$"

SunyshoreCity_Gym_Text_JerryDefeat::
	.string "No pudimos ganar… Sin bis para\n"
	.string "nosotros…$"

SunyshoreCity_Gym_Text_JerryIntro::
	.string "¡Quiero ganar! ¡Vuelco ese deseo en\n"
	.string "mi guitarra!\p"
	.string "¡Quiero ganar! ¡Esa pasión impulsa a\n"
	.string "mis Pokémon!$"

SunyshoreCity_Gym_EventScript_Meghan::
	trainerbattle_single TRAINER_ISABEL_1_SINNOH, SunyshoreCity_Gym_Text_MeghanIntro, SunyshoreCity_Gym_Text_MeghanDefeat
	msgbox SunyshoreCity_Gym_Text_MeghanPost, MSGBOX_AUTOCLOSE
	end

SunyshoreCity_Gym_Text_MeghanPost::
	.string "Visto así para hacerme una idea de\n"
	.string "cómo piensan los Pokémon eléctricos.\p"
	.string "¿Te gustaría probarlo a ti también?$"

SunyshoreCity_Gym_Text_MeghanDefeat::
	.string "¡Iba en serio! ¡No te rías de mí!\n"
	.string "¡Lo digo de verdad!$"

SunyshoreCity_Gym_Text_MeghanIntro::
	.string "Mira cómo voy vestida. ¿No ves que\n"
	.string "soy de lo más cañera?$"

SunyshoreCity_Gym_EventScript_Destiny::
	trainerbattle_single TRAINER_ISABEL_2_SINNOH, SunyshoreCity_Gym_Text_DestinyIntro, SunyshoreCity_Gym_Text_DestinyDefeat
	msgbox SunyshoreCity_Gym_Text_DestinyPost, MSGBOX_AUTOCLOSE
	end

SunyshoreCity_Gym_Text_DestinyPost::
	.string "¡Qué alegría que existan los Pokémon!\p"
	.string "¡Pocas cosas me hacen sentir tanta\n"
	.string "emoción como ellos!$"

SunyshoreCity_Gym_Text_DestinyDefeat::
	.string "Tu fuerza es electrizante… ¡Estoy\n"
	.string "emocionada de pies a cabeza!$"

SunyshoreCity_Gym_Text_DestinyIntro::
	.string "No solo busco rivales fuertes contra\n"
	.string "los que combatir.\p"
	.string "¡Lucho aquí porque quiero sentir el\n"
	.string "subidón!$"

SunyshoreCity_Gym_EventScript_Preston::
	trainerbattle_single TRAINER_ISABEL_3_SINNOH, SunyshoreCity_Gym_Text_PrestonIntro, SunyshoreCity_Gym_Text_PrestonDefeat
	msgbox SunyshoreCity_Gym_Text_PrestonPost, MSGBOX_AUTOCLOSE
	end

SunyshoreCity_Gym_Text_PrestonPost::
	.string "Nos faltó energía…\p"
	.string "No, fue más que eso. No deseábamos\n"
	.string "lo suficiente la victoria.$"

SunyshoreCity_Gym_Text_PrestonDefeat::
	.string "Chispas…$"

SunyshoreCity_Gym_Text_PrestonIntro::
	.string "¡Chispas!\p"
	.string "¡Esto es lo que nuestro Líder hizo\n"
	.string "con el Gimnasio por aburrimiento!$"

SunyshoreCity_Gym_EventScript_Lonnie::
	trainerbattle_single TRAINER_ISABEL_4_SINNOH, SunyshoreCity_Gym_Text_LonnieIntro, SunyshoreCity_Gym_Text_LonnieDefeat
	msgbox SunyshoreCity_Gym_Text_LonniePost, MSGBOX_AUTOCLOSE
	end

SunyshoreCity_Gym_Text_LonniePost::
	.string "Por tu forma de luchar, siento el\n"
	.string "puro corazón del rock and roll.\p"
	.string "Dime, ¿acaso te va la marcha?$"

SunyshoreCity_Gym_Text_LonnieDefeat::
	.string "Mi técnica me ha fallado. ¡Debía de\n"
	.string "estar desafinado!$"

SunyshoreCity_Gym_Text_LonnieIntro::
	.string "Tanto en los combates como con la\n"
	.string "guitarra, hace falta entrega\p"
	.string "para perfeccionar el arte.$"

SunyshoreCity_Gym_EventScript_Zachery::
	trainerbattle_single TRAINER_ISABEL_5_SINNOH, SunyshoreCity_Gym_Text_ZacheryIntro, SunyshoreCity_Gym_Text_ZacheryDefeat
	msgbox SunyshoreCity_Gym_Text_ZacheryPost, MSGBOX_AUTOCLOSE
	end

SunyshoreCity_Gym_Text_ZacheryPost::
	.string "Como aspirante, eres de lo más\n"
	.string "fuerte.$"

SunyshoreCity_Gym_Text_ZacheryDefeat::
	.string "¿Qué hace tan especiales a tus\n"
	.string "Pokémon?$"

SunyshoreCity_Gym_Text_ZacheryIntro::
	.string "¡Vaya! Sorprende que hayas llegado\n"
	.string "tan lejos, pero tendrás que volverte.\p"
	.string "¡No hay ninguna posibilidad de que\n"
	.string "puedas vencerme!$"

SunyshoreCity_Gym_EventScript_Leader::
	goto_if_set FLAG_SYS_GAME_CLEAR, SunyshoreCity_Gym_EventScript_SNRematch
	trainerbattle_single TRAINER_MIGUEL_2_SINNOH, SunyshoreCity_Gym_Text_LeaderIntro, SunyshoreCity_Gym_Text_LeaderDefeat, SunyshoreCity_Gym_EventScript_LeaderDefeated, NO_MUSIC
	goto_if_unset FLAG_RECEIVED_ITEM_TM57_FROM_VOLKNER, SunyshoreCity_Gym_EventScript_GiveTM
	msgbox SunyshoreCity_Gym_Text_LeaderPostBattle, MSGBOX_DEFAULT
	release
	end

SunyshoreCity_Gym_Text_LeaderPostBattle::
	.string "Tu siguiente paso es el desafío de\n"
	.string "la Liga Pokémon.\p"
	.string "Es hora de cruzar el mar y abrirte\n"
	.string "camino a través de esa\p"
	.string "prueba tan dura que es la Calle\n"
	.string "Victoria.\p"
	.string "Demuestra a la Liga Pokémon lo bien\n"
	.string "que dominas a tu equipo.\p"
	.string "¡Contigo delante, hasta el Alto\n"
	.string "Mando tendrá que esforzarse!$"

SunyshoreCity_Gym_EventScript_GiveTM::
	giveitem ITEM_TM57
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_ITEM_TM57_FROM_VOLKNER
	msgbox SunyshoreCity_Gym_Text_ExplainTM, MSGBOX_DEFAULT
	release
	end

SunyshoreCity_Gym_Text_ExplainTM::
	.string "Lo que contiene esa MT57 es el\n"
	.string "movimiento RAYO CARGA.\p"
	.string "Si acierta, puede subir el Ataque\n"
	.string "Especial. ¡Es electrizante!$"

SunyshoreCity_Gym_EventScript_LeaderDefeated::
	setflag FLAG_SN_DEFEATED_MAUVILLE_GYM
	special MauvilleGymDeactivatePuzzle
	special DrawWholeMapView
	playse SE_UNLOCK
	message SunyshoreCity_Gym_Text_ReceivedBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox SunyshoreCity_Gym_Text_ExplainBadge, MSGBOX_DEFAULT
	setflag FLAG_SINNOH_BADGE8_GET
	settrainerflag TRAINER_MIGUEL_3_SINNOH
	settrainerflag TRAINER_MIGUEL_4_SINNOH
	settrainerflag TRAINER_MIGUEL_5_SINNOH
	settrainerflag TRAINER_ISABEL_1_SINNOH
	settrainerflag TRAINER_ISABEL_2_SINNOH
	settrainerflag TRAINER_ISABEL_3_SINNOH
	settrainerflag TRAINER_ISABEL_4_SINNOH
	settrainerflag TRAINER_ISABEL_5_SINNOH
	goto SunyshoreCity_Gym_EventScript_GiveTM

SunyshoreCity_Gym_Text_ExplainBadge::
	.string "Esa Medalla Faro te permite usar el\n"
	.string "movimiento oculto CASCADA fuera\l"
	.string "de combate.\p"
	.string "Cascada es clave si quieres llegar a\n"
	.string "la Liga Pokémon.\p"
	.string "Quiero que te lleves esto también.$"

SunyshoreCity_Gym_Text_ReceivedBadge::
	.string "{PLAYER} recibió la Medalla Faro\n"
	.string "de manos de Lectro.$"

SunyshoreCity_Gym_Text_LeaderDefeat::
	.string "…Je, je, je.\p"
	.string "¡Ja, ja, ja!\p"
	.string "…¡Hacía muchísimo tiempo que no me\n"
	.string "divertía tanto en un combate!\p"
	.string "¡También me emociona saber que tú y\n"
	.string "tu equipo seguiréis luchando\p"
	.string "hasta llegar a lo más alto!\p"
	.string "Esta Medalla es tuya. ¡Te la has\n"
	.string "ganado!$"

SunyshoreCity_Gym_Text_LeaderIntro::
	.string "…Muy bien, aspirante.\p"
	.string "No ocurre a menudo, pero algunos\n"
	.string "entrenadores logran retarme.\p"
	.string "Aunque todos han sido combates\n"
	.string "aburridos. Ni siquiera sudé.\p"
	.string "…Ay… Soy Lectro, el Líder.\p"
	.string "Dicen que soy el mejor Líder de\n"
	.string "Sinnoh, pero…\p"
	.string "En fin, será mejor que acabemos con\n"
	.string "esto de una vez.\p"
	.string "¡Espero que seas tú quien me haga\n"
	.string "recordar lo divertido que es luchar!$"

SunyshoreCity_Gym_EventScript_SNRematch::
	lock
	faceplayer
	msgbox SunyshoreCity_Gym_EventScript_SNRematch_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SunyshoreCity_Gym_EventScript_SNRematch_No
	msgbox SunyshoreCity_Gym_EventScript_SNRematch_Go, MSGBOX_DEFAULT
	closemessage
	trainerbattle_no_intro TRAINER_NICOLAS_1_SINNOH, SunyshoreCity_Gym_EventScript_SNRematch_Defeat
	msgbox SunyshoreCity_Gym_EventScript_SNRematch_After, MSGBOX_DEFAULT
	release
	end

SunyshoreCity_Gym_EventScript_SNRematch_After::
	.string "¡Ha sido un gran combate! ¡Vuelve\n"
	.string "cuando quieras para otro duelo!$"

SunyshoreCity_Gym_EventScript_SNRematch_Defeat::
	.string "Increíble… ¡De verdad mereces el\n"
	.string "título de CAMPEÓN!$"

SunyshoreCity_Gym_EventScript_SNRematch_Go::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lectro:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Pues esta vez no me\n"
	.string "contendré!$"

SunyshoreCity_Gym_EventScript_SNRematch_No::
	msgbox SunyshoreCity_Gym_EventScript_SNRematch_NoT, MSGBOX_DEFAULT
	release
	end

SunyshoreCity_Gym_EventScript_SNRematch_NoT::
	.string "¡Vuelve cuando estés a punto!$"

SunyshoreCity_Gym_EventScript_SNRematch_Ask::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lectro:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Has ganado la Liga!\n"
	.string "¡Me alegro de verte!\p"
	.string "He estado entrenando aún más duro\n"
	.string "desde nuestro último combate.\p"
	.string "¿Quieres volver a luchar conmigo?$"

SunyshoreCity_Gym_EventScript_PtGymGuide::
	lock
	faceplayer
	goto_if_set FLAG_SINNOH_BADGE8_GET, SunyshoreCity_Gym_EventScript_PtGymGuideAfter
	msgbox SunyshoreCity_Gym_Text_PtGymGuide, MSGBOX_DEFAULT
	msgbox SunyshoreCity_Gym_Text_SNGuideInfo, MSGBOX_DEFAULT
	release
	end

SunyshoreCity_Gym_Text_SNGuideInfo::
	.string "¡Déjame hablarte de este Gimnasio!\p"
	.string "Su Líder es Lectro, la estrella más\n"
	.string "brillante y electrizante, y el Líder\l"
	.string "más fuerte de Sinnoh.\p"
	.string "Usa Pokémon de tipo Eléctrico, como\n"
	.string "Jolteon, Raichu, Luxray y\l"
	.string "Electivire.\p"
	.string "Los de tipo Eléctrico son débiles\n"
	.string "ante el tipo Tierra, ¡y el tipo\l"
	.string "Tierra es inmune al Eléctrico!\p"
	.string "Las pasarelas giran sobre grandes\n"
	.string "engranajes. Pisa un botón redondo y\l"
	.string "su rueda girará un cuarto de vuelta.\p"
	.string "La flecha del engranaje apunta al\n"
	.string "lado cerrado. Este botón naranja\l"
	.string "gira el primer engranaje.\p"
	.string "Más adelante, el botón azul gira el\n"
	.string "segundo, ¡y el de la flecha hacia\l"
	.string "atrás lo devuelve a su posición!$"

SunyshoreCity_Gym_Text_PtGymGuide::
	.string "¡Muy buenas, aspirante! ¿Cómo va\n"
	.string "eso?\p"
	.string "Déjame ver tu Caja de Medallas…\n"
	.string "¡Vaya! ¡Mira cuántas Medallas!\p"
	.string "¡El Líder de aquí es un maestro de\n"
	.string "los Pokémon de tipo Eléctrico!\p"
	.string "Eso es todo lo que puedo decirte.\n"
	.string "¡El resto depende de ti!$"

SunyshoreCity_Gym_EventScript_PtGymGuideAfter::
	msgbox SunyshoreCity_Gym_Text_PtGymGuideAfter, MSGBOX_DEFAULT
	release
	end

SunyshoreCity_Gym_Text_PtGymGuideAfter::
	.string "¡Oh, {PLAYER}! ¿Has vencido al\n"
	.string "Líder del Gimnasio?\p"
	.string "¡Pues claro que sí!\p"
	.string "Pero ¿sabes qué? ¡Para mí todavía\n"
	.string "no has llegado a lo más alto!\p"
	.string "¿Sabes por qué?\p"
	.string "¡Porque tú y tus Pokémon podéis\n"
	.string "lograr muchísimo más!\p"
	.string "¡Pero estoy muy orgulloso de ti!\n"
	.string "¡Has vencido a Lectro!\p"
	.string "¡Así se hace, joven!$"

SunyshoreCity_Gym_EventScript_PtGymStatue::
	lockall
	goto_if_set FLAG_SINNOH_BADGE8_GET, SunyshoreCity_Gym_EventScript_PtGymStatueWon
	msgbox SunyshoreCity_Gym_Text_PtGymStatue, MSGBOX_DEFAULT
	releaseall
	end

SunyshoreCity_Gym_Text_PtGymStatue::
	.string "GIMNASIO POKéMON de Ciudad Marina\p"
	.string "Líder: Lectro\p"
	.string "ENTRENADORES autorizados:\n"
	.string "Israel, León$"

SunyshoreCity_Gym_EventScript_PtGymStatueWon::
	msgbox SunyshoreCity_Gym_Text_PtGymStatueWon, MSGBOX_DEFAULT
	releaseall
	end

SunyshoreCity_Gym_Text_PtGymStatueWon::
	.string "GIMNASIO POKéMON de Ciudad Marina\p"
	.string "Líder: Lectro\p"
	.string "ENTRENADORES autorizados:\n"
	.string "Israel, León, {PLAYER}$"
