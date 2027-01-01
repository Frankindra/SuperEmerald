PokemonLeague_LucianRoom_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SE_SinnohLucianRoom_OnLoad
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, SE_SinnohLeague_OnWarp
	.byte 0


PokemonLeague_LucianRoom_EventScript_SNAfterBattle::
	goto PokemonLeague_LucianRoom_EventScript_Defeated
	end

PokemonLeague_LucianRoom_EventScript_Drake::
	lock
	faceplayer
	goto_if_set FLAG_SN_DEFEATED_ELITE_4_DRAKE, PokemonLeague_LucianRoom_EventScript_PostBattleSpeech
	playbgm MUS_ENCOUNTER_ELITE_FOUR, FALSE
	goto_if_set FLAG_SE_SINNOH_LEAGUE_CLEARED, PokemonLeague_LucianRoom_EventScript_SERematchIntro
	msgbox PokemonLeague_LucianRoom_Text_IntroSpeech, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_SE_ELITE_FOUR_LUCIAN, PokemonLeague_LucianRoom_Text_Defeat
	goto PokemonLeague_LucianRoom_EventScript_SNAfterBattle

PokemonLeague_LucianRoom_Text_Defeat::
	.string "Enhorabuena. Has logrado derrotar\n"
	.string "al Alto Mando.\p"
	.string "Sin embargo, aún no has terminado\n"
	.string "con la Liga Pokémon.\p"
	.string "Todavía queda el Campeón.\p"
	.string "Debo advertirte que es mucho más\n"
	.string "fuerte que el Alto Mando.\p"
	.string "Ahora, adelante. Cruza la puerta\n"
	.string "hacia tu combate final.$"

PokemonLeague_LucianRoom_EventScript_SNRematchBattle::
	trainerbattle_no_intro TRAINER_SE_ELITE_FOUR_LUCIAN_REMATCH, PokemonLeague_LucianRoom_Text_Defeat
	goto PokemonLeague_LucianRoom_EventScript_SNAfterBattle

PokemonLeague_LucianRoom_EventScript_Defeated::
	setvar VAR_0x8004, FANCOUNTER_DEFEATED_DRAKE
	special Script_TryGainNewFanFromCounter
	setflag FLAG_SN_DEFEATED_ELITE_4_DRAKE
	call PokemonLeague_EliteFour_SetAdvanceToNextRoomMetatiles
	msgbox PokemonLeague_LucianRoom_Text_PostBattleSpeech, MSGBOX_DEFAULT
	release
	end

PokemonLeague_LucianRoom_Text_PostBattleSpeech::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Delos:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Seguiré leyendo hasta que\n"
	.string "llegue el próximo aspirante.\p"
	.string "Eso calmará mis nervios para poder\n"
	.string "afrontar cualquier situación sin\p"
	.string "perder la calma.$"

PokemonLeague_LucianRoom_Text_IntroSpeech::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Delos:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ah, llegas en el momento\n"
	.string "justo.\p"
	.string "Verás, acabo de terminar de leer\n"
	.string "un libro.\p"
	.string "Permíteme presentarme.\p"
	.string "Soy Delos, experto en Pokémon de\n"
	.string "tipo PSÍQUICO.\p"
	.string "Debo decir que ya has demostrado\n"
	.string "ser brillante al llegar tan lejos.\p"
	.string "Dicen que soy el miembro más duro\n"
	.string "del Alto Mando.\p"
	.string "Me temo que tendré que emplearme\n"
	.string "a fondo contra ti para estar a la\p"
	.string "altura de esa reputación.$"

PokemonLeague_LucianRoom_EventScript_PostBattleSpeech::
	msgbox PokemonLeague_LucianRoom_Text_PostBattleSpeech, MSGBOX_DEFAULT
	release
	end

PokemonLeague_LucianRoom_EventScript_SERematchIntro:: @ Super Emerald: the rematch has its own greeting
	msgbox PokemonLeague_LucianRoom_Text_SERematchIntro, MSGBOX_DEFAULT
	goto PokemonLeague_LucianRoom_EventScript_SNRematchBattle

PokemonLeague_LucianRoom_Text_SERematchIntro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Delos:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ah, vuelve quien ostenta\n"
	.string "el título de Campeón.\p"
	.string "He leído muchísimos libros desde\n"
	.string "nuestro último combate.\p"
	.string "Veamos si todo ese estudio ha sido\n"
	.string "suficiente.$"
