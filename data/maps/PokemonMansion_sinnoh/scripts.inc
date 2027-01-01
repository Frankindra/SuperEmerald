PokemonMansion_sinnoh_MapScripts::
	.byte 0


PokemonMansion_EventScript_PtNpc1::
	msgbox PokemonMansion_Text_PtNpc1, MSGBOX_NPC
	end

PokemonMansion_Text_PtNpc1::
	.string "El Sr. Fortuny es el dueño de esta\n"
	.string "mansión. Este es su despacho.$"

PokemonMansion_EventScript_PtNpc2::
	msgbox PokemonMansion_Text_PtNpc2, MSGBOX_NPC
	end

PokemonMansion_Text_PtNpc2::
	.string "Esta es la salida al Jardín Trofeo.\p"
	.string "El jardín está abierto para que lo\n"
	.string "disfruten todos los visitantes.\p"
	.string "No obstante, tenga cuidado: pueden\n"
	.string "aparecer Pokémon salvajes.$"

PokemonMansion_EventScript_SNMAsk::
	msgbox PokemonMansion_Text_SNMTarget, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, PokemonMansion_EventScript_SNMNo
	setflag FLAG_DAILY_SN_MAID_DONE
	msgbox PokemonMansion_Text_SNMFirst, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_MAID_FAR_WEST, PokemonMansion_Movement_SNMAside
	waitmovement 0
	setvar VAR_0x8005, 0
	setobjectxyperm LOCALID_SN_MAID_KNOCKOUT, 2, 8
	clearflag FLAG_SN_HIDE_MAID_KNOCKOUT
	addobject LOCALID_SN_MAID_KNOCKOUT
	applymovement LOCALID_SN_MAID_KNOCKOUT, PokemonMansion_Movement_SNMEnter
	waitmovement 0
	msgbox PokemonMansion_Text_SNMM1Intro, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_CAMRON_SINNOH
	trainerbattle_no_intro TRAINER_CAMRON_SINNOH, PokemonMansion_Text_SNMM1Defeat
	special SinnohAddBattleTurns
	applymovement LOCALID_SN_MAID_KNOCKOUT, PokemonMansion_Movement_SNMLeave
	waitmovement 0
	applymovement LOCALID_SN_MAID_KNOCKOUT, PokemonMansion_Movement_SNMEnter
	waitmovement 0
	msgbox PokemonMansion_Text_SNMM2Intro, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_CAROLINA_SINNOH
	trainerbattle_no_intro TRAINER_CAROLINA_SINNOH, PokemonMansion_Text_SNMM2Defeat
	special SinnohAddBattleTurns
	applymovement LOCALID_SN_MAID_KNOCKOUT, PokemonMansion_Movement_SNMLeave
	waitmovement 0
	applymovement LOCALID_SN_MAID_KNOCKOUT, PokemonMansion_Movement_SNMEnter
	waitmovement 0
	msgbox PokemonMansion_Text_SNMM3Intro, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_ELIJAH_SINNOH
	trainerbattle_no_intro TRAINER_ELIJAH_SINNOH, PokemonMansion_Text_SNMM3Defeat
	special SinnohAddBattleTurns
	applymovement LOCALID_SN_MAID_KNOCKOUT, PokemonMansion_Movement_SNMLeave
	waitmovement 0
	applymovement LOCALID_SN_MAID_KNOCKOUT, PokemonMansion_Movement_SNMEnter
	waitmovement 0
	msgbox PokemonMansion_Text_SNMM4Intro, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_CELIA_SINNOH
	trainerbattle_no_intro TRAINER_CELIA_SINNOH, PokemonMansion_Text_SNMM4Defeat
	special SinnohAddBattleTurns
	applymovement LOCALID_SN_MAID_KNOCKOUT, PokemonMansion_Movement_SNMLeave
	waitmovement 0
	applymovement LOCALID_MAID_FAR_WEST, PokemonMansion_Movement_SNMBack
	waitmovement 0
	msgbox PokemonMansion_Text_SNMFour, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_MAID_FAR_WEST, PokemonMansion_Movement_SNMAside
	waitmovement 0
	applymovement LOCALID_SN_MAID_KNOCKOUT, PokemonMansion_Movement_SNMEnter
	waitmovement 0
	msgbox PokemonMansion_Text_SNMM5Intro, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_BRYAN_SINNOH
	trainerbattle_no_intro TRAINER_BRYAN_SINNOH, PokemonMansion_Text_SNMM5Defeat
	special SinnohAddBattleTurns
	applymovement LOCALID_SN_MAID_KNOCKOUT, PokemonMansion_Movement_SNMLeave
	waitmovement 0
	removeobject LOCALID_SN_MAID_KNOCKOUT
	setflag FLAG_SN_HIDE_MAID_KNOCKOUT
	applymovement LOCALID_MAID_FAR_WEST, PokemonMansion_Movement_SNMBack
	waitmovement 0
	msgbox PokemonMansion_Text_SNMResult, MSGBOX_DEFAULT
	goto_if_ne VAR_0x8005, VAR_0x8006, PokemonMansion_EventScript_SNMFail
	random 2
	copyvar VAR_0x8007, VAR_RESULT
	goto_if_eq VAR_0x8007, 1, PokemonMansion_EventScript_SNMCeleste
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_SINNOH_RICH_BOY
	msgbox PokemonMansion_Text_SNMLiamHit, MSGBOX_DEFAULT
	goto PokemonMansion_EventScript_SNMBoss

PokemonMansion_EventScript_PtNpc3::
	lockall
	faceplayer
	goto_if_set FLAG_DAILY_SN_MAID_DONE, PokemonMansion_EventScript_SNMTomorrow
	sn_walkto OBJ_EVENT_ID_PLAYER, 3, 8, SN_SPEED_NORMAL, DIR_WEST, 0, 1
	waitmovement OBJ_EVENT_ID_PLAYER
	applymovement LOCALID_MAID_FAR_WEST, Common_Movement_FaceRight
	waitmovement 0
	special SinnohMaidTarget
	copyvar VAR_0x8006, VAR_RESULT
	goto_if_set FLAG_SN_MAID_EXPLAINED, PokemonMansion_EventScript_SNMAsk
	setflag FLAG_SN_MAID_EXPLAINED
	msgbox PokemonMansion_Text_SNMExplain, MSGBOX_DEFAULT
	goto PokemonMansion_EventScript_SNMAsk

PokemonMansion_Text_SNMExplain::
	.string "Te doy la bienvenida.\p"
	.string "Aquí puedes retar al orgullo de la\n"
	.string "mansión: las cinco doncellas.\p"
	.string "El desafío consiste en vencernos a\n"
	.string "las cinco seguidas sin descanso.\p"
	.string "Además, si nos ganas en un número\n"
	.string "concreto de turnos,\p"
	.string "habrá un regalo especial.\p"
	.string "Por cierto, un turno es el tiempo\n"
	.string "que tardan ambos Entrenadores\l"
	.string "en realizar una acción.\p"
	.string "En este caso, una acción es usar un\n"
	.string "movimiento, emplear un objeto o\p"
	.string "cambiar de Pokémon.\p"
	.string "Y ahora…$"

PokemonMansion_EventScript_SNMBoss::
	closemessage
	applymovement LOCALID_MAID_FAR_WEST, PokemonMansion_Movement_SNMAside
	waitmovement 0
	setobjectxyperm LOCALID_SN_MAID_BOSS, 2, 8
	clearflag FLAG_SN_HIDE_MAID_BOSS
	addobject LOCALID_SN_MAID_BOSS
	applymovement LOCALID_SN_MAID_BOSS, PokemonMansion_Movement_SNMEnter
	waitmovement 0
	goto_if_eq VAR_0x8007, 1, PokemonMansion_EventScript_SNMCelesteBattle
	msgbox PokemonMansion_Text_SNMLiamIntro, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_BRANDEN_SINNOH
	trainerbattle_no_intro TRAINER_BRANDEN_SINNOH, PokemonMansion_Text_SNMLiamDefeat
	goto PokemonMansion_EventScript_SNMBossEnd

PokemonMansion_EventScript_SNMBossEnd::
	applymovement LOCALID_SN_MAID_BOSS, PokemonMansion_Movement_SNMLeave
	waitmovement 0
	removeobject LOCALID_SN_MAID_BOSS
	setflag FLAG_SN_HIDE_MAID_BOSS
	applymovement LOCALID_MAID_FAR_WEST, PokemonMansion_Movement_SNMBack
	waitmovement 0
	goto_if_eq VAR_0x8007, 1, PokemonMansion_EventScript_SNMCelesteWon
	msgbox PokemonMansion_Text_SNMLiamWon, MSGBOX_DEFAULT
	goto PokemonMansion_EventScript_SNMTomorrow

PokemonMansion_EventScript_SNMTomorrow::
	msgbox PokemonMansion_Text_SNMTomorrow, MSGBOX_DEFAULT
	releaseall
	end

PokemonMansion_Text_SNMTomorrow::
	.string "Vuelve mañana, por favor.$"

PokemonMansion_Text_SNMLiamWon::
	.string "¡Tu esplendor es auténtico!\p"
	.string "¡No te bastó con barrer el suelo con\n"
	.string "las cinco doncellas!\p"
	.string "¡Quién diría que vencerías incluso\n"
	.string "a nuestro señorito Liam!$"

PokemonMansion_EventScript_SNMCelesteWon::
	msgbox PokemonMansion_Text_SNMCelesteWon, MSGBOX_DEFAULT
	goto PokemonMansion_EventScript_SNMTomorrow

PokemonMansion_Text_SNMCelesteWon::
	.string "¡Tu esplendor es auténtico!\p"
	.string "¡No te bastó con barrer el suelo con\n"
	.string "las cinco doncellas!\p"
	.string "¡Quién diría que vencerías incluso\n"
	.string "a nuestra señorita Celeste!$"

PokemonMansion_Movement_SNMBack::
	walk_down
	face_right
	step_end

PokemonMansion_Movement_SNMLeave::
	face_left
	set_invisible
	step_end

PokemonMansion_Text_SNMLiamDefeat::
	.string "¡Maravilloso! ¡Eres un prodigio!\p"
	.string "Ah, te pediré que no husmees lo que\n"
	.string "hago en la parte trasera.\p"
	.string "Este guiño cómplice es todo lo que\n"
	.string "sacarás de mí.$"

PokemonMansion_Text_SNMLiamIntro::
	.string "¿Que alguien vendría hasta aquí\n"
	.string "para retarme a un combate…?\p"
	.string "Nunca me lo habría esperado, pero\n"
	.string "ya puestos, lo disfrutaré, ¿no?$"

PokemonMansion_EventScript_SNMCelesteBattle::
	msgbox PokemonMansion_Text_SNMCelesteIntro, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_BRYANT_SINNOH
	trainerbattle_no_intro TRAINER_BRYANT_SINNOH, PokemonMansion_Text_SNMCelesteDefeat
	goto PokemonMansion_EventScript_SNMBossEnd

PokemonMansion_Text_SNMCelesteDefeat::
	.string "¡Oh, cielos! ¡Tu técnica ha sido\n"
	.string "de lo más encantadora!\p"
	.string "Me retiro ya. Ji, ji…$"

PokemonMansion_Text_SNMCelesteIntro::
	.string "Oh, vaya… Qué nivel debes de tener\n"
	.string "para que me hayan llamado.$"

PokemonMansion_Movement_SNMEnter::
	set_visible
	face_right
	step_end

PokemonMansion_Movement_SNMAside::
	walk_up
	face_down
	step_end

PokemonMansion_Text_SNMLiamHit::
	.string "¡Qué espléndido! ¡Has dado en el\n"
	.string "clavo!\p"
	.string "¡Por completar el reto en los\n"
	.string "turnos exactos, un regalo especial!\p"
	.string "¡La oportunidad de combatir contra\n"
	.string "nuestro prodigio, el señorito Liam!$"

PokemonMansion_EventScript_SNMCeleste::
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_SINNOH_LADY
	msgbox PokemonMansion_Text_SNMCelesteHit, MSGBOX_DEFAULT
	goto PokemonMansion_EventScript_SNMBoss

PokemonMansion_Text_SNMCelesteHit::
	.string "¡Qué espléndido! ¡Has dado en el\n"
	.string "clavo!\p"
	.string "¡Por completar el reto en los\n"
	.string "turnos exactos, un regalo especial!\p"
	.string "¡La oportunidad de combatir contra\n"
	.string "nuestra prodigio, señorita Celeste!$"

PokemonMansion_EventScript_SNMFail::
	msgbox PokemonMansion_Text_SNMProud, MSGBOX_DEFAULT
	goto PokemonMansion_EventScript_SNMTomorrow

PokemonMansion_Text_SNMProud::
	.string "Oh… Qué lástima.\p"
	.string "Aun así, has vencido a las cinco\n"
	.string "doncellas. ¡Es todo un orgullo!$"

PokemonMansion_Text_SNMResult::
	.string "Enhorabuena por tu victoria.\n"
	.string "El objetivo era hacerlo en\l"
	.string "{STR_VAR_1} turnos.\p"
	.string "Has necesitado {STR_VAR_2} turnos para\n"
	.string "derrotar a las doncellas.$"

PokemonMansion_Text_SNMM5Defeat::
	.string "¡Nos has vencido a las cinco!\n"
	.string "¡Tienes que ser increíble!$"

PokemonMansion_Text_SNMM5Intro::
	.string "¡Mi color simbólico es el rojo!\n"
	.string "¡Prepárate para la número 5!$"

PokemonMansion_Text_SNMFour::
	.string "¡Enhorabuena! Ya has derrotado a\n"
	.string "cuatro doncellas.\p"
	.string "Llevas {STR_VAR_2} turnos por ahora.\n"
	.string "El objetivo son {STR_VAR_1} turnos.$"

PokemonMansion_Text_SNMM4Defeat::
	.string "¡L-la siguiente doncella es muy\n"
	.string "fuerte!$"

PokemonMansion_Text_SNMM4Intro::
	.string "¡El rosa es el color sin el que no\n"
	.string "puedo vivir! ¡Soy la cuarta!$"

PokemonMansion_Text_SNMM3Defeat::
	.string "La siguiente doncella es un poquito\n"
	.string "más fuerte que yo.$"

PokemonMansion_Text_SNMM3Intro::
	.string "¡Mi color de la suerte es el\n"
	.string "amarillo! ¡Radiante como el sol!$"

PokemonMansion_Text_SNMM2Defeat::
	.string "¡Yo era la 2 y soy durilla!\n"
	.string "¡La siguiente es aún más dura!$"

PokemonMansion_Text_SNMM2Intro::
	.string "Encantada de combatir contigo.\n"
	.string "¡Mi mejor color es el verde!$"

PokemonMansion_Text_SNMM1Defeat::
	.string "La siguiente rival es bastante\n"
	.string "fuerte, de verdad.$"

PokemonMansion_Text_SNMM1Intro::
	.string "¡Voy primera! ¡Mi color favorito es\n"
	.string "el azul! ¡Yo abro el desafío!$"

PokemonMansion_Text_SNMFirst::
	.string "¡Muy bien! ¡Que pase la primera\n"
	.string "doncella!$"

PokemonMansion_EventScript_SNMNo::
	msgbox PokemonMansion_Text_SNMNo, MSGBOX_DEFAULT
	releaseall
	end

PokemonMansion_Text_SNMNo::
	.string "Oh, qué lástima… Anímate a aceptar\n"
	.string "el desafío en otra ocasión.$"

PokemonMansion_Text_SNMTarget::
	.string "¡El Desafío de Turnos Exactos\n"
	.string "contra las 5 Doncellas!\p"
	.string "¡El objetivo de hoy son {STR_VAR_1}\n"
	.string "turnos! ¿Quieres intentarlo?$"

PokemonMansion_EventScript_PtNpc4::
	msgbox PokemonMansion_Text_PtNpc4, MSGBOX_NPC
	end

PokemonMansion_Text_PtNpc4::
	.string "Lo siento mucho. El paso más allá\n"
	.string "de este punto está prohibido.\p"
	.string "Por favor, no insistas. ¡El Sr.\n"
	.string "Fortuny se enfadará mucho conmigo!$"

PokemonMansion_EventScript_PtNpc5::
	lock
	faceplayer
	msgbox PokemonMansion_Text_PtNpc5_0, MSGBOX_DEFAULT
	release
	end

PokemonMansion_Text_PtNpc5_0::
	.string "Ese libro tan caro que tiene el Sr.\n"
	.string "Fortuny… Llama mucho mi atención.$"
