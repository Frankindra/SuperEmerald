OlivineCity_Gym_hns_MapScripts::
	.byte 0


OlivineCity_Gym_Text_JasmineSteelTypeIntro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Yasmina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …Gracias por tu ayuda\n"
	.string "en el FARO…\p"
	.string "Pero esto es distinto.\n"
	.string "Permíteme presentarme.\p"
	.string "Soy Yasmina, Líder de Gimnasio.\n"
	.string "Uso el tipo ACERO.\p"
	.string "…¿Conoces el tipo ACERO?\p"
	.string "Es un tipo que se ha descubierto\n"
	.string "hace muy poco tiempo.\p"
	.string "…Esto… ¿Puedo empezar?$"

SE_J_OlivineCity_Gym_hns_OlivineCity_Gym_EventScript_Jasmine::
	msgbox OlivineCity_Gym_Text_JasmineSteelTypeIntro, MSGBOX_NPC
	end

OlivineCity_Gym_EventScript_Lass::
	lock
	faceplayer
	goto_if_set FLAG_JOHTO_BADGE6_GET, OlivineCity_Gym_EventScript_Lass2
	msgbox OlivineCity_Gym_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Gym_Text_Lass::
	.string "Yasmina es muy dulce fuera del\n"
	.string "Gimnasio. ¡Espera a verla combatir!$"

OlivineCity_Gym_EventScript_Lass2::
	msgbox OlivineCity_Gym_Text_Lass2, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Gym_Text_Lass2::
	.string "Eres increíble…\n"
	.string "Deberías apuntar aún más alto, ya\l"
	.string "que tienes tanto potencial.\p"
	.string "¿Has estado ya en Pueblo Caoba?$"

OlivineCity_Gym_EventScript_Gent::
	lock
	faceplayer
	goto_if_set FLAG_JOHTO_BADGE6_GET, OlivineCity_Gym_EventScript_Gent2
	msgbox OlivineCity_Gym_Text_Gent, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Gym_Text_Gent::
	.string "Escucha bien cuando hable Yasmina.\p"
	.string "Tiene una voz suave, pero sus\n"
	.string "Pokémon obedecen cada orden.$"

OlivineCity_Gym_EventScript_Gent2::
	msgbox OlivineCity_Gym_Text_Gent2, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Gym_Text_Gent2::
	.string "¡Impresionante!\n"
	.string "Deberías seguir tu viaje por otros\l"
	.string "lugares.\p"
	.string "Ya que sabes usar SURF, ¿por qué no\n"
	.string "lo pruebas en el Lago de la Furia?$"

OlivineCity_Gym_Text_GymGuideText::
	.string "El Skarmory de Yasmina echa púas.\p"
	.string "Cuanto más cambies de Pokémon, más\n"
	.string "daño te harán esas púas.\p"
	.string "¡Guarda fuerzas también\n"
	.string "para Steelix!$"

SE_J_OlivineCity_Gym_hns_OlivineCity_Gym_EventScript_GymGuide::
	msgbox OlivineCity_Gym_Text_GymGuideText, MSGBOX_NPC
	end

OlivineCity_Gym_EventScript_Statue::
	lock
	goto_if_set FLAG_JOHTO_BADGE6_GET, OlivineCity_Gym_EventScript_Statue2
	msgbox OlivineCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Gym_Text_GymStatue::
	.string "GIMNASIO POKéMON de Ciudad Olivo\p"
	.string "Entrenadores certificados\n"
	.string "por Yasmina:\l"
	.string "Gold$"

OlivineCity_Gym_EventScript_Statue2::
	msgbox OlivineCity_Gym_Text_GymStatueCertified, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Gym_Text_GymStatueCertified::
	.string "GIMNASIO POKéMON de Ciudad Olivo\p"
	.string "Entrenadores certificados\n"
	.string "por Yasmina:\l"
	.string "Gold, {PLAYER}$"
