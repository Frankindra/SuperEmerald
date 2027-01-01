Route227_sinnoh_MapScripts::
	.byte 0

Route227_EventScript_Saul::
	trainerbattle_single TRAINER_MAY_ROUTE_110_MUDKIP_SINNOH, Route227_Text_SaulIntro, Route227_Text_SaulDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route227_EventScript_Saul_Rematch
	msgbox Route227_Text_SaulPost, MSGBOX_AUTOCLOSE
	end

Route227_Text_SaulPost::
	.string "Mientras mi compañero esté conmigo,\n"
	.string "¡me atrevo a desafiar al mundo!$"

Route227_EventScript_Saul_Rematch::
	trainerbattle_rematch TRAINER_MAY_ROUTE_110_MUDKIP_SINNOH, Route227_Text_SaulIntro, Route227_Text_SaulDefeat
	msgbox Route227_Text_SaulPost, MSGBOX_AUTOCLOSE
	end

Route227_Text_SaulDefeat::
	.string "No debería haberle hecho caso a mi\n"
	.string "impulso…$"

Route227_Text_SaulIntro::
	.string "Tengo el impulso de luchar contigo.\n"
	.string "¡Espero que estés dispuesto!$"

Route227_EventScript_Felicia::
	trainerbattle_single TRAINER_MAY_ROUTE_119_MUDKIP_SINNOH, Route227_Text_FeliciaIntro, Route227_Text_FeliciaDefeat
	msgbox Route227_Text_FeliciaPost, MSGBOX_AUTOCLOSE
	end

Route227_Text_FeliciaPost::
	.string "Mira a tu alrededor este terreno tan\n"
	.string "escarpado y retorcido.\p"
	.string "No me extraña que los Pokémon se\n"
	.string "vuelvan tan duros en un sitio así.$"

Route227_Text_FeliciaDefeat::
	.string "¡Eres muy fuerte! ¿Verdad?$"

Route227_Text_FeliciaIntro::
	.string "Nos hemos hecho fuertes tanto en la\n"
	.string "naturaleza como en la gran ciudad.\p"
	.string "¡Hacemos de cualquier lugar nuestro\n"
	.string "patio de recreo!$"

Route227_EventScript_Griffin::
	trainerbattle_single TRAINER_MAY_ROUTE_103_TREECKO_SINNOH, Route227_Text_GriffinIntro, Route227_Text_GriffinDefeat
	msgbox Route227_Text_GriffinPost, MSGBOX_AUTOCLOSE
	end

Route227_Text_GriffinPost::
	.string "Tanto tiempo bajo la cascada…\n"
	.string "Creo que he pillado un resfriado.$"

Route227_Text_GriffinDefeat::
	.string "¡Achís! Snif…$"

Route227_Text_GriffinIntro::
	.string "He meditado bajo una cascada para\n"
	.string "templar mi espíritu.\p"
	.string "¡Permíteme demostrarte su fuerza!$"

Route227_EventScript_Mikayla::
	trainerbattle_single TRAINER_MAY_ROUTE_110_TREECKO_SINNOH, Route227_Text_MikaylaIntro, Route227_Text_MikaylaDefeat
	msgbox Route227_Text_MikaylaPost, MSGBOX_AUTOCLOSE
	end

Route227_Text_MikaylaPost::
	.string "Todos los Pokémon tienen algo que\n"
	.string "me encanta.\p"
	.string "Es tan difícil decidir cuáles\n"
	.string "debería entrenar…$"

Route227_Text_MikaylaDefeat::
	.string "¡Vaya, hay Pokémon así de\n"
	.string "maravillosos!$"

Route227_Text_MikaylaIntro::
	.string "¡El mundo es enorme y hay tantos\n"
	.string "Pokémon distintos!\p"
	.string "¿Qué clase de Pokémon te acompañan?\n"
	.string "¡Por favor, quiero verlos!$"

Route227_EventScript_PtSign1::
	msgbox Route227_Text_PtSign1, MSGBOX_SIGN
	end

Route227_Text_PtSign1::
	.string "Ruta 227  Montaña Dura$"
