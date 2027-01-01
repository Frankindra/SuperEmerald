EverGrandeCity_DrakesRoom_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, EverGrandeCity_DrakesRoom_OnFrame
	map_script MAP_SCRIPT_ON_LOAD, EverGrandeCity_DrakesRoom_OnLoad
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, EverGrandeCity_SidneysRoom_OnWarp
	.byte 0

@ Unused, Drake uses Sidneys identical OnWarp for some reason
EverGrandeCity_DrakesRoom_OnWarp:
	map_script_2 VAR_TEMP_1, 0, EverGrandeCity_DrakesRoom_EventScript_PlayerTurnNorth
	.2byte 0

EverGrandeCity_DrakesRoom_EventScript_PlayerTurnNorth::
	turnobject LOCALID_PLAYER, DIR_NORTH
	end

EverGrandeCity_DrakesRoom_OnFrame:
	map_script_2 VAR_ELITE_4_STATE, 3, EverGrandeCity_DrakesRoom_EventScript_WalkInCloseDoor
	.2byte 0

EverGrandeCity_DrakesRoom_EventScript_WalkInCloseDoor::
	lockall
	call PokemonLeague_EliteFour_EventScript_WalkInCloseDoor
	setvar VAR_ELITE_4_STATE, 4
	releaseall
	end

EverGrandeCity_DrakesRoom_OnLoad:
	call_if_set FLAG_DEFEATED_ELITE_4_DRAKE, EverGrandeCity_DrakesRoom_EventScript_ResetAdvanceToNextRoom
	call_if_eq VAR_ELITE_4_STATE, 4, EverGrandeCity_DrakesRoom_EventScript_CloseDoor
	end

EverGrandeCity_DrakesRoom_EventScript_ResetAdvanceToNextRoom::
	call PokemonLeague_EliteFour_EventScript_ResetAdvanceToNextRoom
	return

EverGrandeCity_DrakesRoom_EventScript_CloseDoor::
	call PokemonLeague_EliteFour_EventScript_CloseDoor
	return

EverGrandeCity_DrakesRoom_EventScript_Drake::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_ELITE_4_DRAKE, EverGrandeCity_DrakesRoom_EventScript_PostBattleSpeech
	playbgm MUS_ENCOUNTER_ELITE_FOUR, FALSE
	msgbox EverGrandeCity_DrakesRoom_Text_IntroSpeech, MSGBOX_DEFAULT
	goto_if_set FLAG_SYS_GAME_CLEAR, EverGrandeCity_DrakesRoom_EventScript_RematchBattle @ Super Emerald: ORAS League rematch
	trainerbattle_no_intro TRAINER_DRAKE, EverGrandeCity_DrakesRoom_Text_Defeat
EverGrandeCity_DrakesRoom_EventScript_AfterBattle::
	goto EverGrandeCity_DrakesRoom_EventScript_Defeated
	end

EverGrandeCity_DrakesRoom_EventScript_PostBattleSpeech::
	msgbox EverGrandeCity_DrakesRoom_Text_PostBattleSpeech, MSGBOX_DEFAULT
	release
	end

EverGrandeCity_DrakesRoom_EventScript_Defeated::
	setvar VAR_0x8004, FANCOUNTER_DEFEATED_DRAKE
	special Script_TryGainNewFanFromCounter
	setflag FLAG_DEFEATED_ELITE_4_DRAKE
	call PokemonLeague_EliteFour_SetAdvanceToNextRoomMetatiles
	msgbox EverGrandeCity_DrakesRoom_Text_PostBattleSpeech, MSGBOX_DEFAULT
	release
	end

EverGrandeCity_DrakesRoom_Text_IntroSpeech:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Dracón:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Soy el último del Alto Mando\n"
	.string "de la Liga Pokémon, Dracón, el\l"
	.string "maestro de tipo DRAGÓN!\p"
	.string "En su estado natural, los Pokémon\n"
	.string "son seres salvajes. Son libres.\p"
	.string "A veces nos estorban.\n"
	.string "A veces nos ayudan.\p"
	.string "Para combatir codo con codo con\n"
	.string "ellos, ¿sabes qué hace falta?\p"
	.string "¿Sabes qué es necesario?\p"
	.string "¡Si no lo sabes, jamás lograrás\n"
	.string "vencerme!$"

EverGrandeCity_DrakesRoom_Text_Defeat:
	.string "Soberbio, hay que reconocerlo.$"

EverGrandeCity_DrakesRoom_Text_PostBattleSpeech:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Dracón:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Mereces todo el mérito por\n"
	.string "haber llegado tan lejos como\l"
	.string "Entrenador Pokémon.\p"
	.string "Parece que sí sabes qué hace falta.\p"
	.string "Sí, lo que un Entrenador necesita\n"
	.string "es un corazón virtuoso.\p"
	.string "Los Pokémon perciben el buen corazón\n"
	.string "y distinguen el bien del mal.\p"
	.string "Tocan el buen corazón del Entrenador\n"
	.string "y se vuelven fuertes.\p"
	.string "¡Ve! ¡Sigue adelante!\n"
	.string "¡El Campeón te espera!$"


EverGrandeCity_DrakesRoom_EventScript_RematchBattle::
	trainerbattle_no_intro TRAINER_SE_DRAKE_REMATCH, EverGrandeCity_DrakesRoom_Text_Defeat
	goto EverGrandeCity_DrakesRoom_EventScript_AfterBattle
