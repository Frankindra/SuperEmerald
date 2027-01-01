Route202_sinnoh_MapScripts::
	.byte 0

Route202_EventScript_Tristan::
	trainerbattle_single TRAINER_BILLY_SINNOH, Route202_Text_TristanIntro, Route202_Text_TristanDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route202_EventScript_Tristan_Rematch
	msgbox Route202_Text_TristanPost, MSGBOX_AUTOCLOSE
	end

Route202_Text_TristanPost::
	.string "No tengas reparo en hablar con los\n"
	.string "Entrenadores para combatir.\p"
	.string "Los Pokémon se vuelven más y más\n"
	.string "fuertes combatiendo.$"

Route202_EventScript_Tristan_Rematch::
	trainerbattle_rematch TRAINER_BILLY_SINNOH, Route202_Text_TristanIntro, Route202_Text_TristanDefeat
	msgbox Route202_Text_TristanPost, MSGBOX_AUTOCLOSE
	end

Route202_Text_TristanDefeat::
	.string "¡Demasiado fuerte! ¡Qué fuerza!$"

Route202_Text_TristanIntro::
	.string "¡Tú entrenas Pokémon y yo también!\n"
	.string "Nuestras miradas se cruzaron,\l"
	.string "¡así que toca combatir!$"

Route202_EventScript_Natalie::
	trainerbattle_single TRAINER_JOEY_SINNOH, Route202_Text_NatalieIntro, Route202_Text_NatalieDefeat
	msgbox Route202_Text_NataliePost, MSGBOX_AUTOCLOSE
	end

Route202_Text_NataliePost::
	.string "¡Mis Pokémon están agotados! ¡Tengo\n"
	.string "que ir a un CENTRO Pokémon!$"

Route202_Text_NatalieDefeat::
	.string "¡Oh, vaya! ¡No puedo ganar!$"

Route202_Text_NatalieIntro::
	.string "Veo, veo… ¡a alguien que entrena!\p"
	.string "¡Un combate, por favor!$"

Route202_EventScript_Logan::
	trainerbattle_single TRAINER_TIMMY_SINNOH, Route202_Text_LoganIntro, Route202_Text_LoganDefeat
	msgbox Route202_Text_LoganPost, MSGBOX_AUTOCLOSE
	end

Route202_Text_LoganPost::
	.string "¡Qué combate tan divertido! ¡Sí!\n"
	.string "¡Voy a retar a todo el mundo!$"

Route202_Text_LoganDefeat::
	.string "¿¡Me has vencido!? ¡Tienes talento!$"

Route202_Text_LoganIntro::
	.string "¡Echemos un combate Pokémon! ¡Hum!\n"
	.string "¡Pero voy a ganar yo!$"

Route202_EventScript_PtNpc1::
	msgbox Route202_Text_PtNpc1, MSGBOX_NPC
	end

Route202_Text_PtNpc1::
	.string "Algunos Pokémon solo aparecen por\n"
	.string "la mañana.\p"
	.string "Otros solo salen por la noche.\p"
	.string "¡Seguiré buscando hasta verlos\n"
	.string "a todos!$"

Route202_EventScript_Sign1::
	msgbox Route202_Text_Sign1, MSGBOX_SIGN
	end

Route202_Text_Sign1::
	.string "Ruta 202\p"
	.string "Norte: Ciudad Jubileo.\n"
	.string "Sur: Pueblo Arena.$"

Route202_EventScript_Sign2::
	msgbox Route202_Text_Sign2, MSGBOX_SIGN
	end

Route202_Text_Sign2::
	.string "PISTAS ENTRENADOR\p"
	.string "¡Es más fácil atrapar a un POKéMON\n"
	.string "si está dormido o paralizado!$"

Route202_EventScript_Sign3::
	msgbox Route202_Text_Sign3, MSGBOX_SIGN
	end

Route202_Text_Sign3::
	.string "PISTAS ENTRENADOR\p"
	.string "Los ENTRENADORES te retarán en\n"
	.string "cuanto crucéis la mirada. ¡Prepárate!$"
