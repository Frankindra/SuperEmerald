PokemonLeague_AaronRoom_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SE_SinnohAaronRoom_OnLoad
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, SE_SinnohLeague_OnWarp
	.byte 0


PokemonLeague_AaronRoom_EventScript_SNAfterBattle::
	goto PokemonLeague_AaronRoom_EventScript_Defeated
	end

PokemonLeague_AaronRoom_EventScript_Sidney::
	lock
	faceplayer
	goto_if_set FLAG_SN_DEFEATED_ELITE_4_SIDNEY, PokemonLeague_AaronRoom_EventScript_PostBattleSpeech
	playbgm MUS_ENCOUNTER_ELITE_FOUR, FALSE
	goto_if_set FLAG_SE_SINNOH_LEAGUE_CLEARED, PokemonLeague_AaronRoom_EventScript_SERematchIntro
	msgbox PokemonLeague_AaronRoom_Text_IntroSpeech, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_SE_ELITE_FOUR_AARON, PokemonLeague_AaronRoom_Text_Defeat
	goto PokemonLeague_AaronRoom_EventScript_SNAfterBattle

PokemonLeague_AaronRoom_Text_Defeat::
	.string "He perdido con los Pokémon bicho\n"
	.string "más bellos y fuertes…\p"
	.string "Perdimos porque no fui lo bastante\n"
	.string "bueno…\p"
	.string "¡Se acabó! ¡De vuelta al\n"
	.string "entrenamiento! ¡Un aplauso para mí!\p"
	.string "No… Eso ha quedado mal… En fin…\n"
	.string "¡Pasa a la siguiente sala!\p"
	.string "Te esperan tres entrenadores.\n"
	.string "Todos son más fuertes que yo.$"

PokemonLeague_AaronRoom_EventScript_SNRematchBattle::
	trainerbattle_no_intro TRAINER_SE_ELITE_FOUR_AARON_REMATCH, PokemonLeague_AaronRoom_Text_Defeat
	goto PokemonLeague_AaronRoom_EventScript_SNAfterBattle

PokemonLeague_AaronRoom_EventScript_Defeated::
	setflag FLAG_SN_DEFEATED_ELITE_4_SIDNEY
	call PokemonLeague_EliteFour_SetAdvanceToNextRoomMetatiles
	msgbox PokemonLeague_AaronRoom_Text_PostBattleSpeech, MSGBOX_DEFAULT
	release
	end

PokemonLeague_AaronRoom_Text_PostBattleSpeech::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Alecrán:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Adelante, pasa a la\n"
	.string "siguiente sala.\p"
	.string "¡Voy a convertirme en un Entrenador\n"
	.string "de élite invencible con mis\p"
	.string "bellos y duros Pokémon Bicho!$"

PokemonLeague_AaronRoom_Text_IntroSpeech::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Alecrán:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola! ¡Te doy la\n"
	.string "bienvenida a la Liga Pokémon!\p"
	.string "Soy Alecrán, del Alto Mando.\n"
	.string "Es un placer conocerte.\p"
	.string "Debo decirte que soy un gran\n"
	.string "apasionado de los Pokémon Bicho.\p"
	.string "Los Pokémon Bicho son duros y\n"
	.string "temibles, pero también muy bellos…\p"
	.string "¿Quieres saber por qué me enfrento\n"
	.string "a los aspirantes aquí?\p"
	.string "¡Porque quiero alcanzar la\n"
	.string "perfección, igual que mis Pokémon!\p"
	.string "¡Muy bien! ¡Prepárate para luchar!$"

PokemonLeague_AaronRoom_EventScript_PostBattleSpeech::
	msgbox PokemonLeague_AaronRoom_Text_PostBattleSpeech, MSGBOX_DEFAULT
	release
	end

PokemonLeague_AaronRoom_EventScript_SERematchIntro:: @ Super Emerald: the rematch has its own greeting
	msgbox PokemonLeague_AaronRoom_Text_SERematchIntro, MSGBOX_DEFAULT
	goto PokemonLeague_AaronRoom_EventScript_SNRematchBattle

PokemonLeague_AaronRoom_Text_SERematchIntro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Alecrán:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Has vuelto! ¡Te doy de nuevo\n"
	.string "la bienvenida a la LIGA POKéMON!\p"
	.string "Mis Pokémon Bicho y yo hemos\n"
	.string "entrenado muy duro desde entonces.\p"
	.string "¡Esta vez seremos perfectos!\n"
	.string "¡Vamos allá!$"
