Route36_hns_MapScripts::
	.byte 0

Route36_EventScript_Lass::
	lock
	faceplayer
	goto_if_set FLAG_HIDE_SUDOWOODO, Route36_EventScript_Lass2
	msgbox Route36_Text_Lass1, MSGBOX_DEFAULT
	closemessage
	release
	end

Route36_Text_Lass1::
	.string "¡Ten cuidado de noche en esta\n"
	.string "ruta!\p"
	.string "Vi un Pokémon parecido a\n"
	.string "Growlithe, pero tenía un aura\l"
	.string "aterradora.$"

Route36_EventScript_Lass2::
	msgbox Route36_Text_Lass2_ClearedSudowoodo, MSGBOX_DEFAULT
	closemessage
	release
	end

Route36_Text_Lass2_ClearedSudowoodo::
	.string "Ese árbol tan raro ha desaparecido\n"
	.string "sin dejar rastro.\p"
	.string "¡Anda! ¿Ese árbol era en realidad\n"
	.string "un Pokémon?$"

Route36_Text_MeetArthur::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Arturo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} El jueves es mío.\p"
	.string "Mis hermanos y hermanas tienen\n"
	.string "cada uno su rincón favorito.\l"
	.string "La Ruta 36 es el mío.$"

SE_J_Route36_hns_Route36_EventScript_Arthur::
	msgbox Route36_Text_MeetArthur, MSGBOX_NPC
	end

Route36_Text_RockSmashGuy1::
	.string "¡Huy!\p"
	.string "Iba a partir ese árbol con mi\n"
	.string "puñetazo directo.\p"
	.string "¡Pero no pude! ¡Soy un fracaso!$"

SE_J_Route36_hns_Route36_EventScript_RockSmashGuy::
	msgbox Route36_Text_RockSmashGuy1, MSGBOX_NPC
	end

Route36_EventScript_Mark::
	trainerbattle_single TRAINER_MARK_HNS, Route36_Text_PsychicMarkSeen, Route36_Text_PsychicMarkBeaten
	msgbox Route36_Text_PsychicMarkAfter, MSGBOX_AUTOCLOSE
	end

Route36_Text_PsychicMarkAfter::
	.string "Sería muy fuerte si supiera lo que\n"
	.string "piensa mi rival.$"

Route36_Text_PsychicMarkBeaten::
	.string "¡Te leí mal la mente!$"

Route36_Text_PsychicMarkSeen::
	.string "¡Voy a leerte el pensamiento!$"

Route36_Text_SchoolboyAlan1Seen::
	.string "Gracias a mis estudios, ¡estoy\n"
	.string "listo para cualquier Pokémon!$"

Route36_Text_SchoolboyAlan1Beaten::
	.string "¡Ups! ¿Error de cálculo?$"

Route36_Text_SchoolboyAlanAfter::
	.string "Caramba. Y eso que estudio cinco\n"
	.string "horas al día.\p"
	.string "Aprender es algo más que leer\n"
	.string "libros.$"

SE_J_Route36_hns_Route36_EventScript_Schoolboy::
	trainerbattle_single TRAINER_ALAN_HNS, Route36_Text_SchoolboyAlan1Seen, Route36_Text_SchoolboyAlan1Beaten
	msgbox Route36_Text_SchoolboyAlanAfter, MSGBOX_AUTOCLOSE
	end

Route36_EventScript_Sign::
	lock
	msgbox Route36_Text_Sign_RuinsNorth, MSGBOX_SIGN
	closemessage
	release
	end

Route36_Text_Sign_RuinsNorth::
	.string "Ruinas Alfa\n"
	.string "ENTRADA NORTE$"

Route36_EventScript_Sign2::
	lock
	msgbox Route36_Text_Tips1, MSGBOX_SIGN
	closemessage
	release
	end

Route36_Text_Tips1::
	.string "PISTAS ENTRENADOR\n"
	.string "Las características varían,\l"
	.string "incluso en la misma especie.\p"
	.string "Al principio pueden ser parecidas.\p"
	.string "Pero las diferencias se notarán\n"
	.string "cada vez más al crecer.$"
