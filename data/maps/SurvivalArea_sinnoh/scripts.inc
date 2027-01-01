SurvivalArea_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SurvivalArea_OnTransition
	.byte 0

SurvivalArea_OnTransition::
	call_if_unset FLAG_SE_SINNOH_LEAGUE_CLEARED, SE_EventScript_HideRival
	end

SurvivalArea_EventScript_PtNpc1::
	msgbox SurvivalArea_Text_PtNpc1, MSGBOX_NPC
	end

SurvivalArea_Text_PtNpc1::
	.string "Acepto los desafíos del Frente para\n"
	.string "conseguir estampas conmemorativas.$"

SurvivalArea_EventScript_PtNpc2::
	msgbox SurvivalArea_Text_PtNpc2, MSGBOX_NPC
	end

SurvivalArea_Text_PtNpc2::
	.string "Los Entrenadores que pierden en el\n"
	.string "FRENTE DE BATALLA entrenan aquí.$"

SurvivalArea_EventScript_PtNpc3::
	msgbox SurvivalArea_Text_PtNpc3, MSGBOX_NPC
	end

SurvivalArea_Text_PtNpc3::
	.string "Oye, Entrenador viajero. ¿Llevas tu\n"
	.string "gran Mochila llena de objetos?\p"
	.string "¿O está llena de sueños?$"

SurvivalArea_EventScript_PtNpc4::
	msgbox SurvivalArea_Text_PtNpc4, MSGBOX_NPC
	end

SurvivalArea_Text_PtNpc4::
	.string "Soy Cámara, evidentemente.\p"
	.string "¿Has visto ese programa de tele,\n"
	.string "“En busca del Gyarados rojo”?\p"
	.string "¡Sí, ese fantástico documental!\n"
	.string "¡Lo grabé yo!$"

SurvivalArea_EventScript_SNBarry_B0::
	trainerbattle_no_intro TRAINER_PABLO_1_SINNOH, SurvivalArea_EventScript_SNBarry_Defeat
	goto SurvivalArea_EventScript_SNBarry_After

SurvivalArea_EventScript_SNBarry::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_SN_BARRY, SurvivalArea_EventScript_SNBarry_Done
	msgbox SurvivalArea_EventScript_SNBarry_Intro, MSGBOX_DEFAULT
	closemessage
	switch VAR_SN_STARTER_MON
	case 0, SurvivalArea_EventScript_SNBarry_B0
	case 1, SurvivalArea_EventScript_SNBarry_B1
	case 2, SurvivalArea_EventScript_SNBarry_B2
	goto SurvivalArea_EventScript_SNBarry_B0

SurvivalArea_EventScript_SNBarry_B2::
	trainerbattle_no_intro TRAINER_ISAIAH_3_SINNOH, SurvivalArea_EventScript_SNBarry_Defeat
	goto SurvivalArea_EventScript_SNBarry_After

SurvivalArea_EventScript_SNBarry_After::
	setflag FLAG_DAILY_SN_BARRY
	msgbox SurvivalArea_EventScript_SNBarry_Post, MSGBOX_DEFAULT
	release
	end

SurvivalArea_EventScript_SNBarry_Post::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Israel:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡…!\p"
	.string "Pero no pasa nada. Sigue haciéndote\n"
	.string "más fuerte, {PLAYER}.\p"
	.string "Cuanto más lo hagas, más fuertes nos\n"
	.string "haremos mis Pokémon y yo también.\p"
	.string "Los Pokémon no tienen límite. ¡Eso es\n"
	.string "lo que te digo, {PLAYER}!$"

SurvivalArea_EventScript_SNBarry_Defeat::
	.string "Israel: …!$"

SurvivalArea_EventScript_SNBarry_B1::
	trainerbattle_no_intro TRAINER_ISAIAH_2_SINNOH, SurvivalArea_EventScript_SNBarry_Defeat
	goto SurvivalArea_EventScript_SNBarry_After

SurvivalArea_EventScript_SNBarry_Intro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Israel:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Oye! Tú eres el Campeón de\n"
	.string "Hoenn, ¿verdad? ¡Soy Israel!\p"
	.string "¡Voy a ser el mejor Entrenador de la\n"
	.string "historia! ¡Luchemos! ¡Vamos allá!$"

SurvivalArea_EventScript_SNBarry_Done::
	special SinnohDayOfWeek
	switch VAR_RESULT
	case 1, SurvivalArea_EventScript_SNBarry_Done1
	case 3, SurvivalArea_EventScript_SNBarry_Done1
	case 5, SurvivalArea_EventScript_SNBarry_Done1
	case 2, SurvivalArea_EventScript_SNBarry_Done2
	case 4, SurvivalArea_EventScript_SNBarry_Done2
	msgbox SurvivalArea_EventScript_SNBarry_DoneT, MSGBOX_DEFAULT
	release
	end

SurvivalArea_EventScript_SNBarry_DoneT::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Israel:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Eh, {PLAYER}! ¿Cómo te va?\p"
	.string "¿Que qué tal me va? ¡Acumulando\n"
	.string "victorias en la Torre Batalla!\p"
	.string "¿Eh? ¿Mi mayor racha? ¿Qué pasa, me\n"
	.string "vas a interrogar ahora?$"

SurvivalArea_EventScript_SNBarry_Done2::
	msgbox SurvivalArea_Text_SNBarryTalk2, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Text_SNBarryTalk2::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}{RIVAL}:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡…! Ah, eres tú, {PLAYER}.\p"
	.string "Sabes, los mejores Entrenadores\n"
	.string "quieren a los Pokémon de corazón.\p"
	.string "Hablo de gente como los Líderes\n"
	.string "de Gimnasio, claro está.\p"
	.string "Y también del Amo de la Torre y los\n"
	.string "demás Ases del Frente.\p"
	.string "Se nota que adoran a los Pokémon\n"
	.string "cuando luchas contra ellos.\p"
	.string "¡Pero no pienso rendirme ni ante\n"
	.string "ellos ni ante ti!\p"
	.string "¡Porque sigo queriendo ser el mejor\n"
	.string "Entrenador de la historia!$"

SurvivalArea_EventScript_SNBarry_Done1::
	msgbox SurvivalArea_Text_SNBarryTalk1, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Text_SNBarryTalk1::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}{RIVAL}:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ah, eres tú, {PLAYER}.\p"
	.string "¿Has combatido contra todos?\p"
	.string "¿No te parece genial una cosa?\p"
	.string "¡Cuando la gente habla de Pokémon,\n"
	.string "todo el mundo se pone a sonreír!$"

SurvivalArea_EventScript_PtSign1::
	msgbox SurvivalArea_Text_PtSign1, MSGBOX_SIGN
	end

SurvivalArea_Text_PtSign1::
	.string "Zona Sobrevivir: punto de partida$"
