FortreeCity_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FortreeCity_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

FortreeCity_PokemonCenter_1F_OnTransition:
	setrespawn HEAL_LOCATION_FORTREE_CITY
	end

FortreeCity_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_FORTREE_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

FortreeCity_PokemonCenter_1F_EventScript_Gentleman::
	msgbox FortreeCity_PokemonCenter_1F_Text_GoToSafariZone, MSGBOX_NPC
	end

FortreeCity_PokemonCenter_1F_EventScript_Man::
	msgbox FortreeCity_PokemonCenter_1F_Text_RecordCornerIsNeat, MSGBOX_NPC
	end

FortreeCity_PokemonCenter_1F_EventScript_Boy::
	msgbox FortreeCity_PokemonCenter_1F_Text_DoYouKnowAboutPokenav, MSGBOX_NPC
	end

FortreeCity_PokemonCenter_1F_Text_GoToSafariZone:
	.string "Oye, chaval, ¿estás completando\n"
	.string "una Pokédex?\p"
	.string "Mmm… Ve a la Zona Safari.\n"
	.string "Es lo que te aconsejo.$"

FortreeCity_PokemonCenter_1F_Text_RecordCornerIsNeat:
	.string "¿Has probado ya el\n"
	.string "RINCÓN RÉCORD?\p"
	.string "Está genial. Mezcla y combina\n"
	.string "los récords de los entrenadores.\p"
	.string "No sé muy bien cómo funciona,\n"
	.string "pero mola. ¡Es hasta emocionante!$"

FortreeCity_PokemonCenter_1F_Text_DoYouKnowAboutPokenav:
	.string "¡Anda, tienes un PokéNav!\n"
	.string "¡Y es igualito que el mío!\p"
	.string "¿Conoces el sistema LLAMADA\n"
	.string "del PokéNav?\p"
	.string "Si entras en él, puedes charlar\n"
	.string "con entrenadores registrados.\p"
	.string "También te muestra qué entrenadores\n"
	.string "quieren volver a luchar contigo.\p"
	.string "¡Es superútil! ¡Estos de Devon\n"
	.string "sí que saben lo que hacen!$"

