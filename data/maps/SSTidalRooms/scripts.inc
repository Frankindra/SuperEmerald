SSTidalRooms_MapScripts::
	.byte 0

SSTidalRooms_EventScript_SnatchGiver::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_TM_SNATCH, SSTidalRooms_EventScript_ExplainSnatch
	msgbox SSTidalRooms_Text_NotSuspiciousTakeThis, MSGBOX_DEFAULT
	giveitem ITEM_TM_SNATCH
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_TM_SNATCH
	msgbox SSTidalRooms_Text_ExplainSnatch, MSGBOX_DEFAULT
	release
	end

SSTidalRooms_EventScript_ExplainSnatch::
	msgbox SSTidalRooms_Text_ExplainSnatch, MSGBOX_DEFAULT
	release
	end

SSTidalRooms_EventScript_Bed::
	lockall
	msgbox SSTidalRooms_Text_TakeRestOnBed, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	call SSTidalRooms_EventScript_ProgessCruiseAfterBed
	releaseall
	end

SSTidalRooms_EventScript_Colton::
	trainerbattle_single TRAINER_COLTON, SSTidalRooms_Text_ColtonIntro, SSTidalRooms_Text_ColtonDefeat
	msgbox SSTidalRooms_Text_ColtonPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidalRooms_EventScript_Micah::
	trainerbattle_single TRAINER_MICAH, SSTidalRooms_Text_MicahIntro, SSTidalRooms_Text_MicahDefeat
	msgbox SSTidalRooms_Text_MicahPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidalRooms_EventScript_Thomas::
	trainerbattle_single TRAINER_THOMAS, SSTidalRooms_Text_ThomasIntro, SSTidalRooms_Text_ThomasDefeat
	msgbox SSTidalRooms_Text_ThomasPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidalRooms_EventScript_Jed::
	trainerbattle_double TRAINER_LEA_AND_JED, SSTidalRooms_Text_JedIntro, SSTidalRooms_Text_JedDefeat, SSTidalRooms_Text_JedNotEnoughMons
	msgbox SSTidalRooms_Text_JedPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidalRooms_EventScript_Lea::
	trainerbattle_double TRAINER_LEA_AND_JED, SSTidalRooms_Text_LeaIntro, SSTidalRooms_Text_LeaDefeat, SSTidalRooms_Text_LeaNotEnoughMons
	msgbox SSTidalRooms_Text_LeaPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidalRooms_EventScript_Garret::
	trainerbattle_single TRAINER_GARRET, SSTidalRooms_Text_GarretIntro, SSTidalRooms_Text_GarretDefeat
	msgbox SSTidalRooms_Text_GarretPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidalRooms_EventScript_Naomi::
	trainerbattle_single TRAINER_NAOMI, SSTidalRooms_Text_NaomiIntro, SSTidalRooms_Text_NaomiDefeat
	msgbox SSTidalRooms_Text_NaomiPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidalRooms_Text_TakeRestOnBed:
	.string "Hay una cama…\n"
	.string "Vamos a descansar.$"

SSTidalRooms_Text_ColtonIntro:
	.string "Suelo viajar en barco a Ciudad\n"
	.string "Calagua.\p"
	.string "Me encanta asistir a los Concursos,\n"
	.string "¿sabes?$"

SSTidalRooms_Text_ColtonDefeat:
	.string "¡Ha sido un combate muy ameno!$"

SSTidalRooms_Text_ColtonPostBattle:
	.string "Me emociono muchísimo imaginando\n"
	.string "qué Pokémon veré en el próximo\l"
	.string "Concurso. ¡La espera me apasiona!$"

SSTidalRooms_Text_MicahIntro:
	.string "¿Son fuertes tus amigos?$"

SSTidalRooms_Text_MicahDefeat:
	.string "Tus amigos son fuertes de verdad.$"

SSTidalRooms_Text_MicahPostBattle:
	.string "Los amigos no tienen por qué ser\n"
	.string "humanos. ¡Para mí, los Pokémon\l"
	.string "son grandes amigos!$"

SSTidalRooms_Text_ThomasIntro:
	.string "Joven…\n"
	.string "¿Has llamado a la puerta?$"

SSTidalRooms_Text_ThomasDefeat:
	.string "La derrota ha de aceptarse con\n"
	.string "calma y sin perder la compostura.$"

SSTidalRooms_Text_ThomasPostBattle:
	.string "No inmutarse ante ninguna situación\n"
	.string "es el código de todo CABALLERO.$"

SSTidalRooms_Text_JedIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Jed:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Me da un poco de corte, pero…\n"
	.string "¡Te vamos a mostrar el poder de\l"
	.string "nuestro amor!$"

SSTidalRooms_Text_JedDefeat:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Jed:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ay…$"

SSTidalRooms_Text_JedPostBattle:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Jed:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Es la primera vez que el\n"
	.string "poder de nuestro amor no basta!\l"
	.string "¡Qué gran talento entrenando!$"

SSTidalRooms_Text_JedNotEnoughMons:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Jed:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Solo llevas un Pokémon?\n"
	.string "¿No resulta algo solitario?$"

SSTidalRooms_Text_LeaIntro:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Lea:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Me da algo de vergüenza, pero…\n"
	.string "¡Te vamos a mostrar el poder de\l"
	.string "nuestro amor!$"

SSTidalRooms_Text_LeaDefeat:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Lea:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Jo, qué rabia!$"

SSTidalRooms_Text_LeaPostBattle:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Lea:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡No me lo puedo creer!\n"
	.string "El poder de nuestro amor falló…\l"
	.string "¡Qué gran talento entrenando!$"

SSTidalRooms_Text_LeaNotEnoughMons:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Lea:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Yo quería combatir…\n"
	.string "Pero no tienes ni dos Pokémon…$"

SSTidalRooms_Text_GarretIntro:
	.string "Ah, llegas justo a tiempo.\p"
	.string "¿Sabes? Me aburro mucho.\n"
	.string "Puedes entretenerme un rato.$"

SSTidalRooms_Text_GarretDefeat:
	.string "…Con eso bastará.$"

SSTidalRooms_Text_GarretPostBattle:
	.string "Quizá le pida a mi padre que me\n"
	.string "compre un yate.\l"
	.string "¡Un yate para mí y mis Pokémon!$"

SSTidalRooms_Text_NaomiIntro:
	.string "Oh, qué adorable eres.\n"
	.string "¿Te gustaría tomar el té?\l"
	.string "¿O prefieres combatir?$"

SSTidalRooms_Text_NaomiDefeat:
	.string "Ya veo.\n"
	.string "Prefieres la acción, ¿eh?$"

SSTidalRooms_Text_NaomiPostBattle:
	.string "Un crucero por el mundo en un\n"
	.string "trasatlántico tiene su encanto…\p"
	.string "Pero he de admitir que recorrer\n"
	.string "Hoenn en ferri también atrae mucho.$"

SSTidalRooms_Text_NotSuspiciousTakeThis:
	.string "Eh… ¡Hola! ¡Yo no tramo nada raro!\n"
	.string "Esto… ¡Quédate esto! ¡Gratis!\p"
	.string "De verdad que no se lo he ROBADO\n"
	.string "a nadie. ¡Jamás haría algo así!\l"
	.string "¡Es legal! ¡Puedes usarlo!$"

SSTidalRooms_Text_ExplainSnatch:
	.string "ROBO arrebata los efectos positivos\n"
	.string "de ciertos movimientos antes de que\l"
	.string "los use un rival o un aliado.$"

