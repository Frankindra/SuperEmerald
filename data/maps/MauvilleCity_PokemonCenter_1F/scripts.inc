MauvilleCity_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MauvilleCity_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

MauvilleCity_PokemonCenter_1F_OnTransition:
	setrespawn HEAL_LOCATION_MAUVILLE_CITY
	call Common_EventScript_UpdateBrineyLocation
	goto MauvilleCity_PokemonCenter_1F_EventScript_SetMauvilleOldManGfx
	end

MauvilleCity_PokemonCenter_1F_EventScript_SetMauvilleOldManGfx::
	special SetMauvilleOldManObjEventGfx
	end

MauvilleCity_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_MAUVILLE_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_Woman1::
	msgbox MauvilleCity_PokemonCenter_1F_Text_ManOverThereSaysWeirdThings, MSGBOX_NPC
	end

MauvilleCity_PokemonCenter_1F_EventScript_Woman2::
	msgbox MauvilleCity_PokemonCenter_1F_Text_MyDataUpdatedFromRecordCorner, MSGBOX_NPC
	end

MauvilleCity_PokemonCenter_1F_EventScript_Youngster::
	msgbox MauvilleCity_PokemonCenter_1F_Text_RecordCornerSoundsFun, MSGBOX_NPC
	end

MauvilleCity_PokemonCenter_1F_Text_ManOverThereSaysWeirdThings:
	.string "¡Ese hombre de ahí dice cosas\n"
	.string "rarísimas!\p"
	.string "Tiene una gracia muy peculiar.\n"
	.string "¡Dudo que me olvide de él!$"

MauvilleCity_PokemonCenter_1F_Text_MyDataUpdatedFromRecordCorner:
	.string "El Prof. Abedul recibió una carta\n"
	.string "de un profesor de Sinnoh, al norte.\p"
	.string "Creo que es el Prof. Serbal. Estudia\n"
	.string "cómo evolucionan los Pokémon.\p"
	.string "Sinnoh está lejísimos… Qué Pokémon\n"
	.string "vivirán por allí.$"

MauvilleCity_PokemonCenter_1F_Text_RecordCornerSoundsFun:
	.string "Vine a Hoenn por negocios desde\n"
	.string "Ciudad Trigal, en Johto.\p"
	.string "Aún no zarpan barcos hacia allí,\n"
	.string "así que di un rodeo tremendo.\p"
	.string "Oí que el nuevo ferry de Portual\n"
	.string "podría ir a Ciudad Olivo algún día.$"

