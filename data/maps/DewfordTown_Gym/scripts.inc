DewfordTown_Gym_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, DewfordTown_Gym_OnTransition
	.byte 0

DewfordTown_Gym_OnTransition:
	call DewfordTown_Gym_EventScript_SetFlashLevel
	end

DewfordTown_Gym_EventScript_SetFlashLevel::
	goto_if_defeated TRAINER_BRAWLY_1, DewfordTown_Gym_EventScript_SetLightsOn
	call DewfordTown_Gym_EventScript_CountTrainersDefeated
	copyvar VAR_0x8001, VAR_0x8000
	goto_if_eq VAR_0x8000, 0, DewfordTown_Gym_EventScript_SetFlashLevel7
	goto_if_eq VAR_0x8000, 1, DewfordTown_Gym_EventScript_SetFlashLevel6
	goto_if_eq VAR_0x8000, 2, DewfordTown_Gym_EventScript_SetFlashLevel5
	goto_if_eq VAR_0x8000, 3, DewfordTown_Gym_EventScript_SetFlashLevel4
	goto_if_eq VAR_0x8000, 4, DewfordTown_Gym_EventScript_SetFlashLevel3
	goto_if_eq VAR_0x8000, 5, DewfordTown_Gym_EventScript_SetFlashLevel2
	goto DewfordTown_Gym_EventScript_SetFlashLevel1

DewfordTown_Gym_EventScript_SetLightsOn::
	setflashlevel 0
	return

@ Brightest
DewfordTown_Gym_EventScript_SetFlashLevel1::
	setflashlevel 1
	return

DewfordTown_Gym_EventScript_SetFlashLevel2::
	setflashlevel 2
	return

DewfordTown_Gym_EventScript_SetFlashLevel3::
	setflashlevel 3
	return

DewfordTown_Gym_EventScript_SetFlashLevel4::
	setflashlevel 4
	return

DewfordTown_Gym_EventScript_SetFlashLevel5::
	setflashlevel 5
	return

DewfordTown_Gym_EventScript_SetFlashLevel6::
	setflashlevel 6
	return

@ Darkest
DewfordTown_Gym_EventScript_SetFlashLevel7::
	setflashlevel 7
	return

DewfordTown_Gym_EventScript_BrightenRoom::
	call DewfordTown_Gym_EventScript_CountTrainersDefeated
	nop1
	goto_if_eq VAR_0x8000, VAR_0x8001, DewfordTown_Gym_EventScript_NoLightChange
	copyvar VAR_0x8001, VAR_0x8000
	goto_if_eq VAR_0x8000, 1, DewfordTown_Gym_EventScript_AnimateFlash1Trainer
	goto_if_eq VAR_0x8000, 2, DewfordTown_Gym_EventScript_AnimateFlash2Trainers
	goto_if_eq VAR_0x8000, 3, DewfordTown_Gym_EventScript_AnimateFlash3Trainers
	goto_if_eq VAR_0x8000, 4, DewfordTown_Gym_EventScript_AnimateFlash4Trainers
	goto_if_eq VAR_0x8000, 5, DewfordTown_Gym_EventScript_AnimateFlash5Trainers
	goto_if_eq VAR_0x8000, 6, DewfordTown_Gym_EventScript_AnimateFlash6Trainers

DewfordTown_Gym_EventScript_NoLightChange::
	return

@ NOTE: A little confusingly, a larger animateflash param value is a smaller flash radius
DewfordTown_Gym_EventScript_AnimateFlash1Trainer::
	playse SE_SWITCH
	animateflash 6
	call DewfordTown_Gym_EventScript_SetFlashLevel
	return

DewfordTown_Gym_EventScript_AnimateFlash2Trainers::
	playse SE_SWITCH
	animateflash 5
	call DewfordTown_Gym_EventScript_SetFlashLevel
	return

DewfordTown_Gym_EventScript_AnimateFlash3Trainers::
	playse SE_SWITCH
	animateflash 4
	call DewfordTown_Gym_EventScript_SetFlashLevel
	return

DewfordTown_Gym_EventScript_AnimateFlash4Trainers::
	playse SE_SWITCH
	animateflash 3
	call DewfordTown_Gym_EventScript_SetFlashLevel
	return

DewfordTown_Gym_EventScript_AnimateFlash5Trainers::
	playse SE_SWITCH
	animateflash 2
	call DewfordTown_Gym_EventScript_SetFlashLevel
	return

DewfordTown_Gym_EventScript_AnimateFlash6Trainers::
	playse SE_SWITCH
	animateflash 1
	call DewfordTown_Gym_EventScript_SetFlashLevel
	return

DewfordTown_Gym_EventScript_AnimateFlashFullBrightness::
	playse SE_SWITCH
	animateflash 0
	call DewfordTown_Gym_EventScript_SetFlashLevel
	return

DewfordTown_Gym_EventScript_CountTrainersDefeated::
	setvar VAR_0x8000, 0
	goto_if_not_defeated TRAINER_TAKAO, DewfordTown_Gym_EventScript_CheckJocelyn
	addvar VAR_0x8000, 1
DewfordTown_Gym_EventScript_CheckJocelyn::
	goto_if_not_defeated TRAINER_JOCELYN, DewfordTown_Gym_EventScript_CheckLaura
	addvar VAR_0x8000, 1
DewfordTown_Gym_EventScript_CheckLaura::
	goto_if_not_defeated TRAINER_LAURA, DewfordTown_Gym_EventScript_CheckBrenden
	addvar VAR_0x8000, 1
DewfordTown_Gym_EventScript_CheckBrenden::
	goto_if_not_defeated TRAINER_BRENDEN, DewfordTown_Gym_EventScript_CheckCristian
	addvar VAR_0x8000, 1
DewfordTown_Gym_EventScript_CheckCristian::
	goto_if_not_defeated TRAINER_CRISTIAN, DewfordTown_Gym_EventScript_CheckLilith
	addvar VAR_0x8000, 1
DewfordTown_Gym_EventScript_CheckLilith::
	goto_if_not_defeated TRAINER_LILITH, DewfordTown_Gym_EventScript_StopCountingTrainers
	addvar VAR_0x8000, 1
DewfordTown_Gym_EventScript_StopCountingTrainers::
	return

DewfordTown_Gym_EventScript_Brawly::
	trainerbattle_single TRAINER_BRAWLY_1, DewfordTown_Gym_Text_BrawlyIntro, DewfordTown_Gym_Text_BrawlyDefeat, DewfordTown_Gym_EventScript_BrawlyDefeated, NO_MUSIC
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, DewfordTown_Gym_EventScript_BrawlyRematch
	goto_if_unset FLAG_RECEIVED_TM_BULK_UP, DewfordTown_Gym_EventScript_GiveBulkUp2
	msgbox DewfordTown_Gym_Text_BrawlyPostBattle, MSGBOX_DEFAULT
	release
	end

DewfordTown_Gym_EventScript_BrawlyDefeated::
	call DewfordTown_Gym_EventScript_AnimateFlashFullBrightness
	message DewfordTown_Gym_Text_ReceivedKnuckleBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox DewfordTown_Gym_Text_KnuckleBadgeInfoTakeThis, MSGBOX_DEFAULT
	setflag FLAG_DEFEATED_DEWFORD_GYM
	setflag FLAG_BADGE02_GET
	addvar VAR_PETALBURG_GYM_STATE, 1
	call_if_eq VAR_PETALBURG_GYM_STATE, 6, Common_EventScript_ReadyPetalburgGymForBattle
	setvar VAR_0x8008, 2
	call Common_EventScript_SetGymTrainers
	call DewfordTown_Gym_EventScript_GiveBulkUp
	closemessage
	delay 30
	playfanfare MUS_REGISTER_MATCH_CALL
	msgbox DewfordTown_Gym_Text_RegisteredBrawly, MSGBOX_DEFAULT
	waitfanfare
	closemessage
	delay 30
	setflag FLAG_ENABLE_BRAWLY_MATCH_CALL
	setvar VAR_ROXANNE_CALL_STEP_COUNTER, 0
	setflag FLAG_ENABLE_ROXANNE_FIRST_CALL
	release
	end

DewfordTown_Gym_EventScript_GiveBulkUp::
	giveitem ITEM_TM_BULK_UP
	goto_if_eq VAR_RESULT, 0, Common_EventScript_BagIsFull
	msgbox DewfordTown_Gym_Text_ExplainBulkUp, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_BULK_UP
	return

DewfordTown_Gym_EventScript_GiveBulkUp2:
	giveitem ITEM_TM_BULK_UP
	goto_if_eq VAR_RESULT, 0, Common_EventScript_ShowBagIsFull
	msgbox DewfordTown_Gym_Text_ExplainBulkUp, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_BULK_UP
	release
	end

DewfordTown_Gym_EventScript_BrawlyRematch::
	trainerbattle_rematch_double TRAINER_BRAWLY_1, DewfordTown_Gym_Text_BrawlyPreRematch, DewfordTown_Gym_Text_BrawlyRematchDefeat, DewfordTown_Gym_Text_BrawlyRematchNeedTwoMons
	msgbox DewfordTown_Gym_Text_BrawlyPostRematch, MSGBOX_AUTOCLOSE
	end

DewfordTown_Gym_EventScript_Takao::
	trainerbattle_single TRAINER_TAKAO, DewfordTown_Gym_Text_TakaoIntro, DewfordTown_Gym_Text_TakaoDefeat, DewfordTown_Gym_EventScript_TakaoBrightenRoom
	msgbox DewfordTown_Gym_Text_TakaoPostBattle, MSGBOX_AUTOCLOSE
	end

DewfordTown_Gym_EventScript_TakaoBrightenRoom::
	call DewfordTown_Gym_EventScript_BrightenRoom
	release
	end

DewfordTown_Gym_EventScript_Jocelyn::
	trainerbattle_single TRAINER_JOCELYN, DewfordTown_Gym_Text_JocelynIntro, DewfordTown_Gym_Text_JocelynDefeat, DewfordTown_Gym_EventScript_JocelynBrightenRoom
	msgbox DewfordTown_Gym_Text_JocelynPostBattle, MSGBOX_AUTOCLOSE
	end

DewfordTown_Gym_EventScript_JocelynBrightenRoom::
	call DewfordTown_Gym_EventScript_BrightenRoom
	release
	end

DewfordTown_Gym_EventScript_Laura::
	trainerbattle_single TRAINER_LAURA, DewfordTown_Gym_Text_LauraIntro, DewfordTown_Gym_Text_LauraDefeat, DewfordTown_Gym_EventScript_LauraBrightenRoom
	msgbox DewfordTown_Gym_Text_LauraPostBattle, MSGBOX_AUTOCLOSE
	end

DewfordTown_Gym_EventScript_LauraBrightenRoom::
	call DewfordTown_Gym_EventScript_BrightenRoom
	release
	end

DewfordTown_Gym_EventScript_Brenden::
	trainerbattle_single TRAINER_BRENDEN, DewfordTown_Gym_Text_BrendenIntro, DewfordTown_Gym_Text_BrendenDefeat, DewfordTown_Gym_EventScript_BrendenBrightenRoom
	msgbox DewfordTown_Gym_Text_BrendenPostBattle, MSGBOX_AUTOCLOSE
	end

DewfordTown_Gym_EventScript_BrendenBrightenRoom::
	call DewfordTown_Gym_EventScript_BrightenRoom
	release
	end

DewfordTown_Gym_EventScript_Cristian::
	trainerbattle_single TRAINER_CRISTIAN, DewfordTown_Gym_Text_CristianIntro, DewfordTown_Gym_Text_CristianDefeat, DewfordTown_Gym_EventScript_CristianBrightenRoom
	msgbox DewfordTown_Gym_Text_CristianPostBattle, MSGBOX_AUTOCLOSE
	end

DewfordTown_Gym_EventScript_CristianBrightenRoom::
	call DewfordTown_Gym_EventScript_BrightenRoom
	release
	end

DewfordTown_Gym_EventScript_Lilith::
	trainerbattle_single TRAINER_LILITH, DewfordTown_Gym_Text_LilithIntro, DewfordTown_Gym_Text_LilithDefeat, DewfordTown_Gym_EventScript_LilithBrightenRoom
	msgbox DewfordTown_Gym_Text_LilithPostBattle, MSGBOX_AUTOCLOSE
	end

DewfordTown_Gym_EventScript_LilithBrightenRoom::
	call DewfordTown_Gym_EventScript_BrightenRoom
	release
	end

DewfordTown_Gym_EventScript_GymGuide::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_DEWFORD_GYM, DewfordTown_Gym_EventScript_GymGuidePostVictory
	msgbox DewfordTown_Gym_Text_GymGuideAdvice, MSGBOX_DEFAULT
	release
	end

DewfordTown_Gym_EventScript_GymGuidePostVictory::
	msgbox DewfordTown_Gym_Text_GymGuidePostVictory, MSGBOX_DEFAULT
	release
	end

DewfordTown_Gym_EventScript_LeftGymStatue::
	lockall
	goto_if_set FLAG_BADGE02_GET, DewfordTown_Gym_EventScript_GymStatueCertified
	goto DewfordTown_Gym_EventScript_GymStatue
	end

DewfordTown_Gym_EventScript_RightGymStatue::
	lockall
	goto_if_set FLAG_BADGE02_GET, DewfordTown_Gym_EventScript_GymStatueCertified
	goto DewfordTown_Gym_EventScript_GymStatue
	end

DewfordTown_Gym_EventScript_GymStatueCertified::
	msgbox DewfordTown_Gym_Text_GymStatueCertified, MSGBOX_DEFAULT
	releaseall
	end

DewfordTown_Gym_EventScript_GymStatue::
	msgbox DewfordTown_Gym_Text_GymStatue, MSGBOX_DEFAULT
	releaseall
	end

DewfordTown_Gym_Text_GymGuideAdvice:
	.string "¡Eh! ¿Qué tal vas, aspirante a\n"
	.string "Campeón {PLAYER}?\p"
	.string "Marcial, el Líder de Azuliza, usa\n"
	.string "Pokémon de tipo LUCHA.\p"
	.string "Enfrentarse a él con Pokémon de\n"
	.string "tipo NORMAL es buscarse problemas.\p"
	.string "Los Pokémon de tipo LUCHA machacan\n"
	.string "a los de tipo NORMAL, así que\l"
	.string "¡ten mucho cuidado!\p"
	.string "Por si fuera poco, el gimnasio está\n"
	.string "tan oscuro como el fondo del mar.\p"
	.string "Pero se irá iluminando al vencer a\n"
	.string "los Entrenadores que haya.\p"
	.string "¡Venga, a por todas!$"

DewfordTown_Gym_Text_GymGuidePostVictory:
	.string "¡Guau! ¡Ahora esto brilla demasiado!\p"
	.string "¡Tu futuro también es muy brillante!$"

DewfordTown_Gym_Text_TakaoIntro:
	.string "¡La fuerza manda!\n"
	.string "¡Ven aquí!$"

DewfordTown_Gym_Text_TakaoDefeat:
	.string "Me faltó fuerza…$"

DewfordTown_Gym_Text_TakaoPostBattle:
	.string "¡Tu destreza venció a mi fuerza!\n"
	.string "¡Tu técnica es admirable!$"

DewfordTown_Gym_Text_JocelynIntro:
	.string "¡No hace falta que intervenga\n"
	.string "Marcial!\p"
	.string "¡Te aplastaré yo!$"

DewfordTown_Gym_Text_JocelynDefeat:
	.string "Pero… ¿cómo?\n"
	.string "¿Cómo he podido perder tan fácil?$"

DewfordTown_Gym_Text_JocelynPostBattle:
	.string "Esta derrota no caerá en saco roto.\n"
	.string "¡Me motivará para entrenar más duro!\p"
	.string "Algún día seré Líder de Gimnasio…\p"
	.string "¡No, seré la Campeona de la Liga\n"
	.string "Pokémon!$"

DewfordTown_Gym_Text_LauraIntro:
	.string "¡No te atrevas a subestimarme!\n"
	.string "¡Si lloras luego, no será culpa mía!$"

DewfordTown_Gym_Text_LauraDefeat:
	.string "¡Buaaaaaaah!\n"
	.string "¡He perdido!$"

DewfordTown_Gym_Text_LauraPostBattle:
	.string "Combato a oscuras para endurecer\n"
	.string "mi espíritu.\p"
	.string "Pero con tanta oscuridad, nunca\n"
	.string "puedo ver la cara de Marcial…$"

DewfordTown_Gym_Text_LilithIntro:
	.string "Jijiji…\n"
	.string "¿Vas dando tumbos en la oscuridad?$"

DewfordTown_Gym_Text_LilithDefeat:
	.string "Ay, tú…\n"
	.string "¡No quiero ni verte!$"

DewfordTown_Gym_Text_LilithPostBattle:
	.string "¡Te mereces perderte y acabar\n"
	.string "de nuevo en la entrada!$"

DewfordTown_Gym_Text_BrendenIntro:
	.string "¡Te enseñaré las agallas de todo\n"
	.string "un lobo de mar!$"

DewfordTown_Gym_Text_BrendenDefeat:
	.string "¿Cómo ha pasado esto?\n"
	.string "¡No es propio de mí perder así!$"

DewfordTown_Gym_Text_BrendenPostBattle:
	.string "¡Pues sí! Eres digno de ver\n"
	.string "a nuestro Líder de Gimnasio.$"

DewfordTown_Gym_Text_CristianIntro:
	.string "¡Si pretendes pasar, tendrás que\n"
	.string "hacerlo por encima de mí!$"

DewfordTown_Gym_Text_CristianDefeat:
	.string "¡Grrrrr!\n"
	.string "¡Completamente superado!$"

DewfordTown_Gym_Text_CristianPostBattle:
	.string "¡Tú ganas!\n"
	.string "¡Ve a por esa medalla!$"

DewfordTown_Gym_Text_BrawlyIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Marcial:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Soy Marcial!\n"
	.string "¡El Líder del Gimnasio de Azuliza!\p"
	.string "¡Me he curtido en las fieras olas\n"
	.string "de esta zona y me he fortalecido\l"
	.string "en esta cueva tenebrosa!\p"
	.string "¿Así que querías desafiarme?\n"
	.string "¡Veamos de qué pasta estás hecho!$"

DewfordTown_Gym_Text_BrawlyDefeat:
	.string "¡Vaya, qué pasada! ¡Has levantado\n"
	.string "más olas de las que esperaba!\p"
	.string "¡Me has barrido del mapa!\p"
	.string "Vale, me rindo.\n"
	.string "¡Toma esta medalla de gimnasio!$"

DewfordTown_Gym_Text_ReceivedKnuckleBadge:
	.string "{PLAYER} recibió la Medalla Puño\n"
	.string "de manos de Marcial.$"

DewfordTown_Gym_Text_KnuckleBadgeInfoTakeThis:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Marcial:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Con la Medalla Puño, todos\n"
	.string "los Pokémon hasta el Nv. 30, incluso\l"
	.string "los de intercambio, te obedecerán.\p"
	.string "Además, podrás usar la MO DESTELLO\n"
	.string "fuera de combate.\p"
	.string "Si quieres, usa también esta\n"
	.string "MÁQUINA TÉCNICA.$"

DewfordTown_Gym_Text_ExplainBulkUp:
	.string "Esa MT08 contiene CORPULENCIA.\p"
	.string "Es un movimiento que sube tanto el\n"
	.string "ATAQUE como la DEFENSA.\p"
	.string "… … … … … …$"

DewfordTown_Gym_Text_RegisteredBrawly:
	.string "Registrado el Líder de Gimnasio\n"
	.string "Marcial en el PokéNav.$"

DewfordTown_Gym_Text_BrawlyPostBattle:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Marcial:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Tu talento se volverá una\n"
	.string "ola gigante que causará asombro\l"
	.string "entre todos los Entrenadores!$"

DewfordTown_Gym_Text_GymStatue:
	.string "GIMNASIO POKéMON de Pueblo Azuliza$"

DewfordTown_Gym_Text_GymStatueCertified:
	.string "GIMNASIO POKéMON de Pueblo Azuliza\p"
	.string "Entrenadores certificados por Marcial:\n"
	.string "{PLAYER}$"

DewfordTown_Gym_Text_BrawlyPreRematch:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Marcial:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Una ola se retira, pero\n"
	.string "siempre acaba volviendo a la orilla.\p"
	.string "Un talento enorme como el tuyo…\n"
	.string "¡Sabía que volverías!\p"
	.string "¡Enséñame hasta dónde has llegado!$"

DewfordTown_Gym_Text_BrawlyRematchDefeat:
	.string "¡Guau!\n"
	.string "¡Barrido otra vez!$"

DewfordTown_Gym_Text_BrawlyPostRematch:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Marcial:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Combatir es inmenso y\n"
	.string "profundo. No se le ve el fondo.\l"
	.string "¡Igual que el mar de Hoenn!$"

DewfordTown_Gym_Text_BrawlyRematchNeedTwoMons:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Marcial:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Una ola se retira, pero\n"
	.string "siempre acaba volviendo a la orilla.\p"
	.string "Un talento enorme como el tuyo…\n"
	.string "¡Sabía que volverías!\p"
	.string "¿Eh? Solo tienes un Pokémon\n"
	.string "listo para combatir.\p"
	.string "Lo siento, pero vuelve con\n"
	.string "al menos dos Pokémon.$"
