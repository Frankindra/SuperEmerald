AzaleaTown_PokemonCenter_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, AzaleaTown_PokemonCenter_hns_OnTransition
	.byte 0

AzaleaTown_PokemonCenter_hns_OnTransition:
	setrespawn HEAL_LOCATION_AZALEA_TOWN_HNS
	end


AzaleaPokeCenter_EventScript_PokefanF::
	lock
	faceplayer
	msgbox AzaleaPokecenter_Text_PokefanF, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaPokecenter_Text_PokefanF::
	.string "¿Sabes lo de las bayas?\p"
	.string "La partes, la vacías y le pones\n"
	.string "un mecanismo especial.\p"
	.string "Así puedes atrapar Pokémon con\n"
	.string "ella.\p"
	.string "Antes de inventar las Poké Balls,\n"
	.string "todo el mundo usaba bayas.$"

AzaleaPokeCenter_EventScript_Fisher::
	lock
	faceplayer
	msgbox AzaleaPokecenter_Text_FishingGuru, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaPokecenter_Text_FishingGuru::
	.string "El PC de Bill puede guardar hasta\n"
	.string "30 Pokémon por CAJA.$"

AzaleaPokeCenter_EventScript_Gentleman::
	lock
	faceplayer
	msgbox AzaleaPokecenter_Text_Gentleman, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaPokecenter_Text_Gentleman::
	.string "¿Tus Pokémon saben movimientos MO?\p"
	.string "Esos movimientos se pueden usar\n"
	.string "aunque el Pokémon esté debilitado.$"
