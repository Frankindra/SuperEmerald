@ Super Emerald: PWT stars with no gym on the map, visiting other regions (AUDIT pass 41). Greetings only, no battles.
@ They stand where they don't block doors, counters or paths, and they are always there, whatever
@ the order the regions are visited in. The PWT line changes once the player has reached Olivine
@ City, next to Route 40 and the PWT (FLAG_SE_VISITED_OLIVINE_CITY).

@ Kabu, Motostoke's Gym Leader (Galar), eating at Celadon's restaurant (Kanto)
SE_EventScript_VisitorKabu::
	lock
	faceplayer
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SE_Text_VisitorKabu, MSGBOX_DEFAULT
	goto_if_set FLAG_SE_VISITED_OLIVINE_CITY, SE_EventScript_VisitorKabuPwt
	msgbox SE_Text_VisitorKabuNoPwt, MSGBOX_DEFAULT
	release
	end

SE_EventScript_VisitorKabuPwt:
	msgbox SE_Text_VisitorKabuPwt, MSGBOX_DEFAULT
	release
	end

@ Kofu, Cascarrafa's Gym Leader (Paldea), buying ingredients at Veilstone's department store (Sinnoh)
SE_EventScript_VisitorKofu::
	lock
	faceplayer
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SE_Text_VisitorKofu, MSGBOX_DEFAULT
	goto_if_set FLAG_SE_VISITED_OLIVINE_CITY, SE_EventScript_VisitorKofuPwt
	msgbox SE_Text_VisitorKofuNoPwt, MSGBOX_DEFAULT
	release
	end

SE_EventScript_VisitorKofuPwt:
	msgbox SE_Text_VisitorKofuPwt, MSGBOX_DEFAULT
	release
	end

@ Iono, Levincia's Gym Leader, outside Hearthome's Contest Hall (Sinnoh)
SE_EventScript_VisitorIono::
	lock
	faceplayer
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox SE_Text_VisitorIono, MSGBOX_DEFAULT
	goto_if_set FLAG_SE_VISITED_OLIVINE_CITY, SE_EventScript_VisitorIonoPwt
	msgbox SE_Text_VisitorIonoNoPwt, MSGBOX_DEFAULT
	release
	end

SE_EventScript_VisitorIonoPwt:
	msgbox SE_Text_VisitorIonoPwt, MSGBOX_DEFAULT
	release
	end

@ Battle Park (Sinnoh): plans for more Battle Frontiers
SE_EventScript_BattleParkPlans::
	msgbox SE_Text_BattleParkPlans, MSGBOX_NPC
	end

SE_Text_VisitorKabu:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Naboru:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Soy Naboru, el Líder de\n"
	.string "Gimnasio de Ciudad Pistón, Galar.\p"
	.string "Vine a Kanto para correr por el\n"
	.string "Camino de Bicis, al oeste de aquí.\p"
	.string "Tras una buena carrera, ¡comer bien\n"
	.string "es parte del entrenamiento!$"

SE_Text_VisitorKabuNoPwt:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Naboru:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Dicen que Líderes de todo\n"
	.string "el mundo se reúnen en un torneo\l"
	.string "en Johto. Iré cuando esté listo.$"

SE_Text_VisitorKabuPwt:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Naboru:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Así que ya conoces el PWT.\n"
	.string "Estaré en la Copa Líderes de Galar.\l"
	.string "¡Mis llamas no se contendrán!$"

SE_Text_VisitorKofu:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Fuco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Vámonos! Soy Fuco, Líder de\n"
	.string "Pueblo Cántaro y chef de Paldea.\p"
	.string "Esta tienda de Rocavelo vende\n"
	.string "especias de toda Sinnoh.\p"
	.string "¡Con ellas, mis platos de marisco\n"
	.string "tendrán un sabor nunca visto!$"

SE_Text_VisitorKofuNoPwt:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Fuco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ahora voy a un torneo en\n"
	.string "Johto. ¡Habrá Líderes de todas\l"
	.string "las regiones!$"

SE_Text_VisitorKofuPwt:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Fuco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Has ido al PWT? Búscame en\n"
	.string "la Copa Líderes de Paldea. ¡Te\l"
	.string "serviré un combate bien picante!$"

SE_Text_VisitorIono:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}e-Nigma:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Buenas! ¡Aquí e-Nigma,\n"
	.string "streamer y Líder de Paldea!\p"
	.string "Estoy haciendo un reportaje sobre\n"
	.string "los Concursos de Sinnoh.\p"
	.string "Movimientos dulces, carismáticos…\n"
	.string "¡Los Concursos son puro directo!$"

SE_Text_VisitorIonoNoPwt:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}e-Nigma:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Luego me marcho a un gran\n"
	.string "torneo en Johto. ¡No os lo perdáis!$"

SE_Text_VisitorIonoPwt:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}e-Nigma:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Próximo directo: ¡la Copa\n"
	.string "Líderes de Paldea en el PWT! ¡Ven\l"
	.string "a luchar conmigo en vivo, ¿vale?$"

SE_Text_BattleParkPlans:
	.string "Oí que planean ampliar este\n"
	.string "Parque Batalla.\p"
	.string "¡También la sede del PWT en Johto!\n"
	.string "¡Ambos podrían ser Frentes de\l"
	.string "Batalla!$"
