RustboroCity_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, RustboroCity_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

RustboroCity_PokemonCenter_1F_OnTransition:
	setrespawn HEAL_LOCATION_RUSTBORO_CITY
	call Common_EventScript_UpdateBrineyLocation
	end

RustboroCity_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_RUSTBORO_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

RustboroCity_PokemonCenter_1F_EventScript_Man::
	msgbox RustboroCity_PokemonCenter_1F_Text_PokemonHavePersonalities, MSGBOX_NPC
	end

RustboroCity_PokemonCenter_1F_EventScript_Boy::
	msgbox RustboroCity_PokemonCenter_1F_Text_MaleAndFemalePokemon, MSGBOX_NPC
	end

RustboroCity_PokemonCenter_1F_EventScript_Girl::
	msgbox RustboroCity_PokemonCenter_1F_Text_HMCutNextDoor, MSGBOX_NPC
	end

RustboroCity_PokemonCenter_1F_Text_PokemonHavePersonalities:
	.string "Mi Pokémon es de naturaleza INGENUA\n"
	.string "y el de mi amigo es ALEGRE.\p"
	.string "¡Es fascinante que los Pokémon\n"
	.string "tengan personalidad propia!$"

RustboroCity_PokemonCenter_1F_Text_MaleAndFemalePokemon:
	.string "Al igual que las personas, hay\n"
	.string "Pokémon macho y hembra.\p"
	.string "Pero nadie parece saber muy bien\n"
	.string "en qué se diferencian.$"

RustboroCity_PokemonCenter_1F_Text_HMCutNextDoor:
	.string "¡El señor de al lado me dio una MO!\p"
	.string "La usé para enseñar a mi Pokémon\n"
	.string "a usar CORTE en árboles finos.$"

