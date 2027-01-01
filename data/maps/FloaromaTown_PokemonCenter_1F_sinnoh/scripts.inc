FloaromaTown_PokemonCenter_1F_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SE_FloaromaTown_PC_OnTransition
	.byte 0


FloaromaTown_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_FLOAROMA_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

FloaromaTown_PokemonCenter_1F_EventScript_PtNpc1::
	msgbox FloaromaTown_PokemonCenter_1F_Text_PtNpc1, MSGBOX_NPC
	end

FloaromaTown_PokemonCenter_1F_Text_PtNpc1::
	.string "El Valle Eólico suministra energía\n"
	.string "sin problemas últimamente.\p"
	.string "Una vez hubo un problemilla allí,\n"
	.string "pero ya está todo arreglado.$"

FloaromaTown_PokemonCenter_1F_EventScript_PtNpc2::
	msgbox FloaromaTown_PokemonCenter_1F_Text_PtNpc2, MSGBOX_NPC
	end

FloaromaTown_PokemonCenter_1F_Text_PtNpc2::
	.string "El otro día tuve un combate y los\n"
	.string "PS de mi Pokémon bajaron mucho.\p"
	.string "Pensé que estábamos perdidos.\p"
	.string "Y de repente, ¡mi Pokémon se comió\n"
	.string "la Baya que llevaba! ¡Uf!$"

FloaromaTown_PokemonCenter_1F_EventScript_PtNpc3::
	msgbox FloaromaTown_PokemonCenter_1F_Text_PtNpc3, MSGBOX_NPC
	end

FloaromaTown_PokemonCenter_1F_Text_PtNpc3::
	.string "Si llevas Pokémon contigo, incluso\n"
	.string "alguien tan joven como tú puede\l"
	.string "viajar sin peligro.$"

SE_FloaromaTown_PC_OnTransition::
	setrespawn HEAL_LOCATION_FLOAROMA_TOWN_SINNOH
	end
