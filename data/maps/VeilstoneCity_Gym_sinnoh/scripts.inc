	.include "data/maps/VeilstoneCity_Gym_sinnoh/gym_metatiles.inc"

VeilstoneCity_Gym_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, VeilstoneCity_Gym_OnLoad
	.byte 0

@ Super Emerald: two sliding panels. VAR_TEMP_1 = panel A (0: at 12,10 in front of the gap / 1: at 13,10),
@ VAR_TEMP_2 = panel B (0: at 8,5 in front of the last corridor / 1: at 9,5). Temp vars reset
@ when the player leaves, so the panels go back to their places.
VeilstoneCity_Gym_OnLoad::
	call_if_eq VAR_TEMP_1, 1, VeilstoneCity_Gym_EventScript_DrawPanelAMoved
	call_if_eq VAR_TEMP_2, 1, VeilstoneCity_Gym_EventScript_DrawPanelBMoved
	end

VeilstoneCity_Gym_EventScript_DrawPanelAMoved::
	setmetatile 12, 10, METATILE_VeilstoneGym_rail_l, FALSE
	setmetatile 13, 10, METATILE_VeilstoneGym_panel_r, TRUE
	return

VeilstoneCity_Gym_EventScript_DrawPanelAHome::
	setmetatile 12, 10, METATILE_VeilstoneGym_panel_l, TRUE
	setmetatile 13, 10, METATILE_VeilstoneGym_rail_r, FALSE
	return

VeilstoneCity_Gym_EventScript_DrawPanelBMoved::
	setmetatile 8, 5, METATILE_VeilstoneGym_rail_l, FALSE
	setmetatile 9, 5, METATILE_VeilstoneGym_panel_r, TRUE
	return

VeilstoneCity_Gym_EventScript_DrawPanelBHome::
	setmetatile 8, 5, METATILE_VeilstoneGym_panel_l, TRUE
	setmetatile 9, 5, METATILE_VeilstoneGym_rail_r, FALSE
	return

@ VAR_0x8004/5 = the tile the player faces
VeilstoneCity_Gym_EventScript_GetFacedTile::
	getplayerxy VAR_0x8004, VAR_0x8005
	call_if_eq VAR_FACING, DIR_NORTH, VeilstoneCity_Gym_EventScript_FaceNorth
	call_if_eq VAR_FACING, DIR_SOUTH, VeilstoneCity_Gym_EventScript_FaceSouth
	call_if_eq VAR_FACING, DIR_WEST, VeilstoneCity_Gym_EventScript_FaceWest
	call_if_eq VAR_FACING, DIR_EAST, VeilstoneCity_Gym_EventScript_FaceEast
	return

VeilstoneCity_Gym_EventScript_FaceNorth::
	subvar VAR_0x8005, 1
	return

VeilstoneCity_Gym_EventScript_FaceSouth::
	addvar VAR_0x8005, 1
	return

VeilstoneCity_Gym_EventScript_FaceWest::
	subvar VAR_0x8004, 1
	return

VeilstoneCity_Gym_EventScript_FaceEast::
	addvar VAR_0x8004, 1
	return

VeilstoneCity_Gym_EventScript_PanelA::
	lockall
	call VeilstoneCity_Gym_EventScript_GetFacedTile
	goto_if_eq VAR_TEMP_1, 1, VeilstoneCity_Gym_EventScript_PanelAMoved
	goto_if_ne VAR_0x8004, 12, VeilstoneCity_Gym_EventScript_PanelEnd
	goto_if_ne VAR_FACING, DIR_EAST, VeilstoneCity_Gym_EventScript_PanelWontBudge
	msgbox VeilstoneCity_Gym_Text_PushPanel, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, VeilstoneCity_Gym_EventScript_PanelEnd
	playse SE_M_STRENGTH
	call VeilstoneCity_Gym_EventScript_DrawPanelAMoved
	special DrawWholeMapView
	setvar VAR_TEMP_1, 1
	msgbox VeilstoneCity_Gym_Text_PanelSlid, MSGBOX_DEFAULT
	releaseall
	end

VeilstoneCity_Gym_EventScript_PanelAMoved::
	goto_if_ne VAR_0x8004, 13, VeilstoneCity_Gym_EventScript_PanelEnd
	goto_if_ne VAR_FACING, DIR_WEST, VeilstoneCity_Gym_EventScript_PanelNoFurther
	msgbox VeilstoneCity_Gym_Text_PushPanelBack, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, VeilstoneCity_Gym_EventScript_PanelEnd
	playse SE_M_STRENGTH
	call VeilstoneCity_Gym_EventScript_DrawPanelAHome
	special DrawWholeMapView
	setvar VAR_TEMP_1, 0
	msgbox VeilstoneCity_Gym_Text_PanelSlidBack, MSGBOX_DEFAULT
	releaseall
	end

VeilstoneCity_Gym_EventScript_PanelB::
	lockall
	call VeilstoneCity_Gym_EventScript_GetFacedTile
	goto_if_eq VAR_TEMP_2, 1, VeilstoneCity_Gym_EventScript_PanelBMoved
	goto_if_ne VAR_0x8004, 8, VeilstoneCity_Gym_EventScript_PanelEnd
	goto_if_ne VAR_FACING, DIR_EAST, VeilstoneCity_Gym_EventScript_PanelWontBudge
	msgbox VeilstoneCity_Gym_Text_PushPanel, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, VeilstoneCity_Gym_EventScript_PanelEnd
	playse SE_M_STRENGTH
	call VeilstoneCity_Gym_EventScript_DrawPanelBMoved
	special DrawWholeMapView
	setvar VAR_TEMP_2, 1
	msgbox VeilstoneCity_Gym_Text_PanelSlid, MSGBOX_DEFAULT
	releaseall
	end

VeilstoneCity_Gym_EventScript_PanelBMoved::
	goto_if_ne VAR_0x8004, 9, VeilstoneCity_Gym_EventScript_PanelEnd
	goto_if_ne VAR_FACING, DIR_WEST, VeilstoneCity_Gym_EventScript_PanelNoFurther
	msgbox VeilstoneCity_Gym_Text_PushPanelBack, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, VeilstoneCity_Gym_EventScript_PanelEnd
	playse SE_M_STRENGTH
	call VeilstoneCity_Gym_EventScript_DrawPanelBHome
	special DrawWholeMapView
	setvar VAR_TEMP_2, 0
	msgbox VeilstoneCity_Gym_Text_PanelSlidBack, MSGBOX_DEFAULT
	releaseall
	end

VeilstoneCity_Gym_EventScript_PanelWontBudge::
	msgbox VeilstoneCity_Gym_Text_PanelWontBudge, MSGBOX_DEFAULT
	releaseall
	end

VeilstoneCity_Gym_EventScript_PanelNoFurther::
	msgbox VeilstoneCity_Gym_Text_PanelNoFurther, MSGBOX_DEFAULT
	releaseall
	end

VeilstoneCity_Gym_EventScript_PanelEnd::
	releaseall
	end

VeilstoneCity_Gym_Text_PushPanel::
	.string "Es un panel corredizo sobre un\n"
	.string "raíl. ¿Lo empujas?$"

VeilstoneCity_Gym_Text_PushPanelBack::
	.string "El panel puede volver a deslizarse\n"
	.string "por su raíl. ¿Lo empujas de vuelta?$"

VeilstoneCity_Gym_Text_PanelSlidBack::
	.string "¡El panel volvió hasta su tope!$"

VeilstoneCity_Gym_Text_PanelSlid::
	.string "¡El panel se deslizó por el raíl!$"

VeilstoneCity_Gym_Text_PanelWontBudge::
	.string "El panel no se mueve desde aquí.\p"
	.string "Hay un tope en este extremo del\n"
	.string "raíl. ¡Empújalo desde el otro lado!$"

VeilstoneCity_Gym_Text_PanelNoFurther::
	.string "El panel está al final del raíl.\n"
	.string "No se moverá más.$"


VeilstoneCity_Gym_EventScript_Colby::
	trainerbattle_single TRAINER_JACKI_1_SINNOH, VeilstoneCity_Gym_Text_ColbyIntro, VeilstoneCity_Gym_Text_ColbyDefeat
	msgbox VeilstoneCity_Gym_Text_ColbyPost, MSGBOX_AUTOCLOSE
	end

VeilstoneCity_Gym_Text_ColbyPost::
	.string "¡Tus Pokémon sí que son duros!\p"
	.string "¡Pero nuestra Líder Brega te\n"
	.string "partirá como una pila de ladrillos!$"

VeilstoneCity_Gym_EventScript_StopCountingTrainers::
	return

VeilstoneCity_Gym_EventScript_CheckLilith::
	goto_if_not_defeated TRAINER_LILITH_SINNOH, VeilstoneCity_Gym_EventScript_StopCountingTrainers
	addvar VAR_0x8000, 1
	goto VeilstoneCity_Gym_EventScript_StopCountingTrainers

VeilstoneCity_Gym_EventScript_CheckCristian::
	goto_if_not_defeated TRAINER_JACKI_4_SINNOH, VeilstoneCity_Gym_EventScript_CheckLilith
	addvar VAR_0x8000, 1
	goto VeilstoneCity_Gym_EventScript_CheckLilith

VeilstoneCity_Gym_EventScript_CheckBrenden::
	goto_if_not_defeated TRAINER_BRENDEN_SINNOH, VeilstoneCity_Gym_EventScript_CheckCristian
	addvar VAR_0x8000, 1
	goto VeilstoneCity_Gym_EventScript_CheckCristian

VeilstoneCity_Gym_EventScript_CheckLaura::
	goto_if_not_defeated TRAINER_JACKI_3_SINNOH, VeilstoneCity_Gym_EventScript_CheckBrenden
	addvar VAR_0x8000, 1
	goto VeilstoneCity_Gym_EventScript_CheckBrenden

VeilstoneCity_Gym_EventScript_CheckJocelyn::
	goto_if_not_defeated TRAINER_JACKI_2_SINNOH, VeilstoneCity_Gym_EventScript_CheckLaura
	addvar VAR_0x8000, 1
	goto VeilstoneCity_Gym_EventScript_CheckLaura

VeilstoneCity_Gym_Text_ColbyDefeat::
	.string "¡Argh! ¡Machacado!$"

VeilstoneCity_Gym_Text_ColbyIntro::
	.string "¡Somos los Cuatro del Kárate!\p"
	.string "¡Golpearé con mi puño por el amor!\n"
	.string "¡Hiyah, amoooooooooor!$"

VeilstoneCity_Gym_EventScript_Darren::
	trainerbattle_single TRAINER_JACKI_2_SINNOH, VeilstoneCity_Gym_Text_DarrenIntro, VeilstoneCity_Gym_Text_DarrenDefeat
	msgbox VeilstoneCity_Gym_Text_DarrenPost, MSGBOX_AUTOCLOSE
	end

VeilstoneCity_Gym_Text_DarrenPost::
	.string "Abrumar por la fuerza… Ese es mi\n"
	.string "estilo de combate ideal.\p"
	.string "Sin embargo, con los Pokémon no\n"
	.string "parece funcionar así.$"

VeilstoneCity_Gym_Text_DarrenDefeat::
	.string "No pude abrirme paso a la fuerza…$"

VeilstoneCity_Gym_Text_DarrenIntro::
	.string "¡Somos los Cuatro del Kárate!\p"
	.string "¡Golpearé con mi puño por el valor!\n"
	.string "¡Hiyah, valoooooooooor!$"

VeilstoneCity_Gym_EventScript_Jeffery::
	trainerbattle_single TRAINER_JACKI_3_SINNOH, VeilstoneCity_Gym_Text_JefferyIntro, VeilstoneCity_Gym_Text_JefferyDefeat
	msgbox VeilstoneCity_Gym_Text_JefferyPost, MSGBOX_AUTOCLOSE
	end

VeilstoneCity_Gym_Text_JefferyPost::
	.string "Perdí porque no comí bastante\n"
	.string "pizza.\p"
	.string "…No. Diga lo que diga, sonará\n"
	.string "a excusa.$"

VeilstoneCity_Gym_Text_JefferyDefeat::
	.string "Qué hambre tengo… Ya no me quedan\n"
	.string "fuerzas…$"

VeilstoneCity_Gym_Text_JefferyIntro::
	.string "¡Somos los Cuatro del Kárate!\p"
	.string "¡Golpearé por las lágrimas!\n"
	.string "¡Hiyah, láááááágrimas!$"

VeilstoneCity_Gym_EventScript_Rafael::
	trainerbattle_single TRAINER_JACKI_4_SINNOH, VeilstoneCity_Gym_Text_RafaelIntro, VeilstoneCity_Gym_Text_RafaelDefeat
	msgbox VeilstoneCity_Gym_Text_RafaelPost, MSGBOX_AUTOCLOSE
	end

VeilstoneCity_Gym_Text_RafaelPost::
	.string "Tendré que repetir el entrenamiento.\n"
	.string "Brega me va a volver a machacar…$"

VeilstoneCity_Gym_Text_RafaelDefeat::
	.string "Nos faltó poco, pero por muy poco.$"

VeilstoneCity_Gym_Text_RafaelIntro::
	.string "¡Somos los Cuatro del Kárate!\p"
	.string "¡Golpearé por la esperanza!\n"
	.string "¡Hiyah, esperaaaaaaaaaanza!$"

VeilstoneCity_Gym_EventScript_Leader::
	goto_if_set FLAG_SYS_GAME_CLEAR, VeilstoneCity_Gym_EventScript_SNRematch
	trainerbattle_single TRAINER_CAMERON_5_SINNOH, VeilstoneCity_Gym_Text_LeaderIntro, VeilstoneCity_Gym_Text_LeaderDefeat, VeilstoneCity_Gym_EventScript_LeaderDefeated, NO_MUSIC
	goto_if_unset FLAG_RECEIVED_ITEM_TM60_FROM_MAYLENE, VeilstoneCity_Gym_EventScript_GiveTM
	msgbox VeilstoneCity_Gym_Text_LeaderPostBattle, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_Gym_Text_LeaderPostBattle::
	.string "Jolín, qué hambre tengo…\p"
	.string "Ah, perdón, no es nada. No he dicho\n"
	.string "nada.\p"
	.string "{PLAYER}, no sé explicar qué\n"
	.string "significa ser fuerte.\p"
	.string "No sé cuánto esfuerzo hace falta\n"
	.string "para volverse fuerte…\p"
	.string "Pero estar con los Pokémon nos\n"
	.string "ayuda a seguir esforzándonos, ¿no?$"

VeilstoneCity_Gym_EventScript_GiveTM::
	giveitem ITEM_TM60
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_ITEM_TM60_FROM_MAYLENE
	msgbox VeilstoneCity_Gym_Text_ExplainTM, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_Gym_Text_ExplainTM::
	.string "Esa MT60 contiene el movimiento\n"
	.string "PUÑO DRENAJE.\p"
	.string "Ejem… Causa daño y absorbe PS\n"
	.string "del objetivo.$"

VeilstoneCity_Gym_EventScript_LeaderDefeated::
	setflag FLAG_SN_DEFEATED_DEWFORD_GYM
	message VeilstoneCity_Gym_Text_ReceivedBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox VeilstoneCity_Gym_Text_ExplainBadge, MSGBOX_DEFAULT
	setflag FLAG_SINNOH_BADGE3_GET
	settrainerflag TRAINER_JACKI_1_SINNOH
	settrainerflag TRAINER_JACKI_2_SINNOH
	settrainerflag TRAINER_JACKI_3_SINNOH
	settrainerflag TRAINER_JACKI_4_SINNOH
	goto VeilstoneCity_Gym_EventScript_GiveTM

VeilstoneCity_Gym_Text_ExplainBadge::
	.string "Mmm… Debería explicarte lo que\n"
	.string "hace esa Medalla oficial de la Liga.\p"
	.string "Con ella puedes usar la técnica\n"
	.string "oculta Vuelo fuera de combate.\p"
	.string "Ah, y llévate esto también.$"

VeilstoneCity_Gym_Text_ReceivedBadge::
	.string "{PLAYER} recibió la Medalla Adoquín\n"
	.string "de manos de Brega.$"

VeilstoneCity_Gym_Text_LeaderDefeat::
	.string "…Vale. Tú ganas.\p"
	.string "Ha sido una derrota dura, pero he\n"
	.string "aprendido mucho de ella.\p"
	.string "Por favor, acepta esta Medalla.$"

VeilstoneCity_Gym_Text_LeaderIntro::
	.string "Hola. Encantada de conocerte.\p"
	.string "Soy Brega, la Líder de este\n"
	.string "Gimnasio.\p"
	.string "No sé muy bien qué significa ser\n"
	.string "fuerte, ni cómo llegué a ser\p"
	.string "Líder del Gimnasio.\p"
	.string "Pero haré todo lo que pueda como\n"
	.string "Líder.\p"
	.string "Me tomo los combates muy en serio.\n"
	.string "¡Cuando quieras!$"

VeilstoneCity_Gym_EventScript_SNRematch::
	lock
	faceplayer
	msgbox VeilstoneCity_Gym_EventScript_SNRematch_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, VeilstoneCity_Gym_EventScript_SNRematch_No
	msgbox VeilstoneCity_Gym_EventScript_SNRematch_Go, MSGBOX_DEFAULT
	closemessage
	trainerbattle_no_intro TRAINER_KATELYN_2_SINNOH, VeilstoneCity_Gym_EventScript_SNRematch_Defeat
	msgbox VeilstoneCity_Gym_EventScript_SNRematch_After, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_Gym_EventScript_SNRematch_After::
	.string "¡Fue un gran combate! ¡Vuelve\n"
	.string "cuando quieras para otra revancha!$"

VeilstoneCity_Gym_EventScript_SNRematch_Defeat::
	.string "¡Asombroso… De verdad que mereces\n"
	.string "ser CAMPEÓN!$"

VeilstoneCity_Gym_EventScript_SNRematch_Go::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Brega:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Entonces esta vez no me\n"
	.string "contendré!$"

VeilstoneCity_Gym_EventScript_SNRematch_No::
	msgbox VeilstoneCity_Gym_EventScript_SNRematch_NoT, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_Gym_EventScript_SNRematch_NoT::
	.string "¡Vuelve cuando estés a punto!$"

VeilstoneCity_Gym_EventScript_SNRematch_Ask::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Brega:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Has ganado la Liga Pokémon!\n"
	.string "¡Te doy la bienvenida de nuevo!\p"
	.string "He entrenado aún más duro desde\n"
	.string "nuestro último combate.\p"
	.string "¿Quieres volver a combatir conmigo?$"

VeilstoneCity_Gym_EventScript_PtGymGuide::
	lock
	faceplayer
	goto_if_set FLAG_SINNOH_BADGE3_GET, VeilstoneCity_Gym_EventScript_PtGymGuideAfter
	msgbox VeilstoneCity_Gym_Text_PtGymGuide, MSGBOX_DEFAULT
	msgbox VeilstoneCity_Gym_Text_SNGuideInfo, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_Gym_Text_SNGuideInfo::
	.string "¡Déjame explicarte cómo es este\n"
	.string "Gimnasio!\p"
	.string "La Líder es Brega, una joven\n"
	.string "genia del tipo Lucha que entrena\l"
	.string "descalza.\p"
	.string "Usa Pokémon como Meditite,\n"
	.string "Machoke y su compañero Lucario.\p"
	.string "¡El tipo Lucha es débil ante los\n"
	.string "movimientos Volador, Psíquico y\l"
	.string "Hada!\p"
	.string "Este Gimnasio es un dojo. Unos\n"
	.string "paneles corredizos cierran el paso.\p"
	.string "Empuja los paneles a lo largo de\n"
	.string "sus raíles.\p"
	.string "Cada panel se mueve hacia las\n"
	.string "flechas rojas de su raíl, ¡así que\l"
	.string "empújalo desde el otro lado!\p"
	.string "El último está frente al pasillo\n"
	.string "de Brega. Solo desliza en un\l"
	.string "sentido, ¡piensa desde qué lado\l"
	.string "empujarlo!\p"
	.string "Si te equivocas, rodéalo y prueba\n"
	.string "por el otro lado. Los paneles se\l"
	.string "reinician al salir.$"

VeilstoneCity_Gym_Text_PtGymGuide::
	.string "¡Eh, hola! ¿Cómo te va, futura\n"
	.string "estrella?\p"
	.string "¡Soy el guía del Gimnasio! Ayudo a\n"
	.string "quienes vienen a retar a la Líder.$"

VeilstoneCity_Gym_EventScript_PtGymGuideAfter::
	msgbox VeilstoneCity_Gym_Text_PtGymGuideAfter, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_Gym_Text_PtGymGuideAfter::
	.string "¡Vaya, {PLAYER}! ¡Has derrotado\n"
	.string "a la Líder del Gimnasio!\p"
	.string "Claro, sabía que ganarías.$"

VeilstoneCity_Gym_EventScript_PtGymStatue::
	lockall
	goto_if_set FLAG_SINNOH_BADGE3_GET, VeilstoneCity_Gym_EventScript_PtGymStatueWon
	msgbox VeilstoneCity_Gym_Text_PtGymStatue, MSGBOX_DEFAULT
	releaseall
	end

VeilstoneCity_Gym_Text_PtGymStatue::
	.string "GIMNASIO POKéMON de C. Rocavelo\n"
	.string "Líder: Brega\p"
	.string "ENTRENADORES certificados:\n"
	.string "Israel, León$"

VeilstoneCity_Gym_EventScript_PtGymStatueWon::
	msgbox VeilstoneCity_Gym_Text_PtGymStatueWon, MSGBOX_DEFAULT
	releaseall
	end

VeilstoneCity_Gym_Text_PtGymStatueWon::
	.string "GIMNASIO POKéMON de C. Rocavelo\n"
	.string "Líder: Brega\p"
	.string "ENTRENADORES certificados:\n"
	.string "Israel, León, {PLAYER}$"
