FortreeCity_Gym_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FortreeCity_Gym_OnTransition
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, FortreeCity_Gym_OnWarp
	.byte 0

FortreeCity_Gym_OnTransition:
	special RotatingGate_InitPuzzle
	setflag FLAG_TEMP_HIDE_FOLLOWER @ Hide follower bc of rotating gates
	end

FortreeCity_Gym_OnWarp:
	map_script_2 VAR_TEMP_0, VAR_TEMP_0, FortreeCity_Gym_EventScript_InitRotatingGates
	.2byte 0

@ NOTE: This rotating gate puzzle makes use of VAR_TEMP_0 - VAR_TEMP_3
FortreeCity_Gym_EventScript_InitRotatingGates::
	special RotatingGate_InitPuzzleAndGraphics
	end

FortreeCity_Gym_EventScript_Winona::
	trainerbattle_single TRAINER_WINONA_1, FortreeCity_Gym_Text_WinonaIntro, FortreeCity_Gym_Text_WinonaDefeat, FortreeCity_Gym_EventScript_WinonaDefeated, NO_MUSIC
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, FortreeCity_Gym_EventScript_WinonaRematch
	goto_if_unset FLAG_RECEIVED_TM_AERIAL_ACE, FortreeCity_Gym_EventScript_GiveAerialAce2
	msgbox FortreeCity_Gym_Text_WinonaPostBattle, MSGBOX_DEFAULT
	release
	end

FortreeCity_Gym_EventScript_WinonaDefeated::
	message FortreeCity_Gym_Text_ReceivedFeatherBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox FortreeCity_Gym_Text_ExplainFeatherBadgeTakeThis, MSGBOX_DEFAULT
	setflag FLAG_DEFEATED_FORTREE_GYM
	setflag FLAG_BADGE06_GET
	setvar VAR_0x8008, 6
	call Common_EventScript_SetGymTrainers
	call FortreeCity_Gym_EventScript_GiveAerialAce
	closemessage
	delay 30
	playfanfare MUS_REGISTER_MATCH_CALL
	msgbox FortreeCity_Gym_Text_RegisteredWinona, MSGBOX_DEFAULT
	waitfanfare
	closemessage
	delay 30
	setflag FLAG_ENABLE_WINONA_MATCH_CALL
	setvar VAR_SCOTT_FORTREE_CALL_STEP_COUNTER, 0
	setflag FLAG_SCOTT_CALL_FORTREE_GYM
	release
	end

FortreeCity_Gym_EventScript_GiveAerialAce2::
	giveitem ITEM_TM_AERIAL_ACE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	msgbox FortreeCity_Gym_Text_ExplainAerialAce, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_AERIAL_ACE
	release
	end

FortreeCity_Gym_EventScript_GiveAerialAce::
	giveitem ITEM_TM_AERIAL_ACE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_BagIsFull
	msgbox FortreeCity_Gym_Text_ExplainAerialAce, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_AERIAL_ACE
	return

FortreeCity_Gym_EventScript_WinonaRematch::
	trainerbattle_rematch_double TRAINER_WINONA_1, FortreeCity_Gym_Text_WinonaPreRematch, FortreeCity_Gym_Text_WinonaRematchDefeat, FortreeCity_Gym_Text_WinonaRematchNeedTwoMons
	msgbox FortreeCity_Gym_Text_WinonaPostRematch, MSGBOX_AUTOCLOSE
	end

FortreeCity_Gym_EventScript_Jared::
	trainerbattle_single TRAINER_JARED, FortreeCity_Gym_Text_JaredIntro, FortreeCity_Gym_Text_JaredDefeat
	msgbox FortreeCity_Gym_Text_JaredPostBattle, MSGBOX_AUTOCLOSE
	end

FortreeCity_Gym_EventScript_Edwardo::
	trainerbattle_single TRAINER_EDWARDO, FortreeCity_Gym_Text_EdwardoIntro, FortreeCity_Gym_Text_EdwardoDefeat
	msgbox FortreeCity_Gym_Text_EdwardoPostBattle, MSGBOX_AUTOCLOSE
	end

FortreeCity_Gym_EventScript_Flint::
	trainerbattle_single TRAINER_FLINT, FortreeCity_Gym_Text_FlintIntro, FortreeCity_Gym_Text_FlintDefeat
	msgbox FortreeCity_Gym_Text_FlintPostBattle, MSGBOX_AUTOCLOSE
	end

FortreeCity_Gym_EventScript_Ashley::
	trainerbattle_single TRAINER_ASHLEY, FortreeCity_Gym_Text_AshleyIntro, FortreeCity_Gym_Text_AshleyDefeat
	msgbox FortreeCity_Gym_Text_AshleyPostBattle, MSGBOX_AUTOCLOSE
	end

FortreeCity_Gym_EventScript_Humberto::
	trainerbattle_single TRAINER_HUMBERTO, FortreeCity_Gym_Text_HumbertoIntro, FortreeCity_Gym_Text_HumbertoDefeat
	msgbox FortreeCity_Gym_Text_HumbertoPostBattle, MSGBOX_AUTOCLOSE
	end

FortreeCity_Gym_EventScript_Darius::
	trainerbattle_single TRAINER_DARIUS, FortreeCity_Gym_Text_DariusIntro, FortreeCity_Gym_Text_DariusDefeat
	msgbox FortreeCity_Gym_Text_DariusPostBattle, MSGBOX_AUTOCLOSE
	end

FortreeCity_Gym_EventScript_GymGuide::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_FORTREE_GYM, FortreeCity_Gym_EventScript_GymGuidePostVictory
	msgbox FortreeCity_Gym_Text_GymGuideAdvice, MSGBOX_DEFAULT
	release
	end

FortreeCity_Gym_EventScript_GymGuidePostVictory::
	msgbox FortreeCity_Gym_Text_GymGuidePostVictory, MSGBOX_DEFAULT
	release
	end

FortreeCity_Gym_EventScript_LeftGymStatue::
	lockall
	goto_if_set FLAG_BADGE06_GET, FortreeCity_Gym_EventScript_GymStatueCertified
	goto FortreeCity_Gym_EventScript_GymStatue
	end

FortreeCity_Gym_EventScript_RightGymStatue::
	lockall
	goto_if_set FLAG_BADGE06_GET, FortreeCity_Gym_EventScript_GymStatueCertified
	goto FortreeCity_Gym_EventScript_GymStatue
	end

FortreeCity_Gym_EventScript_GymStatueCertified::
	msgbox FortreeCity_Gym_Text_GymStatueCertified, MSGBOX_DEFAULT
	releaseall
	end

FortreeCity_Gym_EventScript_GymStatue::
	msgbox FortreeCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	releaseall
	end

FortreeCity_Gym_Text_GymGuideAdvice:
	.string "¡Ey! ¿Cómo va todo, aspirante a\n"
	.string "Campeón, {PLAYER}?\p"
	.string "Alana, la Líder de Arborada, es una\n"
	.string "maestra de Pokémon de tipo VOLADOR.\p"
	.string "Te espera al fondo del gimnasio,\n"
	.string "detrás de las puertas giratorias.\p"
	.string "¡Espera a nuevos aspirantes que\n"
	.string "intenten alzar el vuelo!\p"
	.string "¡Venga, a por todas!$"

FortreeCity_Gym_Text_GymGuidePostVictory:
	.string "¡Lo lograste!\n"
	.string "¡Has despegado del todo!$"

FortreeCity_Gym_Text_JaredIntro:
	.string "¡Contempla el elegante estilo de\n"
	.string "combate de los Pokémon PÁJARO!$"

FortreeCity_Gym_Text_JaredDefeat:
	.string "Tú…\n"
	.string "Eres fuerte…$"

FortreeCity_Gym_Text_JaredPostBattle:
	.string "Hay que ser astuto para adaptarse a\n"
	.string "los giros inesperados.\p"
	.string "¿Tienes el ingenio para llegar\n"
	.string "hasta nuestra Líder?$"

FortreeCity_Gym_Text_EdwardoIntro:
	.string "Los amantes de los Pokémon PÁJARO\n"
	.string "aspiran a entrar en este gimnasio.\p"
	.string "Como miembro del Gimnasio Arborada,\n"
	.string "¡no tengo permitido perder!$"

FortreeCity_Gym_Text_EdwardoDefeat:
	.string "Ha sido demasiada carga para mí…$"

FortreeCity_Gym_Text_EdwardoPostBattle:
	.string "El mundo es enorme y hay infinidad\n"
	.string "de Entrenadores muy duros.\p"
	.string "Seguiré entrenándome para hacerme\n"
	.string "aún más fuerte.$"

FortreeCity_Gym_Text_FlintIntro:
	.string "¡No hace falta que Alana, nuestra\n"
	.string "Líder, se ocupe de ti!\p"
	.string "¡Conmigo te basta y te sobra!$"

FortreeCity_Gym_Text_FlintDefeat:
	.string "Alana, yo…\n"
	.string "¡He perdido!$"

FortreeCity_Gym_Text_FlintPostBattle:
	.string "Alana es guapa y muy fuerte.\n"
	.string "¡Es la Líder definitiva!\p"
	.string "Me ruborizo…$"

FortreeCity_Gym_Text_AshleyIntro:
	.string "¡Alana me enseñó personalmente!\n"
	.string "¡No me vencerás tan fácil!$"

FortreeCity_Gym_Text_AshleyDefeat:
	.string "Me han derrotado…$"

FortreeCity_Gym_Text_AshleyPostBattle:
	.string "Gracias a Alana, la gente de\n"
	.string "Ciudad Arborada vive sin miedo.$"

FortreeCity_Gym_Text_HumbertoIntro:
	.string "Cuando Alana combate, su rostro\n"
	.string "brilla con hermosa determinación…\p"
	.string "¡No dejaré que presencies una\n"
	.string "escena tan encantadora!$"

FortreeCity_Gym_Text_HumbertoDefeat:
	.string "¡Argh!\n"
	.string "No pude detenerte.$"

FortreeCity_Gym_Text_HumbertoPostBattle:
	.string "¡Ten mucho cuidado!\n"
	.string "No te distraigas mirando a Alana\l"
	.string "o te estrellarás contra el suelo!$"

FortreeCity_Gym_Text_DariusIntro:
	.string "Más te vale saber que hay todo\n"
	.string "tipo de Pokémon de tipo VOLADOR.\p"
	.string "Lo sabes, ¿verdad?$"

FortreeCity_Gym_Text_DariusDefeat:
	.string "¡Parece que sabes lo que haces!$"

FortreeCity_Gym_Text_DariusPostBattle:
	.string "Vale, me has vencido, de acuerdo.\n"
	.string "Pero ¡ojo! Los Pokémon de nuestra\l"
	.string "Líder Alana no se andan con juegos.$"

FortreeCity_Gym_Text_WinonaIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Alana:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Soy Alana, Líder del\n"
	.string "Gimnasio Pokémon de Ciudad Arborada.\p"
	.string "Me he hecho una con los Pokémon\n"
	.string "PÁJARO y he surcado los cielos…\p"
	.string "Por duro que fuera el combate,\n"
	.string "siempre triunfamos con elegancia…\p"
	.string "¡Contempla la grácil coreografía\n"
	.string "de mis Pokémon PÁJARO y yo!$"

FortreeCity_Gym_Text_WinonaDefeat:
	.string "Jamás había visto a nadie dirigir\n"
	.string "a sus Pokémon con más elegancia\l"
	.string "que yo…\p"
	.string "En reconocimiento a tu destreza,\n"
	.string "te entrego esta Medalla de Gimnasio.$"

FortreeCity_Gym_Text_ReceivedFeatherBadge:
	.string "{PLAYER} recibió la Medalla Pluma\n"
	.string "de manos de Alana.$"

FortreeCity_Gym_Text_ExplainFeatherBadgeTakeThis:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Alana:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Con la Medalla Pluma,\n"
	.string "todos los Pokémon hasta el NV 70,\l"
	.string "incluso los de intercambio,\l"
	.string "te obedecerán siempre.\p"
	.string "También podrás usar la MO VUELO\n"
	.string "fuera de los combates.\p"
	.string "Y esto…\n"
	.string "Es un regalo de mi parte.$"

FortreeCity_Gym_Text_ExplainAerialAce:
	.string "La MT40 contiene GOLPE AÉREO.\p"
	.string "Su velocidad…\n"
	.string "Ningún Pokémon podrá esquivarlo.\p"
	.string "… … … … … …$"

FortreeCity_Gym_Text_RegisteredWinona:
	.string "Registrada la Líder Alana\n"
	.string "en el PokéNav.$"

FortreeCity_Gym_Text_WinonaPostBattle:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Alana:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Aunque haya caído ante ti,\n"
	.string "seguiré entregada a los Pokémon\l"
	.string "PÁJARO.$"

FortreeCity_Gym_Text_GymStatue:
	.string "GIMNASIO POKéMON Ciudad Arborada$"

FortreeCity_Gym_Text_GymStatueCertified:
	.string "GIMNASIO POKéMON Ciudad Arborada\p"
	.string "Entrenadores certificados de Alana:\n"
	.string "{PLAYER}$"

FortreeCity_Gym_Text_WinonaPreRematch:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Alana:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Los humanos nunca podemos\n"
	.string "escapar de la gravedad en tierra.\p"
	.string "Pero buscando la excelencia,\n"
	.string "¡tenemos el poder de alzar el vuelo!\p"
	.string "Has alcanzado la cima como\n"
	.string "actual Campeón.\p"
	.string "Por favor, ¡permíteme ver tu poder\n"
	.string "en pleno vuelo!$"

FortreeCity_Gym_Text_WinonaRematchDefeat:
	.string "No he logrado alcanzar tu altura\n"
	.string "una vez más…$"

FortreeCity_Gym_Text_WinonaPostRematch:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Alana:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Aunque haya perdido,\n"
	.string "las alas de mi corazón\l"
	.string "no se han quebrado.\p"
	.string "Puedo volver a alzarme y surcar\n"
	.string "el cielo una y otra vez.\p"
	.string "¡Estoy convencida de ello!$"

FortreeCity_Gym_Text_WinonaRematchNeedTwoMons:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Alana:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Los humanos nunca podemos\n"
	.string "escapar de la gravedad en tierra.\p"
	.string "Pero buscando la excelencia,\n"
	.string "¡tenemos el poder de alzar el vuelo!\p"
	.string "Has alcanzado la cima como\n"
	.string "actual Campeón.\p"
	.string "Por favor, ¡permíteme ver tu poder\n"
	.string "en pleno vuelo!\p"
	.string "Oh, no… ¿Solo llevas un Pokémon\n"
	.string "contigo?\p"
	.string "Vuelve con al menos dos Pokémon,\n"
	.string "por favor.$"
