SootopolisCity_House4_MapScripts::
	.byte 0

SootopolisCity_House4_EventScript_Man::
	msgbox SootopolisCity_House4_Text_AncientTreasuresWaitingInSea, MSGBOX_NPC
	end

SootopolisCity_House4_EventScript_Woman::
	msgbox SootopolisCity_House4_Text_StrollUnderwaterWithPokemon, MSGBOX_NPC
	end

SootopolisCity_House4_EventScript_Azumarill::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_AZUMARILL, CRY_MODE_NORMAL
	msgbox SootopolisCity_House4_Text_Azumarill, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SootopolisCity_House4_Text_AncientTreasuresWaitingInSea:
	.string "Escucha, que te voy a contar algo\n"
	.string "muy interesante.\p"
	.string "Dicen que hay unas ruinas antiguas\n"
	.string "en el fondo del mar por aquí cerca.\p"
	.string "Puede que haya tesoros esperando\n"
	.string "a ser descubiertos allí abajo.$"

SootopolisCity_House4_Text_StrollUnderwaterWithPokemon:
	.string "Tesoros antiguos…\p"
	.string "Estaría bien que existieran, pero\n"
	.string "aunque no fuera así, sería precioso\l"
	.string "dar un paseo bajo el agua con mi\l"
	.string "Pokémon.$"

SootopolisCity_House4_Text_Azumarill:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Azumarill:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Marurii.$"

