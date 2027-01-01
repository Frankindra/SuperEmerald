SafariZoneGate_PokemonCenter_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SafariZoneGate_PokemonCenter_hns_OnTransition
	.byte 0

SafariZoneGate_PokemonCenter_hns_OnTransition:
	setrespawn HEAL_LOCATION_SAFARI_ZONE_GATE_HNS
	end


SafariZoneGate_PokemonCenter_EventScript_NPC1::
	lock
	faceplayer
	msgbox SafariZoneGate_PokemonCenter_Text_NPC1, MSGBOX_DEFAULT
	closemessage
	release
	end

SafariZoneGate_PokemonCenter_Text_NPC1::
	.string "Quienes vienen a un Centro Pokémon\n"
	.string "suelen cuidar bien de sus Pokémon.\p"
	.string "¿No estás de acuerdo?$"

SafariZoneGate_PokemonCenter_EventScript_NPC2::
	lock
	faceplayer
	msgbox SafariZoneGate_PokemonCenter_Text_NPC2, MSGBOX_DEFAULT
	closemessage
	release
	end

SafariZoneGate_PokemonCenter_Text_NPC2::
	.string "Tras una larga caminata por la\n"
	.string "montaña buscando un Centro Pokémon,\l"
	.string "cuando ya casi te caes redondo…\p"
	.string "¡entonces parece el paraíso!$"

SafariZoneGate_PokemonCenter_Text_Boy::
	lock
	faceplayer
	msgbox SafariZoneGate_PokemonCenter_Text_SafariSong, MSGBOX_DEFAULT
	closemessage
	release
	end

SafariZoneGate_PokemonCenter_Text_SafariSong::
	.string "Safari, safari, ¡qué divertido es!\n"
	.string "Safari, safari, ¡qué genial es, eh!\p"
	.string "¡Cuántos Pokémon nos esperan allí!\p"
	.string "…Es una canción que me inventé.\n"
	.string "La canto si voy a la Zona Safari.$"
