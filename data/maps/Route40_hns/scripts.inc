Route40_hns_MapScripts::
	.byte 0


Route40_EventScript_Elaine::
	trainerbattle_single TRAINER_ELAINE_HNS, Route40_Text_SwimmerfElaineSeen, Route40_Text_SwimmerfElaineBeaten
	msgbox Route40_Text_SwimmerfElaineAfter, MSGBOX_AUTOCLOSE
	end

Route40_Text_SwimmerfElaineAfter::
	.string "Diría que nado mejor que tú.\n"
	.string "¡Claro que sí!$"

Route40_Text_SwimmerfElaineBeaten::
	.string "¡Ese combate lo perdí!$"

Route40_Text_SwimmerfElaineSeen::
	.string "¿Vas a Ciudad Orquídea?\p"
	.string "¿Qué tal un combate rápido\n"
	.string "antes?$"

Route40_EventScript_Youngster::
	lock
	faceplayer
	msgbox Route40_Text_StandingYoungster, MSGBOX_DEFAULT
	closemessage
	release
	end

Route40_Text_StandingYoungster::
	.string "Esta entrada lleva al Pokémon\n"
	.string "World Tournament.\p"
	.string "¡Me gusta ver combatir allí a\n"
	.string "Entrenadores de todo el mundo!$"

Route40_EventScript_Woman1::
	lock
	faceplayer
	msgbox Route40_Text_Lass1, MSGBOX_DEFAULT
	closemessage
	release
	end

Route40_Text_Lass1::
	.string "Aunque desde aquí no se ve,\n"
	.string "Ciudad Orquídea está al otro\l"
	.string "lado del mar.$"

Route40_EventScript_Simon::
	trainerbattle_single TRAINER_SIMON_HNS, Route40_Text_SwimmermSimonSeen, Route40_Text_SwimmermSimonBeaten
	msgbox Route40_Text_SwimmermSimonAfter, MSGBOX_AUTOCLOSE
	end

Route40_Text_SwimmermSimonAfter::
	.string "Ciudad Orquídea está bastante\n"
	.string "lejos de aquí.$"

Route40_Text_SwimmermSimonBeaten::
	.string "¡Vale! ¡Basta! ¡Me rindo!$"

Route40_Text_SwimmermSimonSeen::
	.string "Hay que calentar antes de\n"
	.string "meterse en el agua.\p"
	.string "Es lo básico.$"

Route40_EventScript_Paula::
	trainerbattle_single TRAINER_PAULA_HNS, Route40_Text_SwimmerfPaulaSeen, Route40_Text_SwimmerfPaulaBeaten
	msgbox Route40_Text_SwimmerfPaulaAfter, MSGBOX_AUTOCLOSE
	end

Route40_Text_SwimmerfPaulaAfter::
	.string "Mientras floto así,\n"
	.string "las olas me llevan.$"

Route40_Text_SwimmerfPaulaBeaten::
	.string "¡Uy, me estoy mareando!$"

Route40_Text_SwimmerfPaulaSeen::
	.string "Nada de flotador para mí.\p"
	.string "¡Me agarro a un Pokémon\n"
	.string "marino!$"

Route40_EventScript_Randall::
	trainerbattle_single TRAINER_RANDALL_HNS, Route40_Text_SwimmermRandallSeen, Route40_Text_SwimmermRandallBeaten
	msgbox Route40_Text_SwimmermRandallAfter, MSGBOX_AUTOCLOSE
	end

Route40_Text_SwimmermRandallAfter::
	.string "Nadar ejercita todo el\n"
	.string "cuerpo. Es muy sano.$"

Route40_Text_SwimmermRandallBeaten::
	.string "Vaya… He perdido…$"

Route40_Text_SwimmermRandallSeen::
	.string "¡Eh, eres joven y estás en forma!\p"
	.string "¡No montes en tu Pokémon!\n"
	.string "¡Nada!$"

Route40_Text_Monica::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Mónica:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Encantada de conocerte.\n"
	.string "Soy Mónica, de la FAMILIA SEMANAL.\p"
	.string "El lunes es mi día favorito.\n"
	.string "Me gusta empezar la semana aquí,\l"
	.string "junto al mar.$"

SE_J_Route40_hns_Rotue40_EventScript_Monica::
	msgbox Route40_Text_Monica, MSGBOX_NPC
	end
