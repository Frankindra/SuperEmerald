MtSilver_PokemonCenter_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MtSilver_PokemonCenter_hns_OnTransition
	.byte 0

MtSilver_PokemonCenter_hns_OnTransition:
	setrespawn HEAL_LOCATION_MT_SILVER_HNS
	end


MtSilver_PokemonCenter_Text_Meara1::
	.string "Investigo para el MUSEO de\n"
	.string "Ciudad Plateada.\p"
	.string "Se han hallado muchos vestigios\n"
	.string "en torno al Monte Plateado.\p"
	.string "Así que he venido a investigar.$"

SE_J_MtSilver_PokemonCenter_hns_MtSilver_PokemonCenter_EventScript_Meara::
	msgbox MtSilver_PokemonCenter_Text_Meara1, MSGBOX_NPC
	end
