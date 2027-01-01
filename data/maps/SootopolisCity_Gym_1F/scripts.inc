SootopolisCity_Gym_1F_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SootopolisCity_Gym_1F_OnFrame
	map_script MAP_SCRIPT_ON_RESUME, SootopolisCity_Gym_1F_OnResume
	map_script MAP_SCRIPT_ON_LOAD, SootopolisCity_Gym_1F_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, SootopolisCity_Gym_1F_OnTransition
	.byte 0

SootopolisCity_Gym_1F_OnTransition:
	setvar VAR_ICE_STEP_COUNT, 1
	end

SootopolisCity_Gym_1F_OnResume:
	setstepcallback STEP_CB_SOOTOPOLIS_ICE
	end

SootopolisCity_Gym_1F_OnLoad:
	call SootopolisCity_Gym_1F_EventScript_CheckSetStairMetatiles
	special SetSootopolisGymCrackedIceMetatiles
	end

SootopolisCity_Gym_1F_EventScript_CheckSetStairMetatiles::
	goto_if_lt VAR_ICE_STEP_COUNT, 8, SootopolisCity_Gym_1F_EventScript_StopCheckingStairs  @ All stairs ice
	goto_if_lt VAR_ICE_STEP_COUNT, 28, SootopolisCity_Gym_1F_EventScript_OpenFirstStairs
	goto_if_lt VAR_ICE_STEP_COUNT, 67, SootopolisCity_Gym_1F_EventScript_OpenFirstAndSecondStairs
	setmetatile 8, 4, METATILE_SootopolisGym_Stairs, FALSE
	setmetatile 8, 5, METATILE_SootopolisGym_Stairs, FALSE
SootopolisCity_Gym_1F_EventScript_OpenFirstAndSecondStairs::
	setmetatile 8, 10, METATILE_SootopolisGym_Stairs, FALSE
	setmetatile 8, 11, METATILE_SootopolisGym_Stairs, FALSE
SootopolisCity_Gym_1F_EventScript_OpenFirstStairs::
	setmetatile 8, 15, METATILE_SootopolisGym_Stairs, FALSE
	setmetatile 8, 16, METATILE_SootopolisGym_Stairs, FALSE
SootopolisCity_Gym_1F_EventScript_StopCheckingStairs::
	return

SootopolisCity_Gym_1F_OnFrame:
	map_script_2 VAR_ICE_STEP_COUNT, 8, SootopolisCity_Gym_1F_EventScript_UnlockFirstStairs
	map_script_2 VAR_ICE_STEP_COUNT, 28, SootopolisCity_Gym_1F_EventScript_UnlockSecondStairs
	map_script_2 VAR_ICE_STEP_COUNT, 67, SootopolisCity_Gym_1F_EventScript_UnlockThirdStairs
	map_script_2 VAR_ICE_STEP_COUNT, 0, SootopolisCity_Gym_1F_EventScript_FallThroughIce
	.2byte 0

SootopolisCity_Gym_1F_EventScript_UnlockFirstStairs::
	addvar VAR_ICE_STEP_COUNT, 1
	delay 40
	playse SE_ICE_STAIRS
	call SootopolisCity_Gym_1F_EventScript_CheckSetStairMetatiles
	special DrawWholeMapView
	end

SootopolisCity_Gym_1F_EventScript_UnlockSecondStairs::
	addvar VAR_ICE_STEP_COUNT, 1
	delay 40
	playse SE_ICE_STAIRS
	call SootopolisCity_Gym_1F_EventScript_CheckSetStairMetatiles
	special DrawWholeMapView
	end

SootopolisCity_Gym_1F_EventScript_UnlockThirdStairs::
	addvar VAR_ICE_STEP_COUNT, 1
	delay 40
	playse SE_ICE_STAIRS
	call SootopolisCity_Gym_1F_EventScript_CheckSetStairMetatiles
	special DrawWholeMapView
	end

SootopolisCity_Gym_1F_EventScript_FallThroughIce::
	lockall
	delay 20
	applymovement LOCALID_PLAYER, SootopolisCity_Gym_1F_Movement_FallThroughIce
	waitmovement 0
	playse SE_FALL
	delay 60
	warphole MAP_SOOTOPOLIS_CITY_GYM_B1F
	waitstate
	end

SootopolisCity_Gym_1F_Movement_FallThroughIce:
	set_invisible
	step_end

SootopolisCity_Gym_1F_EventScript_Juan::
	goto_if_unset FLAG_RECEIVED_HM_WATERFALL, SootopolisCity_Gym_1F_EventScript_JuanBattle
	checkitem ITEM_HM_WATERFALL
	goto_if_eq VAR_RESULT, FALSE, SootopolisCity_Gym_1F_EventScript_RecoverWaterfall

SootopolisCity_Gym_1F_EventScript_JuanBattle::
	trainerbattle_single TRAINER_JUAN_1, SootopolisCity_Gym_1F_Text_JuanIntro, SootopolisCity_Gym_1F_Text_JuanDefeat, SootopolisCity_Gym_1F_EventScript_JuanDefeated, NO_MUSIC
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, SootopolisCity_Gym_1F_EventScript_JuanRematch
	goto_if_unset FLAG_RECEIVED_TM_WATER_PULSE, SootopolisCity_Gym_1F_EventScript_GiveWaterPulse2
	goto_if_unset FLAG_BADGE06_GET, SootopolisCity_Gym_1F_EventScript_GoGetFortreeBadge
	goto_if_set FLAG_SYS_GAME_CLEAR, SootopolisCity_Gym_1F_EventScript_WelcomeChampion
	msgbox SootopolisCity_Gym_1F_Text_JuanPostBattle, MSGBOX_DEFAULT
	release
	end

SootopolisCity_Gym_1F_EventScript_RecoverWaterfall::
	lock
	faceplayer
	msgbox SootopolisCity_Gym_1F_Text_RecoverWaterfall, MSGBOX_DEFAULT
	giveitem ITEM_HM_WATERFALL
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	release
	end

SootopolisCity_Gym_1F_Text_RecoverWaterfall:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Plubio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Aún tengo Cascada\n"
	.string "aquí para ti.$"

SootopolisCity_Gym_1F_EventScript_WelcomeChampion::
	msgbox SootopolisCity_Gym_1F_Text_WelcomeChampion, MSGBOX_DEFAULT
	release
	end

SootopolisCity_Gym_1F_Text_WelcomeChampion:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Plubio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Bienvenido de nuevo,\n"
	.string "Campeón.\p"
	.string "Los jóvenes Entrenadores aún me\n"
	.string "preguntan por el día en que\l"
	.string "cruzaste ese hielo.\p"
	.string "La Cueva Ancestral está en silencio\n"
	.string "desde que Rayquaza calmó los cielos.\p"
	.string "Aun así, la vigilo. Un Líder protege\n"
	.string "algo más que una medalla.\p"
	.string "Y bien, Campeón, ¿adónde te llevará\n"
	.string "el mar la próxima vez?$"

SootopolisCity_Gym_1F_EventScript_JuanDefeated::
	message SootopolisCity_Gym_1F_Text_ReceivedRainBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox SootopolisCity_Gym_1F_Text_ExplainRainBadgeTakeThis, MSGBOX_DEFAULT
	setflag FLAG_DEFEATED_SOOTOPOLIS_GYM
	setflag FLAG_BADGE08_GET
	setflag FLAG_HIDE_SOOTOPOLIS_CITY_RESIDENTS
	setflag FLAG_HIDE_SOOTOPOLIS_CITY_STEVEN
	setflag FLAG_HIDE_SOOTOPOLIS_CITY_WALLACE
	setvar VAR_SOOTOPOLIS_CITY_STATE, 6
	clearflag FLAG_HIDE_SOOTOPOLIS_CITY_MAN_1
	setvar VAR_0x8008, 8
	call Common_EventScript_SetGymTrainers
	call SootopolisCity_Gym_1F_EventScript_GiveWaterPulse
	closemessage
	delay 30
	playfanfare MUS_REGISTER_MATCH_CALL
	msgbox SootopolisCity_Gym_1F_Text_RegisteredJuan, MSGBOX_DEFAULT
	waitfanfare
	closemessage
	delay 30
	setflag FLAG_ENABLE_JUAN_MATCH_CALL
	release
	end

SootopolisCity_Gym_1F_EventScript_GiveWaterPulse::
	giveitem ITEM_TM_WATER_PULSE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_BagIsFull
	msgbox SootopolisCity_Gym_1F_Text_ExplainWaterPulse, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_WATER_PULSE
	return

SootopolisCity_Gym_1F_EventScript_GiveWaterPulse2::
	giveitem ITEM_TM_WATER_PULSE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	msgbox SootopolisCity_Gym_1F_Text_ExplainWaterPulse, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_WATER_PULSE
	release
	end

SootopolisCity_Gym_1F_EventScript_GoGetFortreeBadge::
	msgbox SootopolisCity_Gym_1F_Text_GoGetFortreeBadge, MSGBOX_DEFAULT
	release
	end

SootopolisCity_Gym_1F_EventScript_JuanRematch::
	trainerbattle_rematch_double TRAINER_JUAN_1, SootopolisCity_Gym_1F_Text_JuanPreRematch, SootopolisCity_Gym_1F_Text_JuanRematchDefeat, SootopolisCity_Gym_1F_Text_JuanRematchNeedTwoMons
	msgbox SootopolisCity_Gym_1F_Text_JuanPostRematch, MSGBOX_AUTOCLOSE
	end

SootopolisCity_Gym_1F_EventScript_GymGuide::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_SOOTOPOLIS_GYM, SootopolisCity_Gym_1F_EventScript_GymGuidePostVictory
	msgbox SootopolisCity_Gym_1F_Text_GymGuideAdvice, MSGBOX_DEFAULT
	release
	end

SootopolisCity_Gym_1F_EventScript_GymGuidePostVictory::
	msgbox SootopolisCity_Gym_1F_Text_GymGuidePostVictory, MSGBOX_DEFAULT
	release
	end

SootopolisCity_Gym_1F_EventScript_LeftGymStatue::
	lockall
	goto_if_set FLAG_BADGE08_GET, SootopolisCity_Gym_1F_EventScript_GymStatueCertified
	goto SootopolisCity_Gym_1F_EventScript_GymStatue
	end

SootopolisCity_Gym_1F_EventScript_RightGymStatue::
	lockall
	goto_if_set FLAG_BADGE08_GET, SootopolisCity_Gym_1F_EventScript_GymStatueCertified
	goto SootopolisCity_Gym_1F_EventScript_GymStatue
	end

SootopolisCity_Gym_1F_EventScript_GymStatueCertified::
	msgbox SootopolisCity_Gym_1F_Text_GymStatueCertified, MSGBOX_DEFAULT
	releaseall
	end

SootopolisCity_Gym_1F_EventScript_GymStatue::
	msgbox SootopolisCity_Gym_1F_Text_GymStatue, MSGBOX_DEFAULT
	releaseall
	end

SootopolisCity_Gym_1F_Text_GymGuideAdvice:
	.string "¡Ey! ¿Cómo va eso, {PLAYER},\n"
	.string "futuro Campeón?\p"
	.string "Plubio, el Líder de Arrecípolis, es\n"
	.string "un maestro de los Pokémon de AGUA.\p"
	.string "Y, para llegar hasta Plubio, un\n"
	.string "suelo helado dificultará tu avance…\p"
	.string "Oye, lo siento, pero ese es todo el\n"
	.string "consejo que puedo darte.\p"
	.string "¡El resto del camino tendrás que\n"
	.string "hacerlo por tu cuenta!$"

SootopolisCity_Gym_1F_Text_GymGuidePostVictory:
	.string "¡Guau! ¡Has vencido hasta a Plubio,\n"
	.string "el orgullo de Arrecípolis!\p"
	.string "¡Bien! Echa un vistazo a tu TARJETA\n"
	.string "de ENTRENADOR.\p"
	.string "¡Si tienes todas las medallas, ya\n"
	.string "puedes retar a la Liga Pokémon!$"

SootopolisCity_Gym_1F_Text_JuanIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Plubio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Te doy la bienvenida,\n"
	.string "{PLAYER}{KUN}. Te estaba esperando.\p"
	.string "Salvaste Arrecípolis del choque\n"
	.string "de los Pokémon milenarios.\p"
	.string "Por ello te doy las gracias.\p"
	.string "Pero ahora me presento ante ti como\n"
	.string "el Líder de Gimnasio de la ciudad.\p"
	.string "Mi maestro Galano me enseñó que un\n"
	.string "combate debe ser una obra de arte.\p"
	.string "¡Contempla la gran ilusión de agua\n"
	.string "esculpida por mis Pokémon y por mí!$"

@ NOTE: This defeat text actually causes a buffer overflow. It's about 50 bytes too long for
@ the gDisplayedStringBattle buffer that it's put into, and it stomps all over the gBattleTextBuffs
@ after, as well as the otherwise unused array after that. One wonders if that's the reason for
@ the existence of that unused array of ints.
SootopolisCity_Gym_1F_Text_JuanDefeat:
	.string "¡Bravo! Has ganado.\p"
	.string "Tus Pokémon han brillado aún más\n"
	.string "que las aguas de Arrecípolis.\p"
	.string "¡Acepta la Medalla Lluvia!$"

SootopolisCity_Gym_1F_Text_ReceivedRainBadge:
	.string "{PLAYER} recibió la Medalla Lluvia\n"
	.string "de manos de Plubio.$"

SootopolisCity_Gym_1F_Text_ExplainRainBadgeTakeThis:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Plubio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} La Medalla Lluvia hará que\n"
	.string "todos tus Pokémon obedezcan tus\l"
	.string "órdenes sin rechistar.\p"
	.string "La Medalla Lluvia también permite\n"
	.string "usar el movimiento de MO CASCADA\l"
	.string "para remontar caídas de agua.\p"
	.string "Y, para que nunca olvides este\n"
	.string "combate que compartimos, toma…$"

SootopolisCity_Gym_1F_Text_ExplainWaterPulse:
	.string "La MÁQUINA TÉCNICA que te he dado\n"
	.string "contiene HIDROPULSO.\p"
	.string "Al usarla, a veces confunde al\n"
	.string "objetivo con ondas ultrasónicas.\p"
	.string "… … … … … …$"

SootopolisCity_Gym_1F_Text_RegisteredJuan:
	.string "Has registrado al Líder Plubio\n"
	.string "en el PokéNav.$"

SootopolisCity_Gym_1F_Text_JuanPostBattle:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Plubio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Mira el agua hoy.\n"
	.string "Ni una sola onda fuera de lugar.\p"
	.string "Rayquaza ha regresado al cielo y\n"
	.string "Arrecípolis respira de nuevo.\l"
	.string "Te debemos esta calma.\p"
	.string "Cuando tengas las ocho medallas,\n"
	.string "pon rumbo al este, a Ciudad\l"
	.string "Colosalia. La Liga Pokémon espera.\p"
	.string "El Campeón que te aguarda allí es\n"
	.string "un buen amigo mío.\p"
	.string "¡Dale recuerdos a Máximo de mi\n"
	.string "parte!$"

SootopolisCity_Gym_1F_Text_GoGetFortreeBadge:
	.string "Solo te queda una medalla por\n"
	.string "conseguir en Hoenn.\p"
	.string "Si quieres desafiar a la LIGA\n"
	.string "Pokémon, debes ganar la última\l"
	.string "en el Gimnasio de Ciudad Arborada.$"

SootopolisCity_Gym_1F_Text_GymStatue:
	.string "GIMNASIO POKéMON de ARRECÍPOLIS$"

SootopolisCity_Gym_1F_Text_GymStatueCertified:
	.string "GIMNASIO POKéMON de ARRECÍPOLIS\p"
	.string "Entrenadores autorizados por\n"
	.string "Plubio:\l"
	.string "{PLAYER}$"

SootopolisCity_Gym_1F_Text_JuanPreRematch:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Plubio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ah, este Gimnasio había\n"
	.string "vuelto a su serenidad habitual…\p"
	.string "¡Pero nuestro joven tifón ha\n"
	.string "regresado para ponernos a prueba!\p"
	.string "¡Por supuesto, mi joven rival!\p"
	.string "¡Estaré encantado de bailar\n"
	.string "contigo tantas veces como quieras!$"

SootopolisCity_Gym_1F_Text_JuanRematchDefeat:
	.string "¡Ajajaja, eres tú quien gana!\n"
	.string "¡Me has vuelto a derrotar!$"

SootopolisCity_Gym_1F_Text_JuanPostRematch:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Plubio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Si te pidiera que fueras mi\n"
	.string "aprendiz, sé que dirías que no.\p"
	.string "Igual que yo aprendí de Galano, tú\n"
	.string "aprendes de cada combate que libras.\p"
	.string "¡Y esa, sin duda, es la señal de\n"
	.string "alguien verdaderamente grande!$"

SootopolisCity_Gym_1F_Text_JuanRematchNeedTwoMons:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Plubio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ah, este Gimnasio había\n"
	.string "vuelto a su serenidad habitual…\p"
	.string "¡Pero nuestro joven tifón ha\n"
	.string "regresado para ponernos a prueba!\p"
	.string "¡Por supuesto que sí!\n"
	.string "Estaré encantado de bailar contigo…\p"
	.string "Ah, no, no, no.\n"
	.string "Solo llevas contigo un Pokémon.\p"
	.string "Por favor, me gustaría que\n"
	.string "volvieras con dos Pokémon o más.$"

