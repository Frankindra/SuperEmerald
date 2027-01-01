Route203_sinnoh_MapScripts::
	.byte 0

Route203_EventScript_Sebastian::
	trainerbattle_single TRAINER_EDDIE_SINNOH, Route203_Text_SebastianIntro, Route203_Text_SebastianDefeat
	msgbox Route203_Text_SebastianPost, MSGBOX_AUTOCLOSE
	end

Route203_Text_SebastianPost::
	.string "Supongo que si no tienes ni una\n"
	.string "Medalla de Gimnasio no eres nadie…$"

Route203_Text_SebastianDefeat::
	.string "Será que aún no estoy listo para\n"
	.string "el desafío del Gimnasio…$"

Route203_Text_SebastianIntro::
	.string "Antes de retar al Líder del\n"
	.string "Gimnasio, ¡probaré mi fuerza contigo!$"

Route203_EventScript_Michael::
	trainerbattle_single TRAINER_ALLEN_SINNOH, Route203_Text_MichaelIntro, Route203_Text_MichaelDefeat
	msgbox Route203_Text_MichaelPost, MSGBOX_AUTOCLOSE
	end

Route203_Text_MichaelPost::
	.string "¿Evitar la hierba o esquivar las\n"
	.string "miradas de los Entrenadores…?\p"
	.string "Siempre me cuesta decidirme.$"

Route203_Text_MichaelDefeat::
	.string "¡Agh! Mis Pokémon…$"

Route203_Text_MichaelIntro::
	.string "¡Mis Pokémon me dan toda la\n"
	.string "energía que necesito!\p"
	.string "¡Allá vamos! ¡Kricketot! ¡Zubat!$"

Route203_EventScript_Kaitlin::
	trainerbattle_single TRAINER_DILLON_SINNOH, Route203_Text_KaitlinIntro, Route203_Text_KaitlinDefeat
	msgbox Route203_Text_KaitlinPost, MSGBOX_AUTOCLOSE
	end

Route203_Text_KaitlinPost::
	.string "Camino por la hierba alta hasta dar\n"
	.string "con el Pokémon que quiero.$"

Route203_Text_KaitlinDefeat::
	.string "¿Eh? ¿Ya hemos terminado?$"

Route203_Text_KaitlinIntro::
	.string "¡He encontrado a un Entrenador\n"
	.string "mientras buscaba Pokémon!$"

Route203_EventScript_Dallas::
	trainerbattle_single TRAINER_JAYLEN_SINNOH, Route203_Text_DallasIntro, Route203_Text_DallasDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route203_EventScript_Dallas_Rematch
	msgbox Route203_Text_DallasPost, MSGBOX_AUTOCLOSE
	end

Route203_Text_DallasPost::
	.string "No guardo rencor por perder, ¡pero\n"
	.string "prometo que me haré más fuerte!$"

Route203_EventScript_Dallas_Rematch::
	trainerbattle_rematch TRAINER_JAYLEN_SINNOH, Route203_Text_DallasIntro, Route203_Text_DallasDefeat
	msgbox Route203_Text_DallasPost, MSGBOX_AUTOCLOSE
	end

Route203_Text_DallasDefeat::
	.string "Qué tristeza… Qué derrota…$"

Route203_Text_DallasIntro::
	.string "Nunca me separo de mi Shinx.\n"
	.string "¡Nuestro vínculo es muy fuerte!$"

Route203_EventScript_Madeline::
	trainerbattle_single TRAINER_TRAVIS_SINNOH, Route203_Text_MadelineIntro, Route203_Text_MadelineDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route203_EventScript_Madeline_Rematch
	msgbox Route203_Text_MadelinePost, MSGBOX_AUTOCLOSE
	end

Route203_Text_MadelinePost::
	.string "Estoy reuniendo muchas Medallas de\n"
	.string "Gimnasio. ¡Brillan y son preciosas!$"

Route203_EventScript_Madeline_Rematch::
	trainerbattle_rematch TRAINER_TRAVIS_SINNOH, Route203_Text_MadelineIntro, Route203_Text_MadelineDefeat
	msgbox Route203_Text_MadelinePost, MSGBOX_AUTOCLOSE
	end

Route203_Text_MadelineDefeat::
	.string "¡Oh, he perdido! ¡Larala!$"

Route203_Text_MadelineIntro::
	.string "¡Conseguí una Medalla chulísima\n"
	.string "del Líder de Ciudad Pirita!$"

Route203_EventScript_PtNpc1::
	msgbox Route203_Text_PtNpc1, MSGBOX_NPC
	end

Route203_Text_PtNpc1::
	.string "Deberías poner a tu Pokémon favorito\n"
	.string "arriba a la izquierda en la lista\l"
	.string "de tu equipo.\p"
	.string "Así será el primero en salir a\n"
	.string "combatir.$"

Route203_EventScript_Sign1::
	msgbox Route203_Text_Sign1, MSGBOX_SIGN
	end

Route203_Text_Sign1::
	.string "Ruta 203\p"
	.string "Oeste: Ciudad Jubileo.\n"
	.string "Este: Puerta Pirita.$"

Route203_EventScript_Sign2::
	msgbox Route203_Text_Sign2, MSGBOX_SIGN
	end

Route203_Text_Sign2::
	.string "PISTAS ENTRENADOR\p"
	.string "Algunos objetos solo se encuentran\n"
	.string "buscando bien. ¡Fíjate en los\l"
	.string "sitios más sospechosos!$"

Route203_EventScript_Sign3::
	msgbox Route203_Text_Sign3, MSGBOX_SIGN
	end

Route203_Text_Sign3::
	.string "PISTAS ENTRENADOR\p"
	.string "En cuevas oscuras salen Zubat.\n"
	.string "El REPELENTE aleja a los POKéMON\l"
	.string "salvajes débiles.$"

Route203_EventScript_Sign4::
	msgbox Route203_Text_Sign4, MSGBOX_SIGN
	end

Route203_Text_Sign4::
	.string "Puerta Pirita\p"
	.string "Este túnel lleva directamente a\n"
	.string "Ciudad Pirita.$"
