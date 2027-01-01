CeladonCity_Gym_Frlg_MapScripts::
	.byte 0

CeladonCity_Gym_EventScript_Erika::
	famechecker FAMECHECKER_ERIKA, FCPICKSTATE_COLORED, UpdatePickStateFromSpecialVar8005
	trainerbattle_single TRAINER_LEADER_ERIKA, CeladonCity_Gym_Text_ErikaIntro, CeladonCity_Gym_Text_ErikaDefeat, CeladonCity_Gym_EventScript_DefeatedErika, NO_MUSIC
	setvar VAR_0x8004, TRAINER_LEADER_ERIKA
	specialvar VAR_RESULT, SE_TrainerWantsRematch
	goto_if_eq VAR_RESULT, TRUE, SE_EventScript_LeaderRematch_ERIKA
	goto_if_unset FLAG_GOT_TM19_FROM_ERIKA, CeladonCity_Gym_EventScript_GiveTM19
	famechecker FAMECHECKER_ERIKA, 4
	msgbox CeladonCity_Gym_Text_ErikaPostBattle
	release
	end

CeladonCity_Gym_EventScript_DefeatedErika::
	famechecker FAMECHECKER_ERIKA, 1
	clearflag FLAG_HIDE_FAME_CHECKER_ERIKA_JOURNALS
	setflag FLAG_DEFEATED_ERIKA
	setflag FLAG_BADGE12_GET
	set_gym_trainers_frlg 4
	goto CeladonCity_Gym_EventScript_GiveTM19
	end

CeladonCity_Gym_EventScript_GiveTM19::
	msgbox CeladonCity_Gym_Text_ExplainRainbowBadgeTakeThis
	checkitemspace ITEM_TM19
	goto_if_eq VAR_RESULT, FALSE, CeladonCity_Gym_EventScript_NoRoomForTM19
	giveitem_msg CeladonCity_Gym_Text_ReceivedTM19FromErika, ITEM_TM19
	setflag FLAG_GOT_TM19_FROM_ERIKA
	msgbox CeladonCity_Gym_Text_ExplainTM19
	release
	end

CeladonCity_Gym_EventScript_NoRoomForTM19::
	msgbox CeladonCity_Gym_Text_ShouldMakeRoomForThis
	release
	end

CeladonCity_Gym_EventScript_Kay::
	trainerbattle_single TRAINER_LASS_KAY, CeladonCity_Gym_Text_KayIntro, CeladonCity_Gym_Text_KayDefeat
	msgbox CeladonCity_Gym_Text_KayPostBattle, MSGBOX_AUTOCLOSE
	end

CeladonCity_Gym_EventScript_Lisa::
	trainerbattle_single TRAINER_LASS_LISA, CeladonCity_Gym_Text_LisaIntro, CeladonCity_Gym_Text_LisaDefeat
	famechecker FAMECHECKER_ERIKA, 2
	msgbox CeladonCity_Gym_Text_LisaPostBattle, MSGBOX_AUTOCLOSE
	end

CeladonCity_Gym_EventScript_Tina::
	trainerbattle_single TRAINER_PICNICKER_TINA, CeladonCity_Gym_Text_TinaIntro, CeladonCity_Gym_Text_TinaDefeat
	msgbox CeladonCity_Gym_Text_TinaPostBattle, MSGBOX_AUTOCLOSE
	end

CeladonCity_Gym_EventScript_Bridget::
	trainerbattle_single TRAINER_BEAUTY_BRIDGET, CeladonCity_Gym_Text_BridgetIntro, CeladonCity_Gym_Text_BridgetDefeat
	msgbox CeladonCity_Gym_Text_BridgetPostBattle, MSGBOX_AUTOCLOSE
	end

CeladonCity_Gym_EventScript_Tamia::
	trainerbattle_single TRAINER_BEAUTY_TAMIA, CeladonCity_Gym_Text_TamiaIntro, CeladonCity_Gym_Text_TamiaDefeat
	famechecker FAMECHECKER_ERIKA, 3
	msgbox CeladonCity_Gym_Text_TamiaPostBattle, MSGBOX_AUTOCLOSE
	end

CeladonCity_Gym_EventScript_Lori::
	trainerbattle_single TRAINER_BEAUTY_LORI, CeladonCity_Gym_Text_LoriIntro, CeladonCity_Gym_Text_LoriDefeat
	msgbox CeladonCity_Gym_Text_LoriPostBattle, MSGBOX_AUTOCLOSE
	end

CeladonCity_Gym_EventScript_Mary::
	trainerbattle_single TRAINER_COOLTRAINER_MARY, CeladonCity_Gym_Text_MaryIntro, CeladonCity_Gym_Text_MaryDefeat
	msgbox CeladonCity_Gym_Text_MaryPostBattle, MSGBOX_AUTOCLOSE
	end

CeladonCity_Gym_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_BADGE12_GET, CeladonCity_Gym_EventScript_GymStatuePostVictory
	msgbox CeladonCity_Gym_Text_GymStatue
	releaseall
	end

CeladonCity_Gym_EventScript_GymStatuePostVictory::
	msgbox CeladonCity_Gym_Text_GymStatuePlayerWon
	releaseall
	end

CeladonCity_Gym_Text_ErikaIntro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Erika:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Hola…\n"
	.string "Qué buen tiempo hace, ¿verdad?\l"
	.string "Es tan agradable…\p"
	.string "…Ay, perdona…\n"
	.string "Me habré quedado dormida.\l"
	.string "Te doy la bienvenida.\p"
	.string "Me llamo Erika.\n"
	.string "Soy la Líder del Gimnasio de\l"
	.string "Ciudad Azulona.\p"
	.string "Estudio el arte del arreglo\n"
	.string "floral.\p"
	.string "Mis Pokémon son únicamente del\n"
	.string "tipo PLANTA.\p"
	.string "…Oh, disculpa, no sabía que\n"
	.string "quisieras desafiarme.\p"
	.string "De acuerdo, pero no perderé.{PLAY_BGM MUS_RG_ENCOUNTER_GYM_LEADER}$"

CeladonCity_Gym_Text_ErikaDefeat::
	.string "¡Oh!\n"
	.string "Reconozco mi derrota.\l"
	.string "Eres increíblemente fuerte.\p"
	.string "Debo otorgarte la\n"
	.string "MEDALLA ARCOÍRIS.$"

CeladonCity_Gym_Text_ErikaPostBattle::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Erika:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Estás catalogando\n"
	.string "Pokémon? Estoy impresionada.\p"
	.string "Yo nunca coleccionaría Pokémon si\n"
	.string "no fueran atractivos.$"

CeladonCity_Gym_Text_ExplainRainbowBadgeTakeThis::
	.string "La MEDALLA ARCOÍRIS hará que te\n"
	.string "obedezcan Pokémon hasta el Nv. 50.\p"
	.string "También permite usar FUERZA dentro\n"
	.string "y fuera de los combates.\p"
	.string "Por favor, llévate esto también.$"

CeladonCity_Gym_Text_ReceivedTM19FromErika::
	.string "{PLAYER} recibió la MT19\n"
	.string "de manos de Erika.$"

CeladonCity_Gym_Text_ExplainTM19::
	.string "La MT19 contiene GIGADRENADO.\p"
	.string "La mitad del daño infligido\n"
	.string "recupera PS de tu Pokémon.\p"
	.string "¿No te parece un movimiento\n"
	.string "maravilloso?$"

CeladonCity_Gym_Text_ShouldMakeRoomForThis::
	.string "Deberías hacer sitio para esto.$"

CeladonCity_Gym_Text_KayIntro::
	.string "Debería advertirte sobre este\n"
	.string "gimnasio.\p"
	.string "¡Aquí solo pueden entrar auténticas\n"
	.string "damas!$"

CeladonCity_Gym_Text_KayDefeat::
	.string "¡Qué poca delicadeza!$"

CeladonCity_Gym_Text_KayPostBattle::
	.string "¡Puaj!\n"
	.string "¡Espero que Erika acabe contigo!$"

CeladonCity_Gym_Text_BridgetIntro::
	.string "Oh, hola.\n"
	.string "Me estaba aburriendo.$"

CeladonCity_Gym_Text_BridgetDefeat::
	.string "¡Mi maquillaje!$"

CeladonCity_Gym_Text_BridgetPostBattle::
	.string "Los Pokémon de tipo PLANTA son\n"
	.string "duros contra los de tipo AGUA.\p"
	.string "También tienen ventaja sobre los\n"
	.string "de tipo ROCA y TIERRA.$"

CeladonCity_Gym_Text_TinaIntro::
	.string "…¿No estabas fisgoneando aquí\n"
	.string "dentro antes?$"

CeladonCity_Gym_Text_TinaDefeat::
	.string "¡Me has abierto los ojos!$"

CeladonCity_Gym_Text_TinaPostBattle::
	.string "Ah, estabas mirando a Erika…\n"
	.string "No me mirabas a mí…$"

CeladonCity_Gym_Text_TamiaIntro::
	.string "¡Mira, mira!\n"
	.string "¡Mira mis Pokémon!\p"
	.string "Me gusta el tipo PLANTA.\n"
	.string "Me gusta lo fácil que es criarlos.$"

CeladonCity_Gym_Text_TamiaDefeat::
	.string "¡No!$"

CeladonCity_Gym_Text_TamiaPostBattle::
	.string "En nuestro gimnasio solo usamos\n"
	.string "Pokémon de tipo PLANTA.\p"
	.string "¿Por qué? ¡También los usamos para\n"
	.string "hacer arreglos florales!$"

CeladonCity_Gym_Text_LisaIntro::
	.string "¡Eh, oye!\p"
	.string "¡Aquí no nos gustan los Pokémon\n"
	.string "de tipo BICHO ni FUEGO!$"

CeladonCity_Gym_Text_LisaDefeat::
	.string "¡Oh!\n"
	.string "¡Tú!$"

CeladonCity_Gym_Text_LisaPostBattle::
	.string "Nuestra Líder Erika será callada,\n"
	.string "pero es muy famosa por aquí.$"

CeladonCity_Gym_Text_LoriIntro::
	.string "Encantada de conocerte.\n"
	.string "Mi afición es entrenar Pokémon.$"

CeladonCity_Gym_Text_LoriDefeat::
	.string "¡Oh!\n"
	.string "¡Espléndido!$"

CeladonCity_Gym_Text_LoriPostBattle::
	.string "Pronto tengo una cita a ciegas.\n"
	.string "Tengo que aprender a ser educada,\l"
	.string "sobre todo si me toca combatir.$"

CeladonCity_Gym_Text_MaryIntro::
	.string "¡Te damos la bienvenida al\n"
	.string "Gimnasio de Ciudad Azulona!\p"
	.string "Será mejor que no subestimes a\n"
	.string "las chicas de aquí.$"

CeladonCity_Gym_Text_MaryDefeat::
	.string "¡Oh!\n"
	.string "¡Derrotada!$"

CeladonCity_Gym_Text_MaryPostBattle::
	.string "No traje a mis mejores Pokémon.\n"
	.string "¡Espera a la próxima vez!$"

CeladonCity_Gym_Text_GymStatue::
	.string "GIMNASIO POKéMON de Azulona\n"
	.string "Líder: Erika\p"
	.string "Entrenadores ganadores:\n"
	.string "Rojo, {RIVAL}$"

CeladonCity_Gym_Text_GymStatuePlayerWon::
	.string "GIMNASIO POKéMON de Azulona\n"
	.string "Líder: Erika\p"
	.string "Entrenadores ganadores:\n"
	.string "Rojo, {RIVAL}, {PLAYER}$"

