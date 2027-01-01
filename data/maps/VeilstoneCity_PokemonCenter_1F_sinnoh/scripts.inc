VeilstoneCity_PokemonCenter_1F_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SE_VeilstoneCity_PC_OnTransition
	.byte 0


VeilstoneCity_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_VEILSTONE_CITY_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

VeilstoneCity_PokemonCenter_1F_EventScript_PtNpc1::
	msgbox VeilstoneCity_PokemonCenter_1F_Text_PtNpc1, MSGBOX_NPC
	end

VeilstoneCity_PokemonCenter_1F_Text_PtNpc1::
	.string "Si usas el movimiento oculto VUELO,\n"
	.string "volverás al instante a cualquier\p"
	.string "pueblo que hayas visitado antes.$"

VeilstoneCity_PokemonCenter_1F_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox VeilstoneCity_PokemonCenter_1F_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_PokemonCenter_1F_Text_PtNpc2_0::
	.string "Brega, la Líder de Gimnasio, es\n"
	.string "una chica muy mona.\p"
	.string "Pero que no te engañe su aspecto.\n"
	.string "Hasta los adultos sufren con ella.$"

SE_VeilstoneCity_PC_OnTransition::
	setrespawn HEAL_LOCATION_VEILSTONE_CITY_SINNOH
	end
