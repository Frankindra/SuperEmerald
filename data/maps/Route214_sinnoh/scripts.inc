Route214_sinnoh_MapScripts::
	.byte 0


Route214_EventScript_Carlos::
	trainerbattle_single TRAINER_KATELYNN_SINNOH, Route214_Text_CarlosIntro, Route214_Text_CarlosDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route214_EventScript_Carlos_Rematch
	msgbox Route214_Text_CarlosPost, MSGBOX_AUTOCLOSE
	end

Route214_Text_CarlosPost::
	.string "Lancé una moneda a los diez años.\n"
	.string "Así decidí vivir en Sinnoh.$"

Route214_EventScript_Carlos_Rematch::
	trainerbattle_rematch TRAINER_KATELYNN_SINNOH, Route214_Text_CarlosIntro, Route214_Text_CarlosDefeat
	msgbox Route214_Text_CarlosPost, MSGBOX_AUTOCLOSE
	end

Route214_Text_CarlosDefeat::
	.string "Salió cruz y, como la moneda, mi\n"
	.string "Pokémon ha acabado boca abajo…$"

Route214_Text_CarlosIntro::
	.string "Cuando lance la moneda, tú eliges.\n"
	.string "Si sale cara, combatimos.\p"
	.string "¡Y si sale cruz, también!\p"
	.string "Y bien, ¿qué saldrá ahora, colega?$"

Route214_EventScript_Douglas::
	trainerbattle_single TRAINER_ANDREW_SINNOH, Route214_Text_DouglasIntro, Route214_Text_DouglasDefeat
	msgbox Route214_Text_DouglasPost, MSGBOX_AUTOCLOSE
	end

Route214_Text_DouglasPost::
	.string "Me enorgullece tener Pokémon\n"
	.string "que los demás no tienen.\p"
	.string "Ah, y también estoy orgulloso de\n"
	.string "haber ganado el segundo premio en\l"
	.string "un sorteo de Jubileo TV.$"

Route214_Text_DouglasDefeat::
	.string "¡Ese ataque ha sido formidable!\n"
	.string "¡Es para estar muy orgulloso!$"

Route214_Text_DouglasIntro::
	.string "Por el bien de mi colección, reto\n"
	.string "a gente a la que no puedo ganar.\p"
	.string "Eso es lo que hace un Coleccionista.$"

Route214_EventScript_Brady::
	trainerbattle_single TRAINER_IVAN_SINNOH, Route214_Text_BradyIntro, Route214_Text_BradyDefeat
	msgbox Route214_Text_BradyPost, MSGBOX_AUTOCLOSE
	end

Route214_Text_BradyPost::
	.string "Hay todo tipo de Entrenadores con\n"
	.string "toda clase de Pokémon.\p"
	.string "¡Cuanto más combatas, más datos\n"
	.string "tendrás en tu Pokédex!$"

Route214_Text_BradyDefeat::
	.string "Tu Pokédex me da una envidia,\n"
	.string "envidia, envidia…$"

Route214_Text_BradyIntro::
	.string "¡¿Cómo?!\p"
	.string "¿Dices que tienes una Pokédex?\n"
	.string "¡¿Una auténtica?!$"

Route214_EventScript_Bryan::
	trainerbattle_single TRAINER_CLAUDE_SINNOH, Route214_Text_BryanIntro, Route214_Text_BryanDefeat
	msgbox Route214_Text_BryanPost, MSGBOX_AUTOCLOSE
	end

Route214_Text_BryanPost::
	.string "Descubrir es el tesoro que busco.\n"
	.string "¡Coleccionar mucho es mi vida!$"

Route214_Text_BryanDefeat::
	.string "Es todo un reto intentar ganar con\n"
	.string "Pokémon que aún no conoces bien…$"

Route214_Text_BryanIntro::
	.string "¡Ajá! ¡He encontrado Entrenador!\p"
	.string "¡Te reto a combatir contra los\n"
	.string "Pokémon que he encontrado!$"

Route214_EventScript_Ronald::
	trainerbattle_single TRAINER_NED_SINNOH, Route214_Text_RonaldIntro, Route214_Text_RonaldDefeat
	msgbox Route214_Text_RonaldPost, MSGBOX_AUTOCLOSE
	end

Route214_Text_RonaldPost::
	.string "Hay misterios por todo el mundo\n"
	.string "esperando a que los investigue.\p"
	.string "No es momento de lamentarse.$"

Route214_Text_RonaldDefeat::
	.string "Uff… Otra vez… Uff… Es como si\n"
	.string "me hubiera puesto a dieta…$"

Route214_Text_RonaldIntro::
	.string "Viajo por todo el mundo en busca\n"
	.string "de misterios.$"

Route214_EventScript_Jamal::
	trainerbattle_single TRAINER_DALE_SINNOH, Route214_Text_JamalIntro, Route214_Text_JamalDefeat
	msgbox Route214_Text_JamalPost, MSGBOX_AUTOCLOSE
	end

Route214_Text_JamalPost::
	.string "Si quieres encontrar al Pokémon que\n"
	.string "buscas, ¡ve a todas partes!\p"
	.string "No solo al este y al oeste.\n"
	.string "¡El sur y el norte también cuentan!$"

Route214_Text_JamalDefeat::
	.string "¡Pero si son Pokémon raros!$"

Route214_Text_JamalIntro::
	.string "Para hallar a mi Pokémon favorito,\n"
	.string "¡iré al este, oeste o donde sea!$"

Route214_EventScript_Devon::
	trainerbattle_single TRAINER_NOLAN_SINNOH, Route214_Text_DevonIntro, Route214_Text_DevonDefeat
	msgbox Route214_Text_DevonPost, MSGBOX_AUTOCLOSE
	end

Route214_Text_DevonPost::
	.string "Hay tantos tipos de Pokémon que no\n"
	.string "sé a cuál mimar primero.$"

Route214_Text_DevonDefeat::
	.string "Vaya, ¿en serio?$"

Route214_Text_DevonIntro::
	.string "¿Oh? ¿Alguien tan joven me va a dar\n"
	.string "lecciones sobre Pokémon?$"

Route214_EventScript_Mitchell::
	trainerbattle_single TRAINER_BARNY_SINNOH, Route214_Text_MitchellIntro, Route214_Text_MitchellDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route214_EventScript_Mitchell_Rematch
	msgbox Route214_Text_MitchellPost, MSGBOX_AUTOCLOSE
	end

Route214_Text_MitchellPost::
	.string "¿Es posible hacerse más fuerte\n"
	.string "comprendiendo a los Pokémon?$"

Route214_EventScript_Mitchell_Rematch::
	trainerbattle_rematch TRAINER_BARNY_SINNOH, Route214_Text_MitchellIntro, Route214_Text_MitchellDefeat
	msgbox Route214_Text_MitchellPost, MSGBOX_AUTOCLOSE
	end

Route214_Text_MitchellDefeat::
	.string "Derrotarte no será tarea fácil.$"

Route214_Text_MitchellIntro::
	.string "Llevaba rato percibiendo a un\n"
	.string "Entrenador cerca. ¡Eras tú!$"

Route214_EventScript_Abigail::
	trainerbattle_single TRAINER_WADE_SINNOH, Route214_Text_AbigailIntro, Route214_Text_AbigailDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route214_EventScript_Abigail_Rematch
	msgbox Route214_Text_AbigailPost, MSGBOX_AUTOCLOSE
	end

Route214_Text_AbigailPost::
	.string "Tendrás mucha fuerza, ¡pero baja\n"
	.string "la guardia bajo tu responsabilidad!$"

Route214_EventScript_Abigail_Rematch::
	trainerbattle_rematch TRAINER_WADE_SINNOH, Route214_Text_AbigailIntro, Route214_Text_AbigailDefeat
	msgbox Route214_Text_AbigailPost, MSGBOX_AUTOCLOSE
	end

Route214_Text_AbigailDefeat::
	.string "Mi plan para darte un susto no\n"
	.string "ha salido nada bien.$"

Route214_Text_AbigailIntro::
	.string "¡Ahí! ¡Detrás de ti!$"

Route214_EventScript_SNHoneyTree::
	lock
	setvar VAR_0x8004, 11
	special SinnohHoneyState
	goto_if_eq VAR_RESULT, 0, Route214_EventScript_SNHoneyTree_Fresh
	goto_if_eq VAR_RESULT, 2, Route214_EventScript_SNHoneyTree_Battle
	msgbox SN_HoneyTree_Text_Wait, MSGBOX_DEFAULT
	release
	end

Route214_EventScript_SNHoneyTree_Battle::
	setvar VAR_0x8004, 11
	special SinnohHoneyClear
	setwildbattle SPECIES_WURMPLE, 5
	special SinnohHoneyTreeMon
	msgbox SN_HoneyTree_Text_Mon, MSGBOX_DEFAULT
	closemessage
	dowildbattle
	release
	end

Route214_EventScript_SNHoneyTree_End::
	release
	end

Route214_EventScript_SNHoneyTree_Fresh::
	msgbox SN_HoneyTree_Text_Scent, MSGBOX_DEFAULT
	checkitem ITEM_HONEY
	goto_if_eq VAR_RESULT, FALSE, Route214_EventScript_SNHoneyTree_End
	msgbox SN_HoneyTree_Text_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route214_EventScript_SNHoneyTree_End
	removeitem ITEM_HONEY
	setvar VAR_0x8004, 11
	special SinnohHoneySlather
	msgbox SN_HoneyTree_Text_Done, MSGBOX_DEFAULT
	goto Route214_EventScript_SNHoneyTree_End

Route214_EventScript_PtSign1::
	msgbox Route214_Text_PtSign1, MSGBOX_SIGN
	end

Route214_Text_PtSign1::
	.string "Ruta 214 - Ciudad Rocavelo$"

Route214_EventScript_PtSign2::
	msgbox Route214_Text_PtSign2, MSGBOX_SIGN
	end

Route214_Text_PtSign2::
	.string "Ruta 214 - Lago Valor$"
