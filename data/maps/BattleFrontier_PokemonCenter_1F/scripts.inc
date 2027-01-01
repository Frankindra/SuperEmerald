BattleFrontier_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, BattleFrontier_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

BattleFrontier_PokemonCenter_1F_OnTransition:
	setrespawn HEAL_LOCATION_BATTLE_FRONTIER_OUTSIDE_EAST
	end

BattleFrontier_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_FRONTIER_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

BattleFrontier_PokemonCenter_1F_EventScript_SchoolKid::
	msgbox BattleFrontier_PokemonCenter_1F_Text_NeverSeenPokemon, MSGBOX_NPC
	end

BattleFrontier_PokemonCenter_1F_EventScript_Man::
	msgbox BattleFrontier_PokemonCenter_1F_Text_NextStopBattleArena, MSGBOX_NPC
	end

BattleFrontier_PokemonCenter_1F_EventScript_Picnicker::
	msgbox BattleFrontier_PokemonCenter_1F_Text_GoingThroughEveryChallenge, MSGBOX_NPC
	end

BattleFrontier_PokemonCenter_1F_EventScript_Skitty::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SKITTY, CRY_MODE_NORMAL
	msgbox BattleFrontier_PokemonCenter_1F_Text_Skitty, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BattleFrontier_PokemonCenter_1F_Text_NeverSeenPokemon:
	.string "Había alguien usando un Pokémon que\n"
	.string "no había visto en mi vida.\p"
	.string "Al menos no lo estudié en la\n"
	.string "ESCUELA de ENTRENADORES.\p"
	.string "Me pregunto dónde se podrán\n"
	.string "atrapar Pokémon así.$"

BattleFrontier_PokemonCenter_1F_Text_NextStopBattleArena:
	.string "¡Vale! Siguiente parada: ¡el Dojo\n"
	.string "Batalla! Sacaré los Pokémon del\l"
	.string "Sistema de Almacenamiento del PC.$"

BattleFrontier_PokemonCenter_1F_Text_GoingThroughEveryChallenge:
	.string "Je, je… ¡Voy a superar todos los\n"
	.string "retos solo con esta ricura!$"

BattleFrontier_PokemonCenter_1F_Text_Skitty:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Skitty:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Mia, miaaaau!$"

