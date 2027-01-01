Route229_sinnoh_MapScripts::
	.byte 0


Route229_EventScript_Deshawn::
	trainerbattle_single TRAINER_LORENZO_SINNOH, Route229_Text_DeshawnIntro, Route229_Text_DeshawnDefeat
	msgbox Route229_Text_DeshawnPost, MSGBOX_AUTOCLOSE
	end

Route229_Text_DeshawnPost::
	.string "Todos podemos aportar algo para\n"
	.string "mantener limpia la naturaleza.\l"
	.string "No cuesta tanto.$"

Route229_Text_DeshawnDefeat::
	.string "¡Madre mía! ¡Pobres Pokémon míos!$"

Route229_Text_DeshawnIntro::
	.string "Trabajo para proteger los hermosos\n"
	.string "entornos naturales.\p"
	.string "Mis Pokémon son mis compañeros\n"
	.string "inseparables en el trabajo.$"

Route229_EventScript_Felix::
	trainerbattle_single TRAINER_SEBASTIAN_SINNOH, Route229_Text_FelixIntro, Route229_Text_FelixDefeat
	msgbox Route229_Text_FelixPost, MSGBOX_AUTOCLOSE
	end

Route229_Text_FelixPost::
	.string "¡Estaré encantado de volver a luchar\n"
	.string "contigo! ¡Repitamos algún día, vale?$"

Route229_Text_FelixDefeat::
	.string "¿Te ha gustado el espectáculo?\n"
	.string "¡Ha sido superfabuloso! ¿Verdad?$"

Route229_Text_FelixIntro::
	.string "¡Bienvenido a mi espectáculo Pokémon!$"

Route229_EventScript_Dana::
	trainerbattle_single TRAINER_JENNA_SINNOH, Route229_Text_DanaIntro, Route229_Text_DanaDefeat
	msgbox Route229_Text_DanaPost, MSGBOX_AUTOCLOSE
	end

Route229_Text_DanaPost::
	.string "Crecí junto a Félix y mi equipo\n"
	.string "desde la infancia.\p"
	.string "Todos nuestros recuerdos los hemos\n"
	.string "compartido siempre.$"

Route229_Text_DanaDefeat::
	.string "¡Se nota que adoras a los Pokémon!$"

Route229_Text_DanaIntro::
	.string "¿Quieres combatir? ¡Déjame ver de\n"
	.string "qué eres capaz!$"

Route229_EventScript_Sandra::
	trainerbattle_single TRAINER_SOPHIA_SINNOH, Route229_Text_SandraIntro, Route229_Text_SandraDefeat
	msgbox Route229_Text_SandraPost, MSGBOX_AUTOCLOSE
	end

Route229_Text_SandraPost::
	.string "De repente he recordado cómo fue mi\n"
	.string "primer combate.\p"
	.string "¿Por qué será?$"

Route229_Text_SandraDefeat::
	.string "¿No me vas a dejar ganar?$"

Route229_Text_SandraIntro::
	.string "Cuando se cruzan las miradas…\n"
	.string "¡Ahí empieza un combate!$"

Route229_EventScript_PtNpc1::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_ROUTE229_NUGGET, Route229_EventScript_PtNpc1_Received
	msgbox Route229_Text_PtNpc1, MSGBOX_DEFAULT
	giveitem ITEM_NUGGET, 1
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_ROUTE229_NUGGET
	release
	end

Route229_Text_PtNpc1::
	.string "¿Me buscabas? ¿Me echabas de menos?\p"
	.string "Ojalá tuviera una nueva pepita de\n"
	.string "sabiduría que darte, ¡pero qué va!\p"
	.string "¡Así que tendré que compensarte con\n"
	.string "esto!$"

Route229_EventScript_PtNpc1_Received::
	msgbox Route229_Text_PtNpc1_Received, MSGBOX_DEFAULT
	release
	end

Route229_Text_PtNpc1_Received::
	.string "¡Esas son mis Pepitas! ¡Procura\n"
	.string "gastarlas con cabeza!\p"
	.string "¡Seguro que las pepitas de oro valen\n"
	.string "más que mis pepitas de sabiduría!$"

Route229_EventScript_PtSign1::
	msgbox Route229_Text_PtSign1, MSGBOX_SIGN
	end

Route229_Text_PtSign1::
	.string "Ruta 229  Zona Descanso$"
