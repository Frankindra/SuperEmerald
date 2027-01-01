LavaridgeTown_Gym_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, LavaridgeTown_Gym_1F_OnTransition
	.byte 0

LavaridgeTown_Gym_1F_OnTransition:
	call LavaridgeTown_Gym_1F_EventScript_SetTrainerTempVars
	call LavaridgeTown_Gym_1F_EventScript_CheckBuryTrainers
	end

@ Unclear where/if these temp vars are getting checked
LavaridgeTown_Gym_1F_EventScript_SetTrainerTempVars::
	setvar VAR_TEMP_B, 0
	setvar VAR_TEMP_C, 0
	setvar VAR_TEMP_D, 0
	setvar VAR_TEMP_E, 0
	setvar VAR_TEMP_F, 0
	goto_if_defeated TRAINER_COLE, LavaridgeTown_Gym_1F_EventScript_SetGeraldTempVar
	setvar VAR_TEMP_B, 1
LavaridgeTown_Gym_1F_EventScript_SetGeraldTempVar::
	goto_if_defeated TRAINER_GERALD, LavaridgeTown_Gym_1F_EventScript_SetAxleTempVar
	setvar VAR_TEMP_C, 1
LavaridgeTown_Gym_1F_EventScript_SetAxleTempVar::
	goto_if_defeated TRAINER_AXLE, LavaridgeTown_Gym_1F_EventScript_SetDanielleTempVar
	setvar VAR_TEMP_D, 1
LavaridgeTown_Gym_1F_EventScript_SetDanielleTempVar::
	goto_if_defeated TRAINER_DANIELLE, LavaridgeTown_Gym_1F_EventScript_EndSetTrainerTempVars
	setvar VAR_TEMP_E, 1
LavaridgeTown_Gym_1F_EventScript_EndSetTrainerTempVars::
	return

LavaridgeTown_Gym_1F_EventScript_CheckBuryTrainers::
	goto_if_defeated TRAINER_COLE, LavaridgeTown_Gym_1F_EventScript_CheckBuryGerald
	setobjectmovementtype LOCALID_COLE, MOVEMENT_TYPE_BURIED
LavaridgeTown_Gym_1F_EventScript_CheckBuryGerald::
	goto_if_defeated TRAINER_GERALD, LavaridgeTown_Gym_1F_EventScript_CheckBuryAxle
	setobjectmovementtype LOCALID_GERALD, MOVEMENT_TYPE_BURIED
LavaridgeTown_Gym_1F_EventScript_CheckBuryAxle::
	goto_if_defeated TRAINER_AXLE, LavaridgeTown_Gym_1F_EventScript_CheckBuryDanielle
	setobjectmovementtype LOCALID_AXLE, MOVEMENT_TYPE_BURIED
LavaridgeTown_Gym_1F_EventScript_CheckBuryDanielle::
	goto_if_defeated TRAINER_DANIELLE, LavaridgeTown_Gym_1F_EventScript_EndCheckBuryTrainers
	setobjectmovementtype LOCALID_DANIELLE, MOVEMENT_TYPE_BURIED
LavaridgeTown_Gym_1F_EventScript_EndCheckBuryTrainers::
	return

LavaridgeTown_Gym_1F_EventScript_Flannery::
	trainerbattle_single TRAINER_FLANNERY_1, LavaridgeTown_Gym_1F_Text_FlanneryIntro, LavaridgeTown_Gym_1F_Text_FlanneryDefeat, LavaridgeTown_Gym_1F_EventScript_FlanneryDefeated, NO_MUSIC
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, LavaridgeTown_Gym_1F_EventScript_FlanneryRematch
	goto_if_unset FLAG_RECEIVED_TM_OVERHEAT, LavaridgeTown_Gym_1F_EventScript_GiveOverheat2
	msgbox LavaridgeTown_Gym_1F_Text_FlanneryPostBattle, MSGBOX_DEFAULT
	release
	end

LavaridgeTown_Gym_1F_EventScript_FlanneryDefeated::
	message LavaridgeTown_Gym_1F_Text_ReceivedHeatBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox LavaridgeTown_Gym_1F_Text_ExplainHeatBadgeTakeThis, MSGBOX_DEFAULT
	setflag FLAG_WHITEOUT_TO_LAVARIDGE
	setflag FLAG_DEFEATED_LAVARIDGE_GYM
	setflag FLAG_BADGE04_GET
	addvar VAR_PETALBURG_GYM_STATE, 1
	call_if_eq VAR_PETALBURG_GYM_STATE, 6, Common_EventScript_ReadyPetalburgGymForBattle
	setvar VAR_0x8008, 4
	call Common_EventScript_SetGymTrainers
	setflag FLAG_HIDE_VERDANTURF_TOWN_WANDAS_HOUSE_WALLY
	setvar VAR_LAVARIDGE_TOWN_STATE, 1
	call LavaridgeTown_Gym_1F_EventScript_GiveOverheat
	closemessage
	delay 30
	playfanfare MUS_REGISTER_MATCH_CALL
	msgbox LavaridgeTown_Gym_1F_Text_RegisteredFlannery, MSGBOX_DEFAULT
	waitfanfare
	closemessage
	delay 30
	setflag FLAG_ENABLE_FLANNERY_MATCH_CALL
	release
	end

LavaridgeTown_Gym_1F_EventScript_GiveOverheat2::
	giveitem ITEM_TM_OVERHEAT
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	msgbox LavaridgeTown_Gym_1F_Text_ExplainOverheat, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_OVERHEAT
	release
	end

LavaridgeTown_Gym_1F_EventScript_GiveOverheat::
	giveitem ITEM_TM_OVERHEAT
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_BagIsFull
	msgbox LavaridgeTown_Gym_1F_Text_ExplainOverheat, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_OVERHEAT
	return

LavaridgeTown_Gym_1F_EventScript_FlanneryRematch::
	trainerbattle_rematch_double TRAINER_FLANNERY_1, LavaridgeTown_Gym_1F_Text_FlanneryPreRematch, LavaridgeTown_Gym_1F_Text_FlanneryRematchDefeat, LavaridgeTown_Gym_1F_Text_FlanneryRematchNeedTwoMons
	msgbox LavaridgeTown_Gym_1F_Text_FlanneryPostRematch, MSGBOX_AUTOCLOSE
	end

LavaridgeTown_Gym_1F_EventScript_Cole::
	trainerbattle_lavaridge LOCALID_COLE, TRAINER_COLE, LavaridgeTown_Gym_1F_Text_ColeIntro, LavaridgeTown_Gym_1F_Text_ColeDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript
	end

LavaridgeTown_Gym_EventScript_CheckTrainerScript::
	call LavaridgeTown_Gym_1F_EventScript_SetTrainerTempVars
	release
	special ShouldTryGetTrainerScript
	goto_if_eq VAR_RESULT, 1, EventScript_GotoTrainerScript
	end

LavaridgeTown_Gym_1F_EventScript_Axle::
	trainerbattle_lavaridge LOCALID_AXLE, TRAINER_AXLE, LavaridgeTown_Gym_1F_Text_AxleIntro, LavaridgeTown_Gym_1F_Text_AxleDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript
	msgbox LavaridgeTown_Gym_1F_Text_AxlePostBattle, MSGBOX_AUTOCLOSE
	end

LavaridgeTown_Gym_B1F_EventScript_Keegan::
	trainerbattle_lavaridge LOCALID_KEEGAN, TRAINER_KEEGAN, LavaridgeTown_Gym_B1F_Text_KeeganIntro, LavaridgeTown_Gym_B1F_Text_KeeganDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript
	msgbox LavaridgeTown_Gym_B1F_Text_KeeganPostBattle, MSGBOX_AUTOCLOSE
	end

LavaridgeTown_Gym_1F_EventScript_Danielle::
	trainerbattle_lavaridge LOCALID_DANIELLE, TRAINER_DANIELLE, LavaridgeTown_Gym_1F_Text_DanielleIntro, LavaridgeTown_Gym_1F_Text_DanielleDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript
	msgbox LavaridgeTown_Gym_1F_Text_DaniellePostBattle, MSGBOX_AUTOCLOSE
	end

LavaridgeTown_Gym_1F_EventScript_Gerald::
	trainerbattle_lavaridge LOCALID_GERALD, TRAINER_GERALD, LavaridgeTown_Gym_1F_Text_GeraldIntro, LavaridgeTown_Gym_1F_Text_GeraldDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript
	msgbox LavaridgeTown_Gym_1F_Text_GeraldPostBattle, MSGBOX_AUTOCLOSE
	end

LavaridgeTown_Gym_B1F_EventScript_Jace::
	trainerbattle_lavaridge LOCALID_JACE, TRAINER_JACE, LavaridgeTown_Gym_B1F_Text_JaceIntro, LavaridgeTown_Gym_B1F_Text_JaceDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript
	msgbox LavaridgeTown_Gym_B1F_Text_JacePostBattle, MSGBOX_AUTOCLOSE
	end

LavaridgeTown_Gym_B1F_EventScript_Jeff::
	trainerbattle_lavaridge LOCALID_JEFF, TRAINER_JEFF, LavaridgeTown_Gym_B1F_Text_JeffIntro, LavaridgeTown_Gym_B1F_Text_JeffDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript
	msgbox LavaridgeTown_Gym_B1F_Text_JeffPostBattle, MSGBOX_AUTOCLOSE
	end

LavaridgeTown_Gym_B1F_EventScript_Eli::
	trainerbattle_lavaridge LOCALID_ELI, TRAINER_ELI, LavaridgeTown_Gym_B1F_Text_EliIntro, LavaridgeTown_Gym_B1F_Text_EliDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript
	msgbox LavaridgeTown_Gym_B1F_Text_EliPostBattle, MSGBOX_AUTOCLOSE
	end

LavaridgeTown_Gym_1F_EventScript_GymGuide::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_LAVARIDGE_GYM, LavaridgeTown_Gym_1F_EventScript_GymGuidePostVictory
	msgbox LavaridgeTown_Gym_1F_Text_GymGuideAdvice, MSGBOX_DEFAULT
	release
	end

LavaridgeTown_Gym_1F_EventScript_GymGuidePostVictory::
	msgbox LavaridgeTown_Gym_1F_Text_GymGuidePostVictory, MSGBOX_DEFAULT
	release
	end

LavaridgeTown_Gym_1F_EventScript_LeftGymStatue::
	lockall
	goto_if_set FLAG_BADGE04_GET, LavaridgeTown_Gym_1F_EventScript_GymStatueCertified
	goto LavaridgeTown_Gym_1F_EventScript_GymStatue
	end

LavaridgeTown_Gym_1F_EventScript_RightGymStatue::
	lockall
	goto_if_set FLAG_BADGE04_GET, LavaridgeTown_Gym_1F_EventScript_GymStatueCertified
	goto LavaridgeTown_Gym_1F_EventScript_GymStatue
	end

LavaridgeTown_Gym_1F_EventScript_GymStatueCertified::
	msgbox LavaridgeTown_Gym_1F_Text_GymStatueCertified, MSGBOX_DEFAULT
	releaseall
	end

LavaridgeTown_Gym_1F_EventScript_GymStatue::
	msgbox LavaridgeTown_Gym_1F_Text_GymStatue, MSGBOX_DEFAULT
	releaseall
	end

LavaridgeTown_Gym_1F_Text_GymGuideAdvice:
	.string "¡Ey! ¿Cómo va todo, futuro\n"
	.string "Campeón {PLAYER}?\p"
	.string "Candela, la Líder de Lavacalda,\n"
	.string "usa Pokémon de tipo FUEGO.\p"
	.string "Su pasión por los Pokémon arde con\n"
	.string "más fuerza y calor que un volcán.\p"
	.string "¡No te acerques o te quemarás!\n"
	.string "¡Échale agua y ve a por todas!$"

LavaridgeTown_Gym_1F_Text_GymGuidePostVictory:
	.string "¡Uau! ¡Menudo combate más ardiente!$"

LavaridgeTown_Gym_1F_Text_ColeIntro:
	.string "¡Ayayayayay!\n"
	.string "¡Madre mía, qué calor!$"

LavaridgeTown_Gym_1F_Text_ColeDefeat:
	.string "El sudor en los ojos no me deja ver…$"

LavaridgeTown_Gym_1F_Text_ColePostBattle:
	.string "Enterrarse en arena caliente mejora\n"
	.string "la circulación.\p"
	.string "Viene genial para aliviar el dolor\n"
	.string "de las articulaciones.$"

LavaridgeTown_Gym_1F_Text_AxleIntro:
	.string "Intento quitarme el estrés.\n"
	.string "¡No vengas tú a estresarme más!$"

LavaridgeTown_Gym_1F_Text_AxleDefeat:
	.string "¡Espero que Candela te abrase bien!$"

LavaridgeTown_Gym_1F_Text_AxlePostBattle:
	.string "Ufff… Buf…\p"
	.string "Si pasas demasiado tiempo bajo la\n"
	.string "arena caliente, te deja baldado…$"

LavaridgeTown_Gym_B1F_Text_KeeganIntro:
	.string "Ya debes de estar cansado.\n"
	.string "Te apetecería descansar en la\l"
	.string "arena caliente, ¿a que sí?\p"
	.string "Pero debes saber que mantener la\n"
	.string "fuerza de voluntad es vital para\l"
	.string "todo Entrenador.$"

LavaridgeTown_Gym_B1F_Text_KeeganDefeat:
	.string "Si juegas con fuego, te quemas…$"

LavaridgeTown_Gym_B1F_Text_KeeganPostBattle:
	.string "Tu destreza es real…\n"
	.string "Pero nuestra Líder, Candela,\l"
	.string "es fuerte.\p"
	.string "Si no tienes cuidado, te vas a\n"
	.string "quemar de verdad.$"

LavaridgeTown_Gym_1F_Text_GeraldIntro:
	.string "¿Aguantarán tus Pokémon\n"
	.string "392 grados de calor?$"

LavaridgeTown_Gym_1F_Text_GeraldDefeat:
	.string "No ardió con suficiente fuerza…$"

LavaridgeTown_Gym_1F_Text_GeraldPostBattle:
	.string "La temperatura del magma es de\n"
	.string "392 grados.\p"
	.string "Tus Pokémon me han vencido, así que\n"
	.string "aguantarían en el magma fácilmente.$"

LavaridgeTown_Gym_1F_Text_DanielleIntro:
	.string "Mmm…\n"
	.string "Vale, lucharé contigo.$"

LavaridgeTown_Gym_1F_Text_DanielleDefeat:
	.string "Oh, pero si eres demasiado fuerte.$"

LavaridgeTown_Gym_1F_Text_DaniellePostBattle:
	.string "Voy a ser una Entrenadora guapa y\n"
	.string "fuerte como Candela.$"

LavaridgeTown_Gym_B1F_Text_JaceIntro:
	.string "¡Venga, espabila!\n"
	.string "¡Vamos antes de que me enfríe!$"

LavaridgeTown_Gym_B1F_Text_JaceDefeat:
	.string "Hace tanto calor y, sin embargo,\n"
	.string "tengo el corazón helado…$"

LavaridgeTown_Gym_B1F_Text_JacePostBattle:
	.string "Con ese espíritu de lucha que arde\n"
	.string "en tu interior, puede que tengas\l"
	.string "alguna opción ante nuestra Líder.$"

LavaridgeTown_Gym_B1F_Text_JeffIntro:
	.string "¿Ves cómo arden las llamas?\n"
	.string "¡Se avivan presagiando mi victoria!$"

LavaridgeTown_Gym_B1F_Text_JeffDefeat:
	.string "Algo no salió bien.$"

LavaridgeTown_Gym_B1F_Text_JeffPostBattle:
	.string "Bueno, ¿y qué? ¿Y qué pasa?\n"
	.string "¡Sé andar descalzo sobre brasas!\p"
	.string "…¡Ni se te ocurra intentarlo!$"

LavaridgeTown_Gym_B1F_Text_EliIntro:
	.string "Aunque me encantan las montañas,\n"
	.string "me gustan sobre todo los volcanes.$"

LavaridgeTown_Gym_B1F_Text_EliDefeat:
	.string "Bueno, parece que perdí sin haber\n"
	.string "dominado el combate ni un segundo.$"

LavaridgeTown_Gym_B1F_Text_EliPostBattle:
	.string "Me quedo aquí porque me hice fan\n"
	.string "del poder de Candela.\p"
	.string "Je, je, je.$"

LavaridgeTown_Gym_1F_Text_FlanneryIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Candela:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Bienvenido… No, espera.\p"
	.string "¡Enclenque Entrenador, qué alegría\n"
	.string "ver que has llegado hasta aquí!\p"
	.string "Se me ha encomendado el…\n"
	.string "No, espera.\p"
	.string "¡Soy Candela, y soy la Líder\n"
	.string "de este Gimnasio!\p"
	.string "Eh…\n"
	.string "¡No te atrevas a subestimarme,\l"
	.string "aunque lleve poco tiempo de Líder!\p"
	.string "Con la técnica heredada de mi\n"
	.string "abuelo, te… eh… ¡demostraré los\l"
	.string "ardientes ataques de esta tierra!$"

LavaridgeTown_Gym_1F_Text_FlanneryDefeat:
	.string "Oh…\n"
	.string "Creo que me forcé demasiado…\p"
	.string "Yo… hace muy poco que me hice\n"
	.string "Líder de Gimnasio.\p"
	.string "Me esforcé demasiado en ser alguien\n"
	.string "que no soy.\p"
	.string "Debo hacer las cosas a mi manera.\n"
	.string "Si no, mis Pokémon se confundirán.\p"
	.string "Gracias por enseñármelo.\n"
	.string "Por eso, te mereces esto.$"

LavaridgeTown_Gym_1F_Text_ReceivedHeatBadge:
	.string "{PLAYER} recibió la Medalla Calor\n"
	.string "de manos de Candela.$"

LavaridgeTown_Gym_1F_Text_ExplainHeatBadgeTakeThis:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Candela:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Con la Medalla Calor, todos\n"
	.string "los Pokémon hasta el nivel 50,\l"
	.string "incluso los de intercambio, te\l"
	.string "obedecerán sin rechistar.\p"
	.string "Además, permite usar la MO FUERZA\n"
	.string "fuera de los combates.\p"
	.string "Es una muestra de mi gratitud.\n"
	.string "¡No te cortes y cógela!$"

LavaridgeTown_Gym_1F_Text_ExplainOverheat:
	.string "Esa MT50 contiene SOFOCO.\p"
	.string "Ese movimiento causa un daño enorme\n"
	.string "al rival.\p"
	.string "Pero también baja mucho el AT. ESP.\n"
	.string "del Pokémon que lo usa. Puede no\l"
	.string "ser ideal para combates largos.$"

LavaridgeTown_Gym_1F_Text_RegisteredFlannery:
	.string "Registraste a Candela, la Líder\n"
	.string "de Gimnasio, en el PokéNav.$"

LavaridgeTown_Gym_1F_Text_FlanneryPostBattle:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Candela:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Tu fuerza me recuerda a\n"
	.string "alguien…\p"
	.string "¡Ah, ya sé! Combates igual que\n"
	.string "Norman, el Líder de Ciudad Petalia.$"

LavaridgeTown_Gym_1F_Text_GymStatue:
	.string "GIMNASIO POKÉMON de Lavacalda$"

LavaridgeTown_Gym_1F_Text_GymStatueCertified:
	.string "GIMNASIO POKÉMON de Lavacalda\p"
	.string "Certificados por Candela:\n"
	.string "{PLAYER}$"

LavaridgeTown_Gym_1F_Text_FlanneryPreRematch:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Candela:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Perder un combate no va a\n"
	.string "desanimarme.\p"
	.string "Me encantan los Pokémon.\n"
	.string "Me encanta combatir.\l"
	.string "¡Y… me encanta este Gimnasio!\p"
	.string "¡Intercambiemos ataques ardientes\n"
	.string "en otro combate!$"

LavaridgeTown_Gym_1F_Text_FlanneryRematchDefeat:
	.string "¡Uf!\n"
	.string "¡A punto de entrar en erupción!$"

LavaridgeTown_Gym_1F_Text_FlanneryPostRematch:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Candela:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} He perdido el combate,\n"
	.string "pero estoy más que satisfecha.\p"
	.string "No suele darse un combate tan\n"
	.string "ardiente como este.\p"
	.string "¡Repitamos uno así en otra\n"
	.string "ocasión!$"

LavaridgeTown_Gym_1F_Text_FlanneryRematchNeedTwoMons:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Candela:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Perder un combate no va a\n"
	.string "desanimarme.\p"
	.string "Me encantan los Pokémon.\n"
	.string "Me encanta combatir.\l"
	.string "¡Y… me encanta este Gimnasio!\p"
	.string "¡Intercambiemos ataques ardientes\n"
	.string "en otro combate!\p"
	.string "Ah, espera. ¿Solo tienes un Pokémon\n"
	.string "que pueda combatir?\p"
	.string "Siento decírtelo, pero cuando vengas\n"
	.string "a verme, trae al menos dos Pokémon.$"
