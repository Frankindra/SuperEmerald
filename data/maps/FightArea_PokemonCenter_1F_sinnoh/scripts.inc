FightArea_PokemonCenter_1F_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SE_FightArea_PC_OnTransition
	.byte 0


FightArea_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_FIGHT_AREA_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

FightArea_PokemonCenter_1F_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox FightArea_PokemonCenter_1F_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

FightArea_PokemonCenter_1F_Text_PtNpc1_0::
	.string "El Frente de Batalla es tan duro\n"
	.string "como dicen…\p"
	.string "Ninguno de sus edificios es pan\n"
	.string "comido, desde luego.$"

FightArea_PokemonCenter_1F_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox FightArea_PokemonCenter_1F_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

FightArea_PokemonCenter_1F_Text_PtNpc2_0::
	.string "Los mejores Entrenadores del país…\p"
	.string "No, los mejores Entrenadores del\n"
	.string "mundo vienen a la Zona de Combate.$"

FightArea_PokemonCenter_1F_EventScript_PtNpc3::
	lock
	faceplayer
	msgbox FightArea_PokemonCenter_1F_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

FightArea_PokemonCenter_1F_Text_PtNpc3_0::
	.string "¡Para hacerme más fuerte! ¡Para hacer\n"
	.string "más fuertes a mis Pokémon!\p"
	.string "¡Solo para eso he venido!$"

SE_FightArea_PC_OnTransition::
	setrespawn HEAL_LOCATION_FIGHT_AREA_SINNOH
	end
