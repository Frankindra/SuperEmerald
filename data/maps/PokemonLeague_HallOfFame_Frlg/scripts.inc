PokemonLeague_HallOfFame_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, PokemonLeague_HallOfFame_OnFrame
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, PokemonLeague_HallOfFame_OnWarp
	.byte 0

PokemonLeague_HallOfFame_OnWarp::
	map_script_2 VAR_TEMP_1, 0, PokemonLeague_HallOfFame_EventScript_TurnPlayerNorth
	.2byte 0

PokemonLeague_HallOfFame_EventScript_TurnPlayerNorth::
	turnobject LOCALID_PLAYER, DIR_NORTH
	end

PokemonLeague_HallOfFame_OnFrame::
	map_script_2 VAR_TEMP_1, 0, PokemonLeague_HallOfFame_EventScript_EnterRoom
	.2byte 0

PokemonLeague_HallOfFame_EventScript_LanceCongratulations::
	msgbox PokemonLeague_HallOfFame_Text_OakCongratulations
	return

PokemonLeague_HallOfFame_EventScript_LanceCongratulationsAgain::
	msgbox PokemonLeague_HallOfFame_Text_LanceCongratulationsAgain
	return

PokemonLeague_HallOfFame_Text_LanceCongratulationsAgain::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lance:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Tu nombre entra de nuevo,\n"
	.string "{PLAYER}, en el Hall de la Fama.\p"
	.string "Esta vez reuniste primero las 16\n"
	.string "medallas de Johto y Kanto.\p"
	.string "Tus Pokémon y tú os merecéis\n"
	.string "este honor. ¡Enhorabuena!$"

PokemonLeague_HallOfFame_EventScript_EnterRoom::
	lockall
	textcolor NPC_TEXT_COLOR_MALE
	applymovement LOCALID_PLAYER, PokemonLeague_HallOfFame_Movement_EnterRoom
	waitmovement 0
	applymovement LOCALID_HALL_OF_FAME_PROF_OAK, Common_Movement_WalkInPlaceFasterLeft
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	delay 18
	call_if_unset FLAG_SE_KANTO_COMPLETE, PokemonLeague_HallOfFame_EventScript_LanceCongratulations
	call_if_set FLAG_SE_KANTO_COMPLETE, PokemonLeague_HallOfFame_EventScript_LanceCongratulationsAgain
	closemessage
	applymovement LOCALID_HALL_OF_FAME_PROF_OAK, Common_Movement_WalkInPlaceFasterUp
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	delay 20
	dofieldeffect FLDEFF_HALL_OF_FAME_RECORD_FRLG
	waitfieldeffect FLDEFF_HALL_OF_FAME_RECORD_FRLG
	delay 40
	setvar VAR_TEMP_1, 1
	call EventScript_SetDefeatedEliteFourFlagsVars
	call SE_EventScript_HallOfFameRespawn
	setvar VAR_0x8004, 0 @ Johto League ribbon
	special SE_GiveLeagueRibbon
	call_if_set FLAG_SE_KANTO_COMPLETE, SE_EventScript_KantoRibbonRegion
	fadescreenspeed FADE_TO_BLACK, 24
	special EnterHallOfFame
	waitstate
	releaseall
	end

PokemonLeague_HallOfFame_Movement_EnterRoom::
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

PokemonLeague_HallOfFame_Text_OakCongratulations::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lance:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Este es el Hall de la\n"
	.string "Fama Pokémon.\p"
	.string "Aquí honramos para siempre a los\n"
	.string "campeones de la LIGA.\p"
	.string "Sus valerosos Pokémon también\n"
	.string "quedan registrados aquí.\p"
	.string "Hoy tengo el honor de recibir\n"
	.string "a un nuevo campeón, {PLAYER}.\p"
	.string "¡Enhorabuena, {PLAYER}, tú y tus\n"
	.string "Pokémon sois del HALL DE LA FAMA!$"

