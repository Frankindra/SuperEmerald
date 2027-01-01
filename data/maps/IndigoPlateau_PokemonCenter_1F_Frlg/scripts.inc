IndigoPlateau_PokemonCenter_1F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, IndigoPlateau_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

IndigoPlateau_PokemonCenter_1F_OnTransition::
	setrespawn HEAL_LOCATION_INDIGO_PLATEAU
	specialvar VAR_RESULT, IsNationalPokedexEnabled
	@ Super Emerald: the door to the League is never blocked
	end

IndigoPlateau_PokemonCenter_1F_EventScript_CheckBlockDoor::
	goto_if_set FLAG_IS_CHAMPION, Common_EventScript_NopReturn
	setobjectxyperm LOCALID_LEAGUE_DOOR_GUARD, 4, 2
	return

IndigoPlateau_PokemonCenter_1F_EventScript_DoorGuard::
	lock
	faceplayer
	specialvar VAR_RESULT, IsNationalPokedexEnabled
	@ Super Emerald: the League is always open (no Lorelei absence in the Sevii Islands)
	msgbox IndigoPlateau_PokemonCenter_1F_Text_FaceEliteFourGoodLuck
	release
	end

IndigoPlateau_PokemonCenter_1F_EventScript_CheckSeviiIslandComplete::
	goto_if_set FLAG_IS_CHAMPION, IndigoPlateau_PokemonCenter_1F_EventScript_SeviiIslandComplete
	msgbox IndigoPlateau_PokemonCenter_1F_Text_LoreleiIsAbsentClosedForTimeBeing
	release
	end

IndigoPlateau_PokemonCenter_1F_EventScript_SeviiIslandComplete::
	msgbox IndigoPlateau_PokemonCenter_1F_Text_FaceEliteFourGoodLuck
	release
	end

IndigoPlateau_PokemonCenter_1F_EventScript_GymGuy::
	msgbox IndigoPlateau_PokemonCenter_1F_Text_GymGuyAdvice, MSGBOX_NPC
	end

IndigoPlateau_PokemonCenter_1F_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart IndigoPlateau_PokemonCenter_1F_Items
	msgbox gText_PleaseComeAgain
	release
	end

	.align 2
IndigoPlateau_PokemonCenter_1F_Items::
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_FULL_RESTORE
	.2byte ITEM_MAX_POTION
	.2byte ITEM_REVIVE
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_MAX_REPEL
	.2byte ITEM_NONE
	release
	end

IndigoPlateau_PokemonCenter_1F_EventScript_Nurse::
	lock
	faceplayer
	call EventScript_PkmnCenterNurse_Frlg
	release
	end

IndigoPlateau_PokemonCenter_1F_Text_GymGuyAdvice::
	.string "¡Ey!\n"
	.string "¡Hola, campeón!\p"
	.string "En la Liga Pokémon te enfrentarás\n"
	.string "al Alto Mando de seguido.\p"
	.string "Si pierdes, ¡tendrás que empezar\n"
	.string "desde el principio!\p"
	.string "¡Es el momento!\n"
	.string "¡A por todas!$"

IndigoPlateau_PokemonCenter_1F_Text_FaceEliteFourGoodLuck::
	.string "A partir de aquí te enfrentas al\n"
	.string "Alto Mando uno tras otro.\p"
	.string "Si ganas, se abre la puerta al\n"
	.string "siguiente entrenador. ¡Suerte!$"

IndigoPlateau_PokemonCenter_1F_Text_LoreleiIsAbsentClosedForTimeBeing::
	.string "Lo siento mucho, pero has venido\n"
	.string "hasta aquí en balde.\p"
	.string "Lorelei, del Alto Mando, está\n"
	.string "ausente, ¿sabes?\p"
	.string "Por ello, la Liga Pokémon está\n"
	.string "cerrada por el momento.$"

IndigoPlateau_PokemonCenter_1F_Text_AgathaWhuppedUs::
	.string "Los Pokémon de tipo SINIESTRO de\n"
	.string "Karen son tremendamente duros.\p"
	.string "Cogí mis Pokémon de tipo PSÍQUICO\n"
	.string "y los entrené al máximo.\p"
	.string "¡Pero contra Pokémon de tipo\n"
	.string "SINIESTRO no pudieron hacer nada!$"

IndigoPlateau_PokemonCenter_1F_Text_LancesCousinGymLeaderFarAway::
	.string "Quizá ser maestro DRAGÓN vaya en\n"
	.string "la sangre.\p"
	.string "Por lo que he oído, Lance tiene\n"
	.string "una prima, Débora, que es Líder de\l"
	.string "Gimnasio de Ciudad Endrino.$"

