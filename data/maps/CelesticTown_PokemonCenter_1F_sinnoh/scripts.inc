CelesticTown_PokemonCenter_1F_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SE_CelesticTown_PC_OnTransition
	.byte 0


CelesticTown_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_CELESTIC_TOWN_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

CelesticTown_PokemonCenter_1F_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox CelesticTown_PokemonCenter_1F_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

CelesticTown_PokemonCenter_1F_Text_PtNpc1_0::
	.string "¿Qué habrá traído a alguien tan\n"
	.string "joven a un lugar tan rústico?\p"
	.string "Ya que estás aquí, no dejes de ver\n"
	.string "la pintura rupestre.$"

CelesticTown_PokemonCenter_1F_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox CelesticTown_PokemonCenter_1F_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

CelesticTown_PokemonCenter_1F_Text_PtNpc2_0::
	.string "Dicen que este pueblo existe desde\n"
	.string "que se creó Sinnoh.$"

CelesticTown_PokemonCenter_1F_EventScript_PtNpc3::
	msgbox CelesticTown_PokemonCenter_1F_Text_PtNpc3, MSGBOX_NPC
	end

CelesticTown_PokemonCenter_1F_Text_PtNpc3::
	.string "Todo depende de la confianza entre\n"
	.string "el Entrenador y su Pokémon.\p"
	.string "Fomentar esa confianza mutua es la\n"
	.string "clave de la victoria.$"

SE_CelesticTown_PC_OnTransition::
	setrespawn HEAL_LOCATION_CELESTIC_TOWN_SINNOH
	end
