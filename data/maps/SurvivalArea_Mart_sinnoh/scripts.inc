SurvivalArea_Mart_sinnoh_MapScripts::
	.byte 0


SurvivalArea_Mart_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox SurvivalArea_Mart_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Mart_Text_PtNpc1_0::
	.string "Llevaba 54 victorias seguidas…\n"
	.string "Si hubiera usado aquel movimiento…$"

SurvivalArea_Mart_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox SurvivalArea_Mart_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Mart_Text_PtNpc2_0::
	.string "¡Un consejo de un montañero curtido!\p"
	.string "La Montaña Dura es un sitio muy duro\n"
	.string "lleno de Pokémon de tipo Fuego.\p"
	.string "Con Pokémon y movimientos de tipo\n"
	.string "Agua lo llevarás mucho mejor.\p"
	.string "Ese es mi consejo. ¡Más te vale\n"
	.string "hacerme caso, que no es broma!$"
