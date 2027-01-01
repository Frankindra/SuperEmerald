BlackthornCity_PokemonCenter_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, BlackthornCity_PokemonCenter_hns_OnTransition
	.byte 0

BlackthornCity_PokemonCenter_hns_OnTransition:
	setrespawn HEAL_LOCATION_BLACKTHORN_CITY_HNS
	end


BlackthornCity_PokemonCenter_EventScript_Gent::
	msgbox BlackthornCity_PokemonCenter1FGentlemanText, MSGBOX_NPC
	end

BlackthornCity_PokemonCenter1FGentlemanText::
	.string "En lo más hondo de la lejana\n"
	.string "MESETA AÑIL está la Liga Pokémon.\p"
	.string "Oí que los mejores entrenadores\n"
	.string "se reúnen allí de todo el país.$"

BlackthornCity_PokemonCenter_EventScript_Twin::
	msgbox BlackthornCity_PokemonCenter1FTwinText, MSGBOX_NPC
	end

BlackthornCity_PokemonCenter1FTwinText::
	.string "Había un movimiento que tenía que\n"
	.string "enseñarle a mi Pokémon sí o sí.\p"
	.string "Así que el QUITA-MOVIMIENTOS le\n"
	.string "hizo olvidar una MO.$"
