ResortArea_PokemonCenter_1F_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SE_ResortArea_PC_OnTransition
	.byte 0


ResortArea_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_RESORT_AREA_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

ResortArea_PokemonCenter_1F_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox ResortArea_PokemonCenter_1F_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

ResortArea_PokemonCenter_1F_Text_PtNpc1_0::
	.string "¿Sabes que hay una forma segura de\n"
	.string "cambiar el mundo?\p"
	.string "¡Haz el pino y el mundo se pondrá\n"
	.string "patas arriba!$"

ResortArea_PokemonCenter_1F_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox ResortArea_PokemonCenter_1F_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

ResortArea_PokemonCenter_1F_Text_PtNpc2_0::
	.string "¡Estés donde estés en el mundo!\p"
	.string "¡Sea quien sea en el mundo!\p"
	.string "¡Todo el mundo conoce los Pokémon!\n"
	.string "¡Es fabulosamente fantástico!$"

SE_ResortArea_PC_OnTransition::
	setrespawn HEAL_LOCATION_RESORT_AREA_SINNOH
	end
