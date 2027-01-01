SevenIsland_PokemonCenter_1F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SevenIsland_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

SevenIsland_PokemonCenter_1F_OnTransition::
	setrespawn HEAL_LOCATION_SEVEN_ISLAND
	end

SevenIsland_PokemonCenter_1F_EventScript_Nurse::
	lock
	faceplayer
	call EventScript_PkmnCenterNurse_Frlg
	release
	end

SevenIsland_PokemonCenter_1F_EventScript_OldMan::
	msgbox SevenIsland_PokemonCenter_1F_Text_EventsDependingOnConnections, MSGBOX_NPC
	end

SevenIsland_PokemonCenter_1F_EventScript_Sailor::
	msgbox SevenIsland_PokemonCenter_1F_Text_DidYouRideSeagallopHere, MSGBOX_NPC
	end

SevenIsland_PokemonCenter_1F_EventScript_Beauty::
	msgbox SevenIsland_PokemonCenter_1F_Text_CheckOutTrainerTower, MSGBOX_NPC
	end

SevenIsland_PokemonCenter_1F_Text_EventsDependingOnConnections::
	.string "En esta isla ocurren distintos\n"
	.string "sucesos según las conexiones.\p"
	.string "¿Qué conexiones son esas?\p"
	.string "Eso tendrás que descubrirlo por tu\n"
	.string "cuenta.$"

SevenIsland_PokemonCenter_1F_Text_DidYouRideSeagallopHere::
	.string "¿Viniste hasta aquí en el ferry\n"
	.string "Surcamar?\p"
	.string "Hay al menos diez de esos barcos\n"
	.string "de alta velocidad.\p"
	.string "Aunque no sé adónde van todos.$"

SevenIsland_PokemonCenter_1F_Text_CheckOutTrainerTower::
	.string "Si tienes confianza en ti, deberías\n"
	.string "pasarte por la Torre Desafío.$"

