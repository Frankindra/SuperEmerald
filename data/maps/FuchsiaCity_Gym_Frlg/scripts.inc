FuchsiaCity_Gym_Frlg_MapScripts::
	.byte 0

FuchsiaCity_Gym_EventScript_Koga::
	famechecker FAMECHECKER_KOGA, FCPICKSTATE_COLORED, UpdatePickStateFromSpecialVar8005
	trainerbattle_single TRAINER_LEADER_KOGA, FuchsiaCity_Gym_Text_KogaIntro, FuchsiaCity_Gym_Text_KogaDefeat, FuchsiaCity_Gym_EventScript_DefeatedKoga, NO_MUSIC
	setvar VAR_0x8004, TRAINER_LEADER_KOGA
	specialvar VAR_RESULT, SE_TrainerWantsRematch
	goto_if_eq VAR_RESULT, TRUE, SE_EventScript_LeaderRematch_KOGA
	goto_if_unset FLAG_GOT_TM06_FROM_KOGA, FuchsiaCity_Gym_EventScript_GiveTM06
	msgbox FuchsiaCity_Gym_Text_KogaPostBattle
	release
	end

FuchsiaCity_Gym_EventScript_DefeatedKoga::
	famechecker FAMECHECKER_KOGA, 1
	clearflag FLAG_HIDE_FAME_CHECKER_KOGA_JOURNAL
	setflag FLAG_DEFEATED_KOGA
	setflag FLAG_BADGE13_GET
	set_gym_trainers_frlg 5
	goto FuchsiaCity_Gym_EventScript_GiveTM06
	end

FuchsiaCity_Gym_EventScript_GiveTM06::
	msgbox FuchsiaCity_Gym_Text_KogaExplainSoulBadge
	checkitemspace ITEM_TM06
	goto_if_eq VAR_RESULT, FALSE, FuchsiaCity_Gym_EventScript_NoRoomForTM06
	giveitem_msg FuchsiaCity_Gym_Text_ReceivedTM06FromKoga, ITEM_TM06
	setflag FLAG_GOT_TM06_FROM_KOGA
	msgbox FuchsiaCity_Gym_Text_KogaExplainTM06
	release
	end

FuchsiaCity_Gym_EventScript_NoRoomForTM06::
	msgbox FuchsiaCity_Gym_Text_MakeSpaceForThis
	release
	end

FuchsiaCity_Gym_EventScript_Phil::
	trainerbattle_single TRAINER_TAMER_PHIL, FuchsiaCity_Gym_Text_PhilIntro, FuchsiaCity_Gym_Text_PhilDefeat
	msgbox FuchsiaCity_Gym_Text_PhilPostBattle, MSGBOX_AUTOCLOSE
	end

FuchsiaCity_Gym_EventScript_Edgar::
	trainerbattle_single TRAINER_TAMER_EDGAR, FuchsiaCity_Gym_Text_EdgarIntro, FuchsiaCity_Gym_Text_EdgarDefeat
	msgbox FuchsiaCity_Gym_Text_EdgarPostBattle, MSGBOX_AUTOCLOSE
	end

FuchsiaCity_Gym_EventScript_Kirk::
	trainerbattle_single TRAINER_JUGGLER_KIRK, FuchsiaCity_Gym_Text_KirkIntro, FuchsiaCity_Gym_Text_KirkDefeat
	famechecker FAMECHECKER_KOGA, 2
	msgbox FuchsiaCity_Gym_Text_KirkPostBattle, MSGBOX_AUTOCLOSE
	end

FuchsiaCity_Gym_EventScript_Shawn::
	trainerbattle_single TRAINER_JUGGLER_SHAWN, FuchsiaCity_Gym_Text_ShawnIntro, FuchsiaCity_Gym_Text_ShawnDefeat
	msgbox FuchsiaCity_Gym_Text_ShawnPostBattle, MSGBOX_AUTOCLOSE
	end

FuchsiaCity_Gym_EventScript_Kayden::
	trainerbattle_single TRAINER_JUGGLER_KAYDEN, FuchsiaCity_Gym_Text_KaydenIntro, FuchsiaCity_Gym_Text_KaydenDefeat
	msgbox FuchsiaCity_Gym_Text_KaydenPostBattle, MSGBOX_AUTOCLOSE
	end

FuchsiaCity_Gym_EventScript_Nate::
	trainerbattle_single TRAINER_JUGGLER_NATE, FuchsiaCity_Gym_Text_NateIntro, FuchsiaCity_Gym_Text_NateDefeat
	msgbox FuchsiaCity_Gym_Text_NatePostBattle, MSGBOX_AUTOCLOSE
	end

FuchsiaCity_Gym_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_KOGA, FuchsiaCity_Gym_EventScript_GymGuyPostVictory
	msgbox FuchsiaCity_Gym_Text_GymGuyAdvice
	release
	end

FuchsiaCity_Gym_EventScript_GymGuyPostVictory::
	msgbox FuchsiaCity_Gym_Text_GymGuyPostVictory
	release
	end

FuchsiaCity_Gym_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_BADGE13_GET, FuchsiaCity_Gym_EventScript_GymStatuePostVictory
	msgbox FuchsiaCity_Gym_Text_GymStatue
	releaseall
	end

FuchsiaCity_Gym_EventScript_GymStatuePostVictory::
	msgbox FuchsiaCity_Gym_Text_GymStatuePlayerWon
	releaseall
	end

FuchsiaCity_Gym_Text_KogaIntro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sachiko:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Fu, fu, fu…\p"
	.string "Siento decepcionarte…\p"
	.string "¡Es broma!\p"
	.string "¡Soy la auténtica!\p"
	.string "¡Soy Sachiko, del Gimnasio Fucsia!\n"
	.string "Mi padre, Koga, me enseñó todas\l"
	.string "las artes ninja.\p"
	.string "Ahora es miembro del Alto Mando,\n"
	.string "¡y yo dirijo el Gimnasio por él!\p"
	.string "¡Prepárate para mis Pokémon de\n"
	.string "tipo VENENO!{PLAY_BGM}{MUS_RG_ENCOUNTER_GYM_LEADER}$"

FuchsiaCity_Gym_Text_KogaDefeat::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sachiko:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡…!\n"
	.string "¡No! ¡Eres demasiado bueno!\p"
	.string "Aún me queda mucho por aprender.\n"
	.string "¡Toma la MEDALLA ALMA!$"

FuchsiaCity_Gym_Text_KogaPostBattle::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sachiko:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Voy a entrenar aún\n"
	.string "más duro con mi padre.\p"
	.string "Algún día seré tan fuerte como él.\n"
	.string "¡Ya lo verás!$"

FuchsiaCity_Gym_Text_KogaExplainSoulBadge::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sachiko:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ahora que tienes la\n"
	.string "MEDALLA ALMA, sube la DEFENSA\l"
	.string "de tus Pokémon.\p"
	.string "También te permite usar SURF\n"
	.string "fuera de combate.\p"
	.string "¡Ah!\n"
	.string "¡Quédate esto también!$"

FuchsiaCity_Gym_Text_ReceivedTM06FromKoga::
	.string "{PLAYER} recibió la MT06\n"
	.string "de Sachiko.$"

FuchsiaCity_Gym_Text_KogaExplainTM06::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sachiko:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} En esa MT06 se oculta\n"
	.string "TÓXICO.\p"
	.string "Es una técnica secreta con unos\n"
	.string "cuatrocientos años de historia.$"

FuchsiaCity_Gym_Text_MakeSpaceForThis::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sachiko:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Haz sitio para esto,\n"
	.string "peque!$"

FuchsiaCity_Gym_Text_KaydenIntro::
	.string "La fuerza no es la clave en\n"
	.string "Pokémon. ¿Lo comprendes?\p"
	.string "¡En Pokémon prima la estrategia!\p"
	.string "Te demostraré cómo la estrategia\n"
	.string "vence a la fuerza bruta.$"

FuchsiaCity_Gym_Text_KaydenDefeat::
	.string "¿Cómo?\n"
	.string "¡Extraordinario!$"

FuchsiaCity_Gym_Text_KaydenPostBattle::
	.string "¿Así que combinas músculo y\n"
	.string "cerebro? ¡Buena estrategia!\p"
	.string "Resulta admirable para alguien\n"
	.string "tan joven.$"

FuchsiaCity_Gym_Text_KirkIntro::
	.string "Érase una vez que yo era mago.\p"
	.string "Pero soñaba con ser ninja, así que\n"
	.string "me uní a este Gimnasio.$"

FuchsiaCity_Gym_Text_KirkDefeat::
	.string "¡Estoy acabado!$"

FuchsiaCity_Gym_Text_KirkPostBattle::
	.string "Aunque haya perdido, seguiré\n"
	.string "entrenando según las enseñanzas\l"
	.string "de Sachiko, mi maestra ninja.$"

FuchsiaCity_Gym_Text_NateIntro::
	.string "¡A ver si puedes superar mis\n"
	.string "técnicas especiales!$"

FuchsiaCity_Gym_Text_NateDefeat::
	.string "¡Me has engañado bien!$"

FuchsiaCity_Gym_Text_NatePostBattle::
	.string "¡Me gustan las técnicas de veneno\n"
	.string "y sueño porque duran tras luchar!$"

FuchsiaCity_Gym_Text_PhilIntro::
	.string "¡Alto ahí!\p"
	.string "¿Te frustran los famosos muros\n"
	.string "invisibles del Gimnasio Fucsia?$"

FuchsiaCity_Gym_Text_PhilDefeat::
	.string "¡Vaya!\n"
	.string "¡Lo has pillado!$"

FuchsiaCity_Gym_Text_PhilPostBattle::
	.string "¡Me has impresionado!\n"
	.string "¡Aquí tienes una pista!\p"
	.string "¡Fíjate bien en los huecos que\n"
	.string "hay en los muros invisibles!$"

FuchsiaCity_Gym_Text_EdgarIntro::
	.string "¡Yo también estudio la senda ninja\n"
	.string "con la maestra Sachiko!\p"
	.string "¡Los ninjas llevan siglos usando\n"
	.string "animales!$"

FuchsiaCity_Gym_Text_EdgarDefeat::
	.string "¡Aúúú!$"

FuchsiaCity_Gym_Text_EdgarPostBattle::
	.string "Aún me queda mucho por aprender.$"

FuchsiaCity_Gym_Text_ShawnIntro::
	.string "La maestra Sachiko desciende de un\n"
	.string "largo linaje de ninjas.\p"
	.string "¿Cuál es tu linaje?$"

FuchsiaCity_Gym_Text_ShawnDefeat::
	.string "¡Tienes más habilidad de la que\n"
	.string "pensaba!$"

FuchsiaCity_Gym_Text_ShawnPostBattle::
	.string "¡Donde hay luz, también hay\n"
	.string "sombra!\p"
	.string "¡Luz y sombra!\n"
	.string "¿Cuál eliges tú?$"

FuchsiaCity_Gym_Text_GymGuyAdvice::
	.string "¡Ey!\n"
	.string "¡Hola, campeón!\p"
	.string "El Gimnasio Fucsia es un engaño.\n"
	.string "¡Está lleno de muros invisibles!\p"
	.string "Sachiko parece estar cerca, pero\n"
	.string "está aislada.\p"
	.string "Tienes que buscar huecos en los\n"
	.string "muros para llegar hasta ella.$"

FuchsiaCity_Gym_Text_GymGuyPostVictory::
	.string "¡Es increíble cómo los ninjas aún\n"
	.string "infunden terror hoy en día!$"

FuchsiaCity_Gym_Text_GymStatue::
	.string "GIMNASIO POKéMON de Fucsia\n"
	.string "Líder: Sachiko\p"
	.string "Entrenadores ganadores:\n"
	.string "Rojo, {RIVAL}$"

FuchsiaCity_Gym_Text_GymStatuePlayerWon::
	.string "GIMNASIO POKéMON de Fucsia\n"
	.string "Líder: Sachiko\p"
	.string "Entrenadores ganadores:\n"
	.string "Rojo, {RIVAL}, {PLAYER}$"

