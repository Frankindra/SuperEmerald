RustboroCity_Gym_MapScripts::
	.byte 0

RustboroCity_Gym_EventScript_Roxanne::
	trainerbattle_single TRAINER_ROXANNE_1, RustboroCity_Gym_Text_RoxanneIntro, RustboroCity_Gym_Text_RoxanneDefeat, RustboroCity_Gym_EventScript_RoxanneDefeated, NO_MUSIC
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, RustboroCity_Gym_EventScript_RoxanneRematch
	goto_if_unset FLAG_RECEIVED_TM_ROCK_TOMB, RustboroCity_Gym_EventScript_GiveRockTomb
	msgbox RustboroCity_Gym_Text_RoxannePostBattle, MSGBOX_DEFAULT
	release
	end

RustboroCity_Gym_EventScript_RoxanneDefeated::
	message RustboroCity_Gym_Text_ReceivedStoneBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox RustboroCity_Gym_Text_StoneBadgeInfoTakeThis, MSGBOX_DEFAULT
	setflag FLAG_DEFEATED_RUSTBORO_GYM
	setflag FLAG_BADGE01_GET
	setvar VAR_RUSTBORO_CITY_STATE, 1
	addvar VAR_PETALBURG_GYM_STATE, 1
	setvar VAR_0x8008, 1
	call Common_EventScript_SetGymTrainers
	call_if_eq VAR_PETALBURG_GYM_STATE, 6, Common_EventScript_ReadyPetalburgGymForBattle
	goto RustboroCity_Gym_EventScript_GiveRockTomb
	end

RustboroCity_Gym_EventScript_GiveRockTomb::
	giveitem ITEM_TM_ROCK_TOMB
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_TM_ROCK_TOMB
	msgbox RustboroCity_Gym_Text_ExplainRockTomb, MSGBOX_DEFAULT
	release
	end

RustboroCity_Gym_EventScript_RoxanneRematch::
	trainerbattle_rematch_double TRAINER_ROXANNE_1, RustboroCity_Gym_Text_RoxannePreRematch, RustboroCity_Gym_Text_RoxanneRematchDefeat, RustboroCity_Gym_Text_RoxanneRematchNeedTwoMons
	msgbox RustboroCity_Gym_Text_RoxannePostRematch, MSGBOX_AUTOCLOSE
	end

RustboroCity_Gym_EventScript_Josh::
	trainerbattle_single TRAINER_JOSH, RustboroCity_Gym_Text_JoshIntro, RustboroCity_Gym_Text_JoshDefeat
	msgbox RustboroCity_Gym_Text_JoshPostBattle, MSGBOX_AUTOCLOSE
	end

RustboroCity_Gym_EventScript_Tommy::
	trainerbattle_single TRAINER_TOMMY, RustboroCity_Gym_Text_TommyIntro, RustboroCity_Gym_Text_TommyDefeat
	msgbox RustboroCity_Gym_Text_TommyPostBattle, MSGBOX_AUTOCLOSE
	end

RustboroCity_Gym_EventScript_Marc::
	trainerbattle_single TRAINER_MARC, RustboroCity_Gym_Text_MarcIntro, RustboroCity_Gym_Text_MarcDefeat
	msgbox RustboroCity_Gym_Text_MarcPostBattle, MSGBOX_AUTOCLOSE
	end

RustboroCity_Gym_EventScript_GymGuide::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_RUSTBORO_GYM, RustboroCity_Gym_EventScript_GymGuidePostVictory
	msgbox RustboroCity_Gym_Text_GymGuideAdvice, MSGBOX_DEFAULT
	release
	end

RustboroCity_Gym_EventScript_GymGuidePostVictory::
	msgbox RustboroCity_Gym_Text_GymGuidePostVictory, MSGBOX_DEFAULT
	release
	end

RustboroCity_Gym_EventScript_LeftGymStatue::
	lockall
	goto_if_set FLAG_BADGE01_GET, RustboroCity_Gym_EventScript_GymStatueCertified
	goto RustboroCity_Gym_EventScript_GymStatue
	end

RustboroCity_Gym_EventScript_RightGymStatue::
	lockall
	goto_if_set FLAG_BADGE01_GET, RustboroCity_Gym_EventScript_GymStatueCertified
	goto RustboroCity_Gym_EventScript_GymStatue
	end

RustboroCity_Gym_EventScript_GymStatueCertified::
	msgbox RustboroCity_Gym_Text_GymStatueCertified, MSGBOX_DEFAULT
	releaseall
	end

RustboroCity_Gym_EventScript_GymStatue::
	msgbox RustboroCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	releaseall
	end

RustboroCity_Gym_EventScript_RegisterRoxanne::
	lockall
	pokenavcall RustboroCity_Gym_Text_RoxanneRegisterCall
	waitmessage
	delay 30
	playfanfare MUS_REGISTER_MATCH_CALL
	msgbox RustboroCity_Gym_Text_RegisteredRoxanne, MSGBOX_DEFAULT
	waitfanfare
	closemessage
	delay 30
	setflag FLAG_ENABLE_ROXANNE_MATCH_CALL
	clearflag FLAG_ENABLE_ROXANNE_FIRST_CALL
	releaseall
	end

RustboroCity_Gym_Text_GymGuideAdvice:
	.string "¡Ey! ¿Cómo va eso?\p"
	.string "¡Escucha, joven promesa!\n"
	.string "¿Te gustaría llegar a ser Campeón?\p"
	.string "Yo no soy Entrenador, pero sí sé\n"
	.string "dar consejos para ganar.\p"
	.string "¡Decidido entonces! ¡Iremos juntos\n"
	.string "a por el CAMPEONATO Pokémon!\p"
	.string "Tu deber como Entrenador es reunir\n"
	.string "medallas de gimnasio, ¿no?\p"
	.string "¡Pero los Líderes no son fáciles!\p"
	.string "¡Y ahí es donde entro yo!\n"
	.string "¡Estoy aquí para darte buenos\l"
	.string "consejos!\p"
	.string "Petra, la Líder del Gimnasio, usa\n"
	.string "Pokémon de tipo ROCA.\p"
	.string "El tipo ROCA es muy resistente, pero\n"
	.string "no aguanta los movimientos de tipo\l"
	.string "AGUA ni los de tipo PLANTA.\p"
	.string "Ven a verme luego si consigues\n"
	.string "vencer a la Líder del Gimnasio.\p"
	.string "¡Venga, a por todas!$"

RustboroCity_Gym_Text_GymGuidePostVictory:
	.string "¡Guau! ¡Qué victoria tan épica!\n"
	.string "¡Seguro que mis ánimos ayudaron!\p"
	.string "¡Genial!\n"
	.string "Mira tu FICHA de Entrenador.\p"
	.string "La Medalla Piedra que has ganado\n"
	.string "debería figurar en ella.\p"
	.string "Es decir…\p"
	.string "¡Has subido el primer peldaño\n"
	.string "hacia el CAMPEONATO!\p"
	.string "¡Eso tiene que sentar de maravilla!$"

RustboroCity_Gym_Text_JoshIntro:
	.string "¡No nos subestimes a los del\n"
	.string "gimnasio! ¡Te demostraré por qué\l"
	.string "somos mejores!$"

RustboroCity_Gym_Text_JoshDefeat:
	.string "Has sido demasiado para mí…$"

RustboroCity_Gym_Text_JoshPostBattle:
	.string "¡Aún no has visto nada del\n"
	.string "terrible poder del tipo ROCA!$"

RustboroCity_Gym_Text_TommyIntro:
	.string "Si no puedes conmigo, ¡no tendrás\n"
	.string "ninguna oportunidad contra Petra!$"

RustboroCity_Gym_Text_TommyDefeat:
	.string "¡Vaya! ¡Tienes mucho potencial!$"

RustboroCity_Gym_Text_TommyPostBattle:
	.string "Petra es varias veces más fuerte\n"
	.string "que yo.\p"
	.string "¡Más vale que estés alerta!$"

RustboroCity_Gym_Text_MarcIntro:
	.string "Puede que estemos en plena ciudad,\n"
	.string "¿y qué?\p"
	.string "¡Mis Pokémon de tipo ROCA necesitan\n"
	.string "espacio para desatarse!$"

RustboroCity_Gym_Text_MarcDefeat:
	.string "¡Madre mía, madre mía!\n"
	.string "¡Menudo aspirante tan peleón!$"

RustboroCity_Gym_Text_MarcPostBattle:
	.string "Hay que quitarse el sombrero ante\n"
	.string "nuestra Líder.\p"
	.string "Hay que tener cabeza y criterio\n"
	.string "para elegir el tipo ROCA siendo\l"
	.string "tan joven.$"

RustboroCity_Gym_Text_RoxanneIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Petra:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Hola, soy Petra, la Líder del\n"
	.string "Gimnasio Pokémon de Ciudad Férrica.\p"
	.string "Me hice Líder de Gimnasio para\n"
	.string "aplicar en combate lo que aprendí\l"
	.string "en la ESCUELA de Entrenadores.\p"
	.string "¿Serías tan amable de mostrarme\n"
	.string "cómo combates y con qué Pokémon?$"

RustboroCity_Gym_Text_RoxanneDefeat:
	.string "Vaya…\n"
	.string "He perdido…\p"
	.string "Parece que aún me queda mucho\n"
	.string "por aprender…\p"
	.string "Lo entiendo.\p"
	.string "Las normas de la Liga Pokémon\n"
	.string "dictan que se entregue esto a los\l"
	.string "Entrenadores que venzan al Líder.\p"
	.string "Acepta la Medalla Piedra oficial\n"
	.string "de la LIGA Pokémon.$"

RustboroCity_Gym_Text_ReceivedStoneBadge:
	.string "{PLAYER} recibió la Medalla Piedra\n"
	.string "de manos de Petra.$"

RustboroCity_Gym_Text_StoneBadgeInfoTakeThis:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Petra:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} La Medalla Piedra aumenta\n"
	.string "el ATAQUE de tus Pokémon.\p"
	.string "También les permite usar la MO\n"
	.string "CORTE fuera de combate.\p"
	.string "Por favor, llévate también esto.$"

RustboroCity_Gym_Text_ExplainRockTomb:
	.string "Esa MÁQUINA TÉCNICA, la MT39,\n"
	.string "contiene TUMBA ROCAS.\p"
	.string "No solo causa daño lanzando rocas,\n"
	.string "también baja la VELOCIDAD.\p"
	.string "Si usas una MT, le enseñas al\n"
	.string "instante el movimiento a un Pokémon.\p"
	.string "Puedes usar esta MT tantas veces\n"
	.string "como quieras.$"

RustboroCity_Gym_Text_RoxannePostBattle:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Petra:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Como eres tan fuerte, deberías\n"
	.string "retar a otros Líderes de Gimnasio.\p"
	.string "Combatiendo contra muchos\n"
	.string "Entrenadores aprenderás mucho.$"

RustboroCity_Gym_Text_GymStatue:
	.string "GIMNASIO POKéMON de Ciudad Férrica$"

RustboroCity_Gym_Text_GymStatueCertified:
	.string "GIMNASIO POKéMON de Ciudad Férrica\p"
	.string "Entrenadores certificados por Petra:\n"
	.string "{PLAYER}$"

RustboroCity_Gym_Text_RoxanneRegisterCall:
	.string "… … … … … …\n"
	.string "… … … … … ¡Bip!\p"
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Petra:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Hola? ¿{PLAYER}?\n"
	.string "Soy Petra, de Ciudad Férrica.\p"
	.string "Marcial me contó que estás\n"
	.string "avanzando entre los Entrenadores\l"
	.string "a un ritmo increíble.\p"
	.string "Bueno, prefiero no pensar que\n"
	.string "no puedo vencerte.\p"
	.string "Prometo poner en forma mi gimnasio\n"
	.string "para que vuelvas a desafiarnos.\p"
	.string "¡Espero que tengas tantas ganas de\n"
	.string "que llegue ese día como yo!\p"
	.string "… … … … … …\n"
	.string "… … … … … ¡Clic!$"

RustboroCity_Gym_Text_RegisteredRoxanne:
	.string "Registrada la Líder de Gimnasio\n"
	.string "Petra en el PokéNav.$"

RustboroCity_Gym_Text_RoxannePreRematch:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Petra:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Me alegra volver a verte.\n"
	.string "Soy Petra, la Líder de este gimnasio.\p"
	.string "Seguro que ambos hemos librado\n"
	.string "muchos combates desde la última vez.\p"
	.string "Me gustaría ver cuánto hemos\n"
	.string "mejorado. ¡Combatamos!$"

RustboroCity_Gym_Text_RoxanneRematchDefeat:
	.string "Grr…\n"
	.string "He vuelto a perder…$"

RustboroCity_Gym_Text_RoxannePostRematch:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Petra:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Aún me queda mucho que aprender\n"
	.string "en lo que respecta a combatir.\p"
	.string "¡Saber eso hace que me guste aún\n"
	.string "más librar combates Pokémon!$"

RustboroCity_Gym_Text_RoxanneRematchNeedTwoMons:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Petra:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Me alegra volver a verte.\n"
	.string "Soy Petra, la Líder de este gimnasio.\p"
	.string "Seguro que ambos hemos librado\n"
	.string "muchos combates desde la última vez.\p"
	.string "Me gustaría ver cuánto hemos\n"
	.string "mejorado…\p"
	.string "Oh, no…\n"
	.string "¿Solo llevas un Pokémon contigo?\p"
	.string "Por favor, vuelve con al menos\n"
	.string "un Pokémon más.$"
