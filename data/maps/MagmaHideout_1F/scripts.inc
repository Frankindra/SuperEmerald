MagmaHideout_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MagmaHideout_1F_OnTransition
	.byte 0

MagmaHideout_1F_OnTransition:
	setvar VAR_JAGGED_PASS_ASH_WEATHER, 0
	end

MagmaHideout_1F_EventScript_Grunt1::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_1, MagmaHideout_1F_Text_Grunt1Intro, MagmaHideout_1F_Text_Grunt1Defeat
	msgbox MagmaHideout_1F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_1F_EventScript_Grunt2::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_2, MagmaHideout_1F_Text_Grunt2Intro, MagmaHideout_1F_Text_Grunt2Defeat
	msgbox MagmaHideout_1F_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_1F_Text_Grunt1Intro:
	.string "Cuando el Team Magma pasa lista,\n"
	.string "asignan las guardias importantes\l"
	.string "por orden de llegada a la fila.\p"
	.string "Por eso me toca este rincón.\n"
	.string "¡Siempre llego tarde a pasar lista!$"

MagmaHideout_1F_Text_Grunt1Defeat:
	.string "¡También llego siempre tarde a\n"
	.string "los entrenamientos!\p"
	.string "Siento admitirlo, pero soy flojo…$"

MagmaHideout_1F_Text_Grunt1PostBattle:
	.string "Vale, intentaré esforzarme un poco\n"
	.string "más a partir de ahora…$"

MagmaHideout_1F_Text_Grunt2Intro:
	.string "Nuestro jefe nos mandó excavar en\n"
	.string "el Monte Cenizo, y así lo hicimos.\p"
	.string "¡Y excavando encontramos algo\n"
	.string "que nos dejó alucinados!\p"
	.string "¿Que qué encontramos?\p"
	.string "¡Jajaja!\n"
	.string "¡Te lo diré si me ganas!$"

MagmaHideout_1F_Text_Grunt2Defeat:
	.string "¡Argh!\n"
	.string "¡Me has tumbado!$"

MagmaHideout_1F_Text_Grunt2PostBattle:
	.string "Al final no te lo pienso decir.\n"
	.string "¡Ya lo verás cuando llegues!\p"
	.string "Es mejor guardarse las sorpresas\n"
	.string "para el final, ¿no crees?$"

