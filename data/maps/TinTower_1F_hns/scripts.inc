TinTower_1F_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SE_EventScript_TinTower1FOnTransition
	.byte 0


TinTower_1F_Sage2_Text::
	.string "Cuando ardió la TORRE LATÓN, se\n"
	.string "dice que perecieron tres Pokémon\l"
	.string "sin nombre. Fue una tragedia.\p"
	.string "Sin embargo…\p"
	.string "Un Pokémon de color arcoíris…\n"
	.string "En otras palabras…\p"
	.string "Ho-Oh descendió del cielo y dio\n"
	.string "nueva vida a esos tres Pokémon.\p"
	.string "Son…\n"
	.string "Suicune, Entei y Raikou.\p"
	.string "Eso es lo que cuentan.$"

SE_J_TinTower_1F_hns_TinTower_1F_EventScript_SageB::
	msgbox TinTower_1F_Sage2_Text, MSGBOX_NPC
	end

TinTower_1F_Sage4_Text2::
	.string "Se dice que los Pokémon legendarios\n"
	.string "encarnan tres poderes…\p"
	.string "El rayo que golpeó la TORRE.\n"
	.string "El fuego que arrasó la TORRE.\p"
	.string "Y la lluvia que apagó el fuego…$"

SE_J_TinTower_1F_hns_TinTower_1F_EventScript_SageA::
	msgbox TinTower_1F_Sage4_Text2, MSGBOX_NPC
	end

TinTower_1F_Sage6_Text2::
	.string "De los Pokémon legendarios, se\n"
	.string "dice que Suicune es el más\l"
	.string "cercano a Ho-Oh.\p"
	.string "Vigila el camino hacia la torre.\n"
	.string "Suicune se mueve como el viento\l"
	.string "del norte.$"

SE_J_TinTower_1F_hns_TinTower_1F_EventScript_SageC::
	msgbox TinTower_1F_Sage6_Text2, MSGBOX_NPC
	end
