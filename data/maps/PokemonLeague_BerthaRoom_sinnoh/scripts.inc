PokemonLeague_BerthaRoom_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SE_SinnohBerthaRoom_OnLoad
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, SE_SinnohLeague_OnWarp
	.byte 0


PokemonLeague_BerthaRoom_EventScript_SNAfterBattle::
	goto PokemonLeague_BerthaRoom_EventScript_Defeated
	end

PokemonLeague_BerthaRoom_EventScript_Phoebe::
	lock
	faceplayer
	goto_if_set FLAG_SN_DEFEATED_ELITE_4_PHOEBE, PokemonLeague_BerthaRoom_EventScript_PostBattleSpeech
	playbgm MUS_ENCOUNTER_ELITE_FOUR, FALSE
	goto_if_set FLAG_SE_SINNOH_LEAGUE_CLEARED, PokemonLeague_BerthaRoom_EventScript_SERematchIntro
	msgbox PokemonLeague_BerthaRoom_Text_IntroSpeech, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_SE_ELITE_FOUR_BERTHA, PokemonLeague_BerthaRoom_Text_Defeat
	goto PokemonLeague_BerthaRoom_EventScript_SNAfterBattle

PokemonLeague_BerthaRoom_Text_Defeat::
	.string "Eres increíble, joven.\p"
	.string "Me encanta cómo habéis luchado\n"
	.string "juntos tú y tus Pokémon.\p"
	.string "Eso es lo que os hace tan fuertes.\p"
	.string "¡Ja, ja, ja! Creo que llegarás\n"
	.string "tan lejos como te propongas.$"

PokemonLeague_BerthaRoom_EventScript_SNRematchBattle::
	trainerbattle_no_intro TRAINER_SE_ELITE_FOUR_BERTHA_REMATCH, PokemonLeague_BerthaRoom_Text_Defeat
	goto PokemonLeague_BerthaRoom_EventScript_SNAfterBattle

PokemonLeague_BerthaRoom_EventScript_Defeated::
	setflag FLAG_SN_DEFEATED_ELITE_4_PHOEBE
	call PokemonLeague_EliteFour_SetAdvanceToNextRoomMetatiles
	msgbox PokemonLeague_BerthaRoom_Text_PostBattleSpeech, MSGBOX_DEFAULT
	release
	end

PokemonLeague_BerthaRoom_Text_PostBattleSpeech::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Gaia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} El rival de la siguiente sala\n"
	.string "es mucho más formidable.\p"
	.string "Tendrás que mantener todos tus\n"
	.string "sentidos bien alerta.\p"
	.string "Sin embargo, creo que llegarás tan\n"
	.string "lejos como desees. ¡Ja, ja, ja!$"

PokemonLeague_BerthaRoom_Text_IntroSpeech::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Gaia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Vaya, vaya.\p"
	.string "Tienes un aspecto adorable, pero\n"
	.string "también muestras mucho carácter.\p"
	.string "¡Ja, ja! Soy Gaia.\p"
	.string "Tengo predilección por los Pokémon\n"
	.string "de tipo Tierra.\p"
	.string "Bueno, ¿le muestras a esta anciana\n"
	.string "todo lo que has aprendido?$"

PokemonLeague_BerthaRoom_EventScript_PostBattleSpeech::
	msgbox PokemonLeague_BerthaRoom_Text_PostBattleSpeech, MSGBOX_DEFAULT
	release
	end

PokemonLeague_BerthaRoom_EventScript_SERematchIntro:: @ Super Emerald: the rematch has its own greeting
	msgbox PokemonLeague_BerthaRoom_Text_SERematchIntro, MSGBOX_DEFAULT
	goto PokemonLeague_BerthaRoom_EventScript_SNRematchBattle

PokemonLeague_BerthaRoom_Text_SERematchIntro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Gaia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Vaya, vaya. ¿Ya estás aquí\n"
	.string "de nuevo, joven?\p"
	.string "¡Ja, ja! Esta anciana estaba\n"
	.string "deseando volver a verte.\p"
	.string "¡Demuéstrame cuánto más fuerte\n"
	.string "te has vuelto!$"
