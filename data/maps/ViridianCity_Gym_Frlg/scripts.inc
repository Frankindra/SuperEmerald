ViridianCity_Gym_Frlg_MapScripts::
	.byte 0

ViridianCity_Gym_EventScript_Giovanni::
	famechecker FAMECHECKER_GIOVANNI, FCPICKSTATE_COLORED, UpdatePickStateFromSpecialVar8005
	trainerbattle_single TRAINER_LEADER_GIOVANNI, ViridianCity_Gym_Text_GiovanniIntro, ViridianCity_Gym_Text_GiovanniDefeat, ViridianCity_Gym_EventScript_DefeatedGiovanni, NO_MUSIC
	setvar VAR_0x8004, TRAINER_LEADER_GIOVANNI
	specialvar VAR_RESULT, SE_TrainerWantsRematch
	goto_if_eq VAR_RESULT, TRUE, SE_EventScript_LeaderRematch_GIOVANNI
	goto_if_unset FLAG_GOT_TM26_FROM_GIOVANNI, ViridianCity_Gym_EventScript_GiveTM26
	goto_if_set FLAG_SE_KANTO_CHAMPION, ViridianCity_Gym_EventScript_BlueAfterLeague
	msgbox ViridianCity_Gym_Text_GiovanniPostBattle
	release
	end

ViridianCity_Gym_EventScript_BlueAfterLeague::
	msgbox ViridianCity_Gym_Text_BlueAfterLeague
	release
	end

ViridianCity_Gym_Text_BlueAfterLeague::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Azul:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Así que llegaste con mi\n"
	.string "MEDALLA TIERRA hasta vencer a Lance,\l"
	.string "¿eh?\p"
	.string "Je. ¡La próxima vez que luchemos,\n"
	.string "trae al equipo que venció a sus\l"
	.string "dragones!$"

ViridianCity_Gym_EventScript_DefeatedGiovanni::
	famechecker FAMECHECKER_GIOVANNI, 3
	setflag FLAG_HIDE_MISC_KANTO_ROCKETS
	setflag FLAG_DEFEATED_LEADER_GIOVANNI
	setflag FLAG_BADGE16_GET
	set_gym_trainers_frlg 8
	goto ViridianCity_Gym_EventScript_GiveTM26
	end

ViridianCity_Gym_EventScript_GiveTM26::
	msgbox ViridianCity_Gym_Text_ExplainEarthBadgeTakeThis
	checkitemspace ITEM_TM26
	goto_if_eq VAR_RESULT, FALSE, ViridianCity_Gym_EventScript_NoRoomForTM26
	giveitem_msg ViridianCity_Gym_Text_ReceivedTM26FromGiovanni, ITEM_TM26
	setflag FLAG_GOT_TM26_FROM_GIOVANNI
	msgbox ViridianCity_Gym_Text_ExplainTM26
	release
	end

ViridianCity_Gym_EventScript_NoRoomForTM26::
	msgbox ViridianCity_Gym_Text_YouDoNotHaveSpace
	release
	end

ViridianCity_Gym_EventScript_Jason::
	trainerbattle_single TRAINER_TAMER_JASON, ViridianCity_Gym_Text_JasonIntro, ViridianCity_Gym_Text_JasonDefeat
	msgbox ViridianCity_Gym_Text_JasonPostBattle, MSGBOX_AUTOCLOSE
	end

ViridianCity_Gym_EventScript_Cole::
	trainerbattle_single TRAINER_TAMER_COLE, ViridianCity_Gym_Text_ColeIntro, ViridianCity_Gym_Text_ColeDefeat
	msgbox ViridianCity_Gym_Text_ColePostBattle, MSGBOX_AUTOCLOSE
	end

ViridianCity_Gym_EventScript_Atsushi::
	trainerbattle_single TRAINER_BLACK_BELT_ATSUSHI, ViridianCity_Gym_Text_AtsushiIntro, ViridianCity_Gym_Text_AtsushiDefeat
	msgbox ViridianCity_Gym_Text_AtsushiPostBattle, MSGBOX_AUTOCLOSE
	end

ViridianCity_Gym_EventScript_Kiyo::
	trainerbattle_single TRAINER_BLACK_BELT_KIYO, ViridianCity_Gym_Text_KiyoIntro, ViridianCity_Gym_Text_KiyoDefeat
	msgbox ViridianCity_Gym_Text_KiyoPostBattle, MSGBOX_AUTOCLOSE
	end

ViridianCity_Gym_EventScript_Takashi::
	trainerbattle_double TRAINER_BLACK_BELT_TAKASHI, ViridianCity_Gym_Text_TakashiIntro, ViridianCity_Gym_Text_TakashiDefeat, SE_Text_DoubleTrainerNeedTwo
	msgbox ViridianCity_Gym_Text_TakashiPostBattle, MSGBOX_AUTOCLOSE
	end

ViridianCity_Gym_EventScript_Samuel::
	trainerbattle_single TRAINER_COOLTRAINER_SAMUEL, ViridianCity_Gym_Text_SamuelIntro, ViridianCity_Gym_Text_SamuelDefeat
	msgbox ViridianCity_Gym_Text_SamuelPostBattle, MSGBOX_AUTOCLOSE
	end

ViridianCity_Gym_EventScript_Yuji::
	trainerbattle_single TRAINER_COOLTRAINER_YUJI, ViridianCity_Gym_Text_YujiIntro, ViridianCity_Gym_Text_YujiDefeat
	msgbox ViridianCity_Gym_Text_YujiPostBattle, MSGBOX_AUTOCLOSE
	end

ViridianCity_Gym_EventScript_Warren::
	trainerbattle_single TRAINER_COOLTRAINER_WARREN, ViridianCity_Gym_Text_WarrenIntro, ViridianCity_Gym_Text_WarrenDefeat
	msgbox ViridianCity_Gym_Text_WarrenPostBattle, MSGBOX_AUTOCLOSE
	end

ViridianCity_Gym_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_LEADER_GIOVANNI, ViridianCity_Gym_EventScript_GymGuyPostVictory
	msgbox ViridianCity_Gym_Text_GymGuyAdvice
	release
	end

ViridianCity_Gym_EventScript_GymGuyPostVictory::
	famechecker FAMECHECKER_GIOVANNI, 4
	msgbox ViridianCity_Gym_Text_GymGuyPostVictory
	release
	end

ViridianCity_Gym_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_BADGE16_GET, ViridianCity_Gym_EventScript_GymStatuePostVictory
	msgbox ViridianCity_Gym_Text_GymStatue
	releaseall
	end

ViridianCity_Gym_EventScript_GymStatuePostVictory::
	msgbox ViridianCity_Gym_Text_GymStatuePlayerWon
	releaseall
	end

ViridianCity_Gym_Text_GiovanniIntro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Azul:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Eh! Por fin has llegado, ¿eh?\p"
	.string "Soy Azul, el Líder de este\n"
	.string "Gimnasio.\p"
	.string "…¿Me dices que has superado todos\n"
	.string "los Gimnasios de Kanto?\p"
	.string "¡Je! ¿Y también la LIGA de Hoenn?\n"
	.string "Pues no te contengas.\p"
	.string "¡Voy a enseñarte por qué fui una vez\n"
	.string "el Campeón!$"

ViridianCity_Gym_Text_GiovanniDefeat::
	.string "¿Qué?\n"
	.string "¿Cómo narices he perdido contra ti?\p"
	.string "…Tch, está bien…\n"
	.string "Toma, es la MEDALLA TIERRA.\n"
	.string "{PAUSE_MUSIC}{PLAY_BGM}{MUS_OBTAIN_BADGE}{PAUSE 0xFE}{PAUSE 0x56}{RESUME_MUSIC}$"

ViridianCity_Gym_Text_GiovanniPostBattle::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Azul:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …Escúchame bien.\p"
	.string "No te creas gran cosa solo por\n"
	.string "haberme vencido.\p"
	.string "Con las ocho medallas de Kanto,\n"
	.string "Lance luchará contigo al máximo.\p"
	.string "Y hay alguien en el Monte Plateado…\n"
	.string "Rojo. El único al que jamás pude\l"
	.string "ganar.\p"
	.string "¡Ve y comprueba tú mismo lo fuerte\n"
	.string "que es!$"

ViridianCity_Gym_Text_ExplainEarthBadgeTakeThis::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Azul:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} La MEDALLA TIERRA demuestra\n"
	.string "que venciste en todo Kanto.\p"
	.string "Con ella podrás retar a un Alto\n"
	.string "Mando más fuerte y entrar al\l"
	.string "Monte Plateado.\p"
	.string "Toma, llévate esta MT también.$"

ViridianCity_Gym_Text_ReceivedTM26FromGiovanni::
	.string "{PLAYER} recibió la MT26\n"
	.string "de manos de Azul.$"

ViridianCity_Gym_Text_ExplainTM26::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Azul:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} La MT26 contiene TERREMOTO.\p"
	.string "Es un ataque muy potente que provoca\n"
	.string "un gran temblor.$"

ViridianCity_Gym_Text_YouDoNotHaveSpace::
	.string "¡No tienes sitio para esto!$"

ViridianCity_Gym_Text_YujiIntro::
	.string "¡Je!\n"
	.string "¡Ya debes de estar quedándote\l"
	.string "sin fuerzas!$"

ViridianCity_Gym_Text_YujiDefeat::
	.string "¡Me quedé sin fuelle!$"

ViridianCity_Gym_Text_YujiPostBattle::
	.string "Necesitarás fuerza para seguirle\n"
	.string "el ritmo a nuestro Líder.$"

ViridianCity_Gym_Text_AtsushiIntro::
	.string "¡Rrrroar!\n"
	.string "¡Me estoy poniendo furioso!$"

ViridianCity_Gym_Text_AtsushiDefeat::
	.string "¡Guaaa!$"

ViridianCity_Gym_Text_AtsushiPostBattle::
	.string "¡Aún no estoy a la altura!$"

ViridianCity_Gym_Text_JasonIntro::
	.string "¡Mis Pokémon y yo hacemos juntos\n"
	.string "una música maravillosa!$"

ViridianCity_Gym_Text_JasonDefeat::
	.string "¡Estáis en perfecta armonía!$"

ViridianCity_Gym_Text_JasonPostBattle::
	.string "¿Sabes quién es nuestro Líder de\n"
	.string "Gimnasio?$"

ViridianCity_Gym_Text_KiyoIntro::
	.string "¡El kárate es el arte marcial\n"
	.string "definitivo!$"

ViridianCity_Gym_Text_KiyoDefeat::
	.string "¡Aiyá!$"

ViridianCity_Gym_Text_KiyoPostBattle::
	.string "Si mis Pokémon fueran tan buenos\n"
	.string "en kárate como yo…$"

ViridianCity_Gym_Text_WarrenIntro::
	.string "Los que tienen talento de verdad\n"
	.string "ganan con estilo.$"

ViridianCity_Gym_Text_WarrenDefeat::
	.string "¡Perdí el control!$"

ViridianCity_Gym_Text_WarrenPostBattle::
	.string "El Líder me echará la bronca por\n"
	.string "perder así…$"

ViridianCity_Gym_Text_TakashiIntro::
	.string "¡Soy el REY DEL KÁRATE!\n"
	.string "¡Tu destino está en mis manos!$"

ViridianCity_Gym_Text_TakashiDefeat::
	.string "¡Ayá!$"

ViridianCity_Gym_Text_TakashiPostBattle::
	.string "¿La Liga Pokémon?\n"
	.string "¿Tú? ¡No te subas a la parra!$"

ViridianCity_Gym_Text_ColeIntro::
	.string "¡Tus Pokémon se acobardarán al\n"
	.string "oír el chasquido de mi látigo!$"

ViridianCity_Gym_Text_ColeDefeat::
	.string "¡Ay!\n"
	.string "¡Qué latigazo!$"

ViridianCity_Gym_Text_ColePostBattle::
	.string "¡Espera!\n"
	.string "¡Solo me he descuidado!$"

ViridianCity_Gym_Text_SamuelIntro::
	.string "El Gimnasio Verde estuvo cerrado\n"
	.string "mucho tiempo.\p"
	.string "¡Pero nuestro Líder ha vuelto!$"

ViridianCity_Gym_Text_SamuelDefeat::
	.string "¿Me han vencido?$"

ViridianCity_Gym_Text_SamuelPostBattle::
	.string "¡Solo podrás ir a la LIGA Pokémon\n"
	.string "si derrotas a nuestro Líder de\l"
	.string "Gimnasio!$"

ViridianCity_Gym_Text_GymGuyAdvice::
	.string "¡Ey!\n"
	.string "¡Hola, futuro campeón!\p"
	.string "El Líder de Verde es Azul,\n"
	.string "el nieto del Prof. Oak.\p"
	.string "Fue Campeón una vez, así que será\n"
	.string "el más duro de todos los Líderes\l"
	.string "de Gimnasio.$"

ViridianCity_Gym_Text_GymGuyPostVictory::
	.string "¡Increíble! ¡Has vencido a Azul,\n"
	.string "el antiguo Campeón!$"

ViridianCity_Gym_Text_GymStatue::
	.string "GIMNASIO POKéMON de Verde\n"
	.string "Líder: Azul\p"
	.string "Entrenadores ganadores:\n"
	.string "Rojo$"

ViridianCity_Gym_Text_GymStatuePlayerWon::
	.string "GIMNASIO POKéMON de Verde\n"
	.string "Líder: Azul\p"
	.string "Entrenadores ganadores:\n"
	.string "Rojo, {PLAYER}$"

