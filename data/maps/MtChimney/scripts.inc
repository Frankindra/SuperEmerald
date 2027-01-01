MtChimney_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, MtChimney_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, MtChimney_OnTransition
	.byte 0

MtChimney_OnTransition:
	setvar VAR_JAGGED_PASS_ASH_WEATHER, 1
	end

MtChimney_OnResume:
	setstepcallback STEP_CB_ASH
	end

MtChimney_EventScript_Archie::
	lock
	faceplayer
	call_if_unset FLAG_EVIL_LEADER_PLEASE_STOP, MtChimney_EventScript_ArchieGoStopTeamMagma
	call_if_set FLAG_EVIL_LEADER_PLEASE_STOP, MtChimney_EventScript_ArchieBusyFighting
	closemessage
	applymovement LOCALID_MT_CHIMNEY_ARCHIE, Common_Movement_FaceOriginalDirection
	waitmovement 0
	setflag FLAG_EVIL_LEADER_PLEASE_STOP
	release
	end

MtChimney_EventScript_ArchieGoStopTeamMagma::
	msgbox MtChimney_Text_ArchieGoStopTeamMagma, MSGBOX_DEFAULT
	return

MtChimney_EventScript_ArchieBusyFighting::
	msgbox MtChimney_Text_ArchieIHaveMyHandsFull, MSGBOX_DEFAULT
	return

MtChimney_EventScript_Maxie::
	lockall
	playbgm MUS_ENCOUNTER_MAGMA, FALSE
	msgbox MtChimney_Text_MeteoriteWillActivateVolcano, MSGBOX_DEFAULT
	applymovement LOCALID_MT_CHIMNEY_MAXIE, Common_Movement_FacePlayer
	waitmovement 0
	playse SE_PIN
	applymovement LOCALID_MT_CHIMNEY_MAXIE, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_MT_CHIMNEY_MAXIE, Common_Movement_Delay48
	waitmovement 0
	msgbox MtChimney_Text_MaxieIntro, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_MAXIE_MT_CHIMNEY, MtChimney_Text_MaxieDefeat
	msgbox MtChimney_Text_MaxieYouHaventSeenLastOfMagma, MSGBOX_DEFAULT
	closemessage
	delay 30
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_MT_CHIMNEY_MAXIE
	removeobject LOCALID_MT_CHIMNEY_MAGMA_GRUNT_1
	removeobject LOCALID_MT_CHIMNEY_TABITHA
	removeobject LOCALID_MT_CHIMNEY_MAGMA_GRUNT_2
	setflag FLAG_HIDE_MT_CHIMNEY_TEAM_MAGMA
	fadescreenswapbuffers FADE_FROM_BLACK
	setobjectxyperm LOCALID_MT_CHIMNEY_ARCHIE, 10, 12
	addobject LOCALID_MT_CHIMNEY_ARCHIE
	call_if_eq VAR_FACING, DIR_EAST, MtChimney_EventScript_ArchieApproachPlayerEast
	call_if_eq VAR_FACING, DIR_NORTH, MtChimney_EventScript_ArchieApproachPlayerNorth
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	msgbox MtChimney_Text_ArchieThankYou, MSGBOX_DEFAULT
	closemessage
	call_if_eq VAR_FACING, DIR_EAST, MtChimney_EventScript_ArchieExitEast
	call_if_eq VAR_FACING, DIR_NORTH, MtChimney_EventScript_ArchieExitNorth
	removeobject LOCALID_MT_CHIMNEY_ARCHIE
	setflag FLAG_HIDE_MT_CHIMNEY_TEAM_AQUA
	setflag FLAG_DEFEATED_EVIL_TEAM_MT_CHIMNEY
	clearflag FLAG_HIDE_FALLARBOR_HOUSE_PROF_COZMO
	setflag FLAG_HIDE_METEOR_FALLS_1F_1R_COZMO
	clearflag FLAG_HIDE_MT_CHIMNEY_LAVA_COOKIE_LADY
	releaseall
	end

MtChimney_EventScript_ArchieApproachPlayerEast::
	applymovement LOCALID_MT_CHIMNEY_ARCHIE, MtChimney_Movement_ArchieApproachPlayerEast
	waitmovement 0
	return

MtChimney_EventScript_ArchieApproachPlayerNorth::
	applymovement LOCALID_MT_CHIMNEY_ARCHIE, MtChimney_Movement_ArchieApproachPlayerNorth
	waitmovement 0
	return

MtChimney_EventScript_ArchieExitEast::
	applymovement LOCALID_MT_CHIMNEY_ARCHIE, MtChimney_Movement_ArchieExitEast
	waitmovement 0
	return

MtChimney_EventScript_ArchieExitNorth::
	applymovement LOCALID_MT_CHIMNEY_ARCHIE, MtChimney_Movement_ArchieExitNorth
	waitmovement 0
	return

MtChimney_EventScript_LavaCookieLady::
	lock
	faceplayer
	showmoneybox 0, 0
	msgbox MtChimney_Text_LavaCookiesJust200, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MtChimney_EventScript_DeclineLavaCookie
	checkmoney 200
	goto_if_eq VAR_RESULT, FALSE, MtChimney_EventScript_NotEnoughMoney
	msgbox MtChimney_Text_ThankYouDear, MSGBOX_DEFAULT
	checkitemspace ITEM_LAVA_COOKIE
	call_if_eq VAR_RESULT, TRUE, MtChimney_EventScript_RemoveMoney
.if OW_SHOW_ITEM_DESCRIPTIONS == OW_ITEM_DESCRIPTIONS_OFF
	giveitem ITEM_LAVA_COOKIE
	goto_if_eq VAR_RESULT, FALSE, MtChimney_EventScript_BagIsFull
	hidemoneybox
	release
	end

MtChimney_EventScript_BagIsFull::
	msgbox gText_TooBadBagIsFull, MSGBOX_DEFAULT
	hidemoneybox
	release
	end
.else
	hidemoneybox
	giveitem ITEM_LAVA_COOKIE
	goto_if_eq VAR_RESULT, FALSE, MtChimney_EventScript_BagIsFull
	release
	end

MtChimney_EventScript_BagIsFull::
	msgbox gText_TooBadBagIsFull, MSGBOX_DEFAULT
	release
	end
.endif @ OW_SHOW_ITEM_DESCRIPTIONS


MtChimney_EventScript_RemoveMoney::
	removemoney 200
	updatemoneybox
	return

MtChimney_EventScript_DeclineLavaCookie::
	msgbox MtChimney_Text_OhFineThen, MSGBOX_DEFAULT
	hidemoneybox
	release
	end

MtChimney_EventScript_NotEnoughMoney::
	msgbox MtChimney_Text_YouveNotGotTheMoney, MSGBOX_DEFAULT
	hidemoneybox
	release
	end

MtChimney_Movement_ArchieApproachPlayerEast:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_right
	step_end

MtChimney_Movement_ArchieExitEast:
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

MtChimney_Movement_ArchieApproachPlayerNorth:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_right
	walk_right
	step_end

MtChimney_Movement_ArchieExitNorth:
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

MtChimney_Movement_Unused1:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	step_end

MtChimney_Movement_Unused2:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_down
	step_end

MtChimney_Movement_Unused3:
	walk_right
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

MtChimney_Movement_Unused4:
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	step_end

MtChimney_Movement_Unused5:
	delay_16
	delay_16
	delay_16
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_down
	step_end

MtChimney_Movement_Unused6:
	delay_16
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

MtChimney_Movement_Unused7:
	delay_16
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	step_end

MtChimney_Movement_Unused8:
	delay_16
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_in_place_faster_down
	step_end

MtChimney_Movement_Unused9:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

MtChimney_Movement_Unused10:
	walk_down
	step_end

MtChimney_Movement_Unused11:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

MtChimney_Movement_Unused12:
	delay_16
	delay_16
	walk_in_place_faster_left
	delay_16
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

MtChimney_Movement_Unused13:
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	walk_in_place_faster_left
	delay_16
	walk_down
	walk_down
	step_end

MtChimney_Movement_Unused14:
	lock_facing_direction
	walk_fast_left
	unlock_facing_direction
	face_right
	step_end

MtChimney_Movement_Unused15:
	walk_left
	walk_in_place_faster_right
	delay_16
	step_end

MtChimney_EventScript_BusyAquaGrunt1::
	msgbox MtChimney_Text_MagmaOutnumbersUs, MSGBOX_SIGN
	end

MtChimney_EventScript_BusyAquaGrunt2::
	msgbox MtChimney_Text_LessHabitatForWaterPokemon, MSGBOX_SIGN
	end

MtChimney_EventScript_BusyAquaGrunt3::
	msgbox MtChimney_Text_MagmasNameSimilar, MSGBOX_SIGN
	end

MtChimney_EventScript_Tabitha::
	trainerbattle_single TRAINER_TABITHA_MT_CHIMNEY, MtChimney_Text_TabithaIntro, MtChimney_Text_TabithaDefeat
	msgbox MtChimney_Text_TabithaPostBattle, MSGBOX_AUTOCLOSE
	end

MtChimney_EventScript_Grunt2::
	trainerbattle_single TRAINER_GRUNT_MT_CHIMNEY_2, MtChimney_Text_Grunt2Intro, MtChimney_Text_Grunt2Defeat
	msgbox MtChimney_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

MtChimney_EventScript_BusyMagmaGrunt1::
	msgbox MtChimney_Text_TeamAquaAlwaysMessingWithPlans, MSGBOX_SIGN
	end

MtChimney_EventScript_BusyMagmaGrunt2::
	msgbox MtChimney_Text_MeteoritesPackAmazingPower, MSGBOX_SIGN
	end

MtChimney_EventScript_BusyMagmaGrunt3::
	msgbox MtChimney_Text_YouBetterNotMessWithUs, MSGBOX_SIGN
	end

MtChimney_EventScript_BusyMagmaGrunt4::
	msgbox MtChimney_Text_AquasNameSimilar, MSGBOX_SIGN
	end

MtChimney_EventScript_BusyMagmaGrunt5::
	msgbox MtChimney_Text_DouseThemInFire, MSGBOX_SIGN
	end

MtChimney_EventScript_BusyMagmaGrunt6::
	msgbox MtChimney_Text_KeepMakingMoreLand, MSGBOX_SIGN
	end

MtChimney_EventScript_MagmaPoochyena::
	msgbox MtChimney_Text_Bufoh, MSGBOX_SIGN
	end

MtChimney_EventScript_AquaPoochyena::
	msgbox MtChimney_Text_Bushaa, MSGBOX_SIGN
	end

MtChimney_EventScript_MeteoriteMachine::
	lockall
	goto_if_unset FLAG_DEFEATED_EVIL_TEAM_MT_CHIMNEY, MtChimney_EventScript_MachineOn
	goto_if_set FLAG_RECEIVED_METEORITE, MtChimney_EventScript_MachineOff
	msgbox MtChimney_Text_RemoveTheMeteorite, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MtChimney_EventScript_LeaveMeteoriteAlone
	msgbox MtChimney_Text_PlayerRemovedMeteorite, MSGBOX_DEFAULT
	giveitem ITEM_METEORITE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_METEORITE
	releaseall
	end

MtChimney_EventScript_LeaveMeteoriteAlone::
	msgbox MtChimney_Text_PlayerLeftMeteorite, MSGBOX_DEFAULT
	releaseall
	end

MtChimney_EventScript_MachineOff::
	msgbox MtChimney_Text_MachineMakesNoResponse, MSGBOX_DEFAULT
	releaseall
	end

MtChimney_EventScript_MachineOn::
	msgbox MtChimney_Text_MeteoriteFittedOnMachine, MSGBOX_DEFAULT
	releaseall
	end

MtChimney_EventScript_RouteSign::
	msgbox MtChimney_Text_RouteSign, MSGBOX_SIGN
	end

MtChimney_EventScript_Shelby::
	trainerbattle_single TRAINER_SHELBY_1, MtChimney_Text_ShelbyIntro, MtChimney_Text_ShelbyDefeat, MtChimney_EventScript_DefeatedShelby
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, MtChimney_EventScript_RematchShelby
	msgbox MtChimney_Text_ShelbyPostBattle, MSGBOX_DEFAULT
	release
	end

MtChimney_EventScript_DefeatedShelby::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox MtChimney_Text_ShelbyRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_SHELBY_1
	release
	end

MtChimney_EventScript_RematchShelby::
	trainerbattle_rematch TRAINER_SHELBY_1, MtChimney_Text_ShelbyRematchIntro, MtChimney_Text_ShelbyRematchDefeat
	msgbox MtChimney_Text_ShelbyPostRematch, MSGBOX_AUTOCLOSE
	end

MtChimney_EventScript_Melissa::
	trainerbattle_single TRAINER_MELISSA, MtChimney_Text_MelissaIntro, MtChimney_Text_MelissaDefeat
	msgbox MtChimney_Text_MelissaPostBattle, MSGBOX_AUTOCLOSE
	end

MtChimney_EventScript_Sheila::
	trainerbattle_single TRAINER_SHEILA, MtChimney_Text_SheilaIntro, MtChimney_Text_SheilaDefeat
	msgbox MtChimney_Text_SheilaPostBattle, MSGBOX_AUTOCLOSE
	end

MtChimney_EventScript_Shirley::
	trainerbattle_single TRAINER_SHIRLEY, MtChimney_Text_ShirleyIntro, MtChimney_Text_ShirleyDefeat
	msgbox MtChimney_Text_ShirleyPostBattle, MSGBOX_AUTOCLOSE
	end

MtChimney_EventScript_Grunt1::
	trainerbattle_single TRAINER_GRUNT_MT_CHIMNEY_1, MtChimney_Text_Grunt1Intro, MtChimney_Text_Grunt1Defeat
	msgbox MtChimney_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

MtChimney_EventScript_Sawyer::
	trainerbattle_single TRAINER_SAWYER_1, MtChimney_Text_SawyerIntro, MtChimney_Text_SawyerDefeat, MtChimney_EventScript_SawyerDefeated
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, MtChimney_EventScript_SawyerRematch
	msgbox MtChimney_Text_SawyerPostBattle, MSGBOX_DEFAULT
	release
	end

MtChimney_EventScript_SawyerDefeated::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox MtChimney_Text_SawyerRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_SAWYER_1
	release
	end

MtChimney_EventScript_SawyerRematch::
	trainerbattle_rematch TRAINER_SAWYER_1, MtChimney_Text_SawyerRematchIntro, MtChimney_Text_SawyerRematchDefeat
	msgbox MtChimney_Text_SawyerPostRematch, MSGBOX_AUTOCLOSE
	end

MtChimney_Text_MeteoriteWillActivateVolcano:
	.string "El poder que encierra el METEORITO…\p"
	.string "Al amplificar su energía con esta\n"
	.string "máquina, la actividad volcánica del\l"
	.string "Monte Cenizo crecerá al instante…\p"
	.string "Su fuerza aumentará en el fondo\n"
	.string "del cráter y…\l"
	.string "Jujuju…$"

MtChimney_Text_MaxieIntro:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Magno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Mmm?\n"
	.string "¿Quién eres tú?\p"
	.string "… … … … … …\n"
	.string "… … … … … …\p"
	.string "Oí a Aquiles lamentarse por un crío\n"
	.string "que se entrometía en los asuntos\l"
	.string "del Team Aqua.\p"
	.string "Debía de referirse a ti.\p"
	.string "¡Jum! ¿Así que piensas interponerte\n"
	.string "en los planes del Team Magma?\p"
	.string "Escúchame bien.\n"
	.string "Hace mucho tiempo, los seres vivos\l"
	.string "vivían y crecían sobre la tierra.\p"
	.string "¡Por eso la tierra es fundamental!\n"
	.string "¡Es la cuna de todo!\p"
	.string "Por eso el Team Magma se dedica a\n"
	.string "ampliar la superficie terrestre.\p"
	.string "¡Es por el progreso de la humanidad\n"
	.string "y de los Pokémon!\p"
	.string "Para ello necesitamos el poder\n"
	.string "de lo que duerme en esta montaña…\p"
	.string "¡Bah! Tampoco hacía falta que\n"
	.string "supieras tanto.\p"
	.string "¡Pero da igual!\n"
	.string "¡Te enseñaré las consecuencias de\l"
	.string "meterte en nuestros grandes planes!$"

MtChimney_Text_MaxieDefeat:
	.string "¡¿Cómo?!\p"
	.string "¡¿Me han pillado desprevenido\n"
	.string "a mí, a Magno?!$"

MtChimney_Text_MaxieYouHaventSeenLastOfMagma:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Magno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Pero ya basta.\n"
	.string "Esta vez me retiraré.\p"
	.string "Aunque no creas que te has librado\n"
	.string "del Team Magma.\p"
	.string "Jujuju…\p"
	.string "Incluso sin el METEORITO, si nos\n"
	.string "hacemos con esa ESFERA… Jujuju…$"

MtChimney_Text_TabithaIntro:
	.string "¡Jejeje!\p"
	.string "¡Así que has llegado hasta aquí!\p"
	.string "¡Pero llegas tarde!\n"
	.string "¡Ya le he entregado al JEFE el\l"
	.string "METEORITO de la Cascada Meteoro!$"

MtChimney_Text_TabithaDefeat:
	.string "Jejeje…\p"
	.string "Aunque haya perdido, si el jefe\n"
	.string "despierta a esa cosa…$"

MtChimney_Text_TabithaPostBattle:
	.string "¡JEFE, date prisa!\n"
	.string "¡Dale la energía del METEORITO!\p"
	.string "Jejeje…$"

MtChimney_Text_Grunt2Intro:
	.string "En el Team Magma trabajamos duro\n"
	.string "por el bien de todos.\p"
	.string "Si el poder de eso crea más tierra,\n"
	.string "habrá más espacio para vivir.\p"
	.string "¡Todo el mundo estaría contento!$"

MtChimney_Text_Grunt2Defeat:
	.string "¿Eh?\n"
	.string "¿Cómo que he perdido?$"

MtChimney_Text_Grunt2PostBattle:
	.string "Nuestro JEFE dice: “Hará feliz a\n"
	.string "todo el mundo”.\p"
	.string "¿Entonces por qué se empeñan todos\n"
	.string "en ponerse en nuestro camino?$"

MtChimney_Text_Grunt1Intro:
	.string "¡Si hubiera más tierra, podría\n"
	.string "tener mi propia casa grande!\p"
	.string "¡La construiré sobre lava sólida!$"

MtChimney_Text_Grunt1Defeat:
	.string "Mi sueño de una casa grande…$"

MtChimney_Text_Grunt1PostBattle:
	.string "¡Alguien como tú debería estar\n"
	.string "chapoteando entre las olas!$"

MtChimney_Text_TeamAquaAlwaysMessingWithPlans:
	.string "Qué pesados los del Team Aqua…\n"
	.string "¡Siempre nos fastidian los planes!$"

MtChimney_Text_MeteoritesPackAmazingPower:
	.string "¡Los METEORITOS tienen un poder\n"
	.string "asombroso!$"

MtChimney_Text_YouBetterNotMessWithUs:
	.string "¡Más te vale no molestarnos!\p"
	.string "¡Intentamos despertar a eso\n"
	.string "por el bien de todos!$"

MtChimney_Text_AquasNameSimilar:
	.string "¡Nosotros somos el Team Magma!\p"
	.string "¡Ellos son el Team Aqua!\p"
	.string "¡Me da muchísima rabia que usen\n"
	.string "un nombre tan parecido al nuestro!$"

MtChimney_Text_DouseThemInFire:
	.string "¡Sí!\n"
	.string "¡Abrasadlos con fuego!$"

MtChimney_Text_KeepMakingMoreLand:
	.string "¡Vamos a seguir creando más tierra!$"

MtChimney_Text_Bufoh:
	.string "¡Bufoh!$"

MtChimney_Text_ArchieGoStopTeamMagma:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Aquiles:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Grr, {PLAYER}!\n"
	.string "¡Me imaginaba que aparecerías!\p"
	.string "¡Mira con tus propios ojos lo que\n"
	.string "traman los fanáticos del Team Magma!\p"
	.string "¡Quieren inyectar en el volcán el\n"
	.string "poder del METEORITO que robaron!\p"
	.string "¡Si hacen algo así, provocarán\n"
	.string "la erupción del volcán!$"

MtChimney_Text_ArchieIHaveMyHandsFull:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Aquiles:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Grrr…\p"
	.string "¡Quiero detener a ese Magno,\n"
	.string "pero no puedo!\p"
	.string "¡No mientras esté ocupado\n"
	.string "luchando contra tres a la vez!$"

MtChimney_Text_ArchieThankYou:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Aquiles:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡{PLAYER}!\n"
	.string "¡Gracias!\p"
	.string "¡Con tu ayuda frustramos el plan\n"
	.string "destructivo del Team Magma!\p"
	.string "Pero… tú…\n"
	.string "¿De parte de quién estás?\p"
	.string "Bah, da igual.\p"
	.string "Seguiremos alerta y no dejaremos de\n"
	.string "perseguir al Team Magma.\p"
	.string "¡{PLAYER}, volveremos a vernos!$"

MtChimney_Text_MagmaOutnumbersUs:
	.string "Maldita sea… ¡El Team Magma nos\n"
	.string "supera en número! ¡No damos abasto!$"

MtChimney_Text_LessHabitatForWaterPokemon:
	.string "Si amplían la tierra, ¡habrá menos\n"
	.string "hábitats para los POKéMON de AGUA!$"

MtChimney_Text_MagmasNameSimilar:
	.string "¡Nosotros somos el Team Aqua!\p"
	.string "¡Ellos son el Team Magma!\p"
	.string "¡Me saca de quicio que usen un\n"
	.string "nombre tan confuso!$"

MtChimney_Text_Bushaa:
	.string "¡Bushaa!$"

MtChimney_Text_LavaCookiesJust200:
	.string "Las GALLETAS LAVA son la\n"
	.string "especialidad del Monte Cenizo.\p"
	.string "Prueba una. Solo son 200 ¥.$"

MtChimney_Text_ThankYouDear:
	.string "¡Muchas gracias, cielo!$"

MtChimney_Text_YouveNotGotTheMoney:
	.string "Vaya por Dios. No puedes comprar\n"
	.string "nada si no tienes dinero.$"

MtChimney_Text_OhFineThen:
	.string "Bueno, pues nada.$"

MtChimney_Text_MeteoriteFittedOnMachine:
	.string "Hay un METEORITO encajado en una\n"
	.string "máquina misteriosa…\p"
	.string "Parece que la máquina está cargando\n"
	.string "de energía el METEORITO.$"

MtChimney_Text_RemoveTheMeteorite:
	.string "Hay un METEORITO encajado en una\n"
	.string "máquina misteriosa…\p"
	.string "¿Quieres sacar el METEORITO?$"

MtChimney_Text_PlayerRemovedMeteorite:
	.string "{PLAYER} sacó el METEORITO de la\n"
	.string "máquina misteriosa.$"

MtChimney_Text_PlayerLeftMeteorite:
	.string "{PLAYER} dejó el METEORITO donde\n"
	.string "estaba.$"

MtChimney_Text_MachineMakesNoResponse:
	.string "Esta máquina misteriosa…\n"
	.string "No responde en absoluto.$"

MtChimney_Text_RouteSign:
	.string "{DOWN_ARROW} DESFILADERO\n"
	.string "Hacia Pueblo Lavacalda$"

MtChimney_Text_ShelbyIntro:
	.string "He ido a las aguas termales a\n"
	.string "reponer mis viejos huesos.\l"
	.string "¡Ahora mismo me siento muy fuerte!$"

MtChimney_Text_ShelbyDefeat:
	.string "Vaya por Dios.\n"
	.string "¡Menuda fuerza tienes!$"

MtChimney_Text_ShelbyPostBattle:
	.string "Vaya, vaya, he perdido. Ya no podré\n"
	.string "llamarme EXPERTA, ¿verdad?$"

MtChimney_Text_ShelbyRegister:
	.string "Gracias, joven. Ha sido divertido,\n"
	.string "como combatir con mis nietos.\p"
	.string "Por favor, ven a verme otra vez\n"
	.string "para la revancha.$"

MtChimney_Text_ShelbyRematchIntro:
	.string "Si logras unir tu corazón al de\n"
	.string "tus Pokémon, seguro que serás\l"
	.string "capaz de lograr grandes cosas.$"

MtChimney_Text_ShelbyRematchDefeat:
	.string "Vaya por Dios.\n"
	.string "¡Menuda fuerza tienes!$"

MtChimney_Text_ShelbyPostRematch:
	.string "Tal vez tu corazón se haya vuelto\n"
	.string "uno con el de tus Pokémon.$"

MtChimney_Text_MelissaIntro:
	.string "Tengo fuego por dentro.\n"
	.string "¡No aguanto más! ¡Tengo que luchar!$"

MtChimney_Text_MelissaDefeat:
	.string "¡Uf, ha sido un combate ardiente!$"

MtChimney_Text_MelissaPostBattle:
	.string "¡El calor del Monte Cenizo me\n"
	.string "llena de energía!$"

MtChimney_Text_SheilaIntro:
	.string "Por fin he llegado al Monte Cenizo.\n"
	.string "¡Quiero hacer luchar a mis Pokémon!$"

MtChimney_Text_SheilaDefeat:
	.string "Tu forma de combatir…\n"
	.string "¡Es como una erupción en el\l"
	.string "Monte Cenizo!$"

MtChimney_Text_SheilaPostBattle:
	.string "Como decía, por fin he llegado al\n"
	.string "Monte Cenizo. Sería una pena hacer\l"
	.string "solo un poco de turismo…\p"
	.string "Quiero echar unos combates y\n"
	.string "comprar GALLETAS de recuerdo.$"

MtChimney_Text_ShirleyIntro:
	.string "Desde que me bañé en las termas,\n"
	.string "¡me siento de maravilla!\l"
	.string "¡Seguro que voy a ganar!$"

MtChimney_Text_ShirleyDefeat:
	.string "¡Ay!\n"
	.string "Me ha dado un escalofrío al salir.$"

MtChimney_Text_ShirleyPostBattle:
	.string "Tendré que darme otro chapuzón en\n"
	.string "las termas. ¿Te apuntas?\p"
	.string "¡Es broma!$"

MtChimney_Text_SawyerIntro:
	.string "¡Menuda montaña! ¡Hay un montón de\n"
	.string "gente ardiente por aquí!$"

MtChimney_Text_SawyerDefeat:
	.string "¡Anda, tú también echas chispas!$"

MtChimney_Text_SawyerPostBattle:
	.string "¡Creo que necesito bañarme en las\n"
	.string "TERMAS de Lavacalda con los de aquí!$"

MtChimney_Text_SawyerRegister:
	.string "Me cae bien la gente con chispa.\n"
	.string "Déjame apuntarte en mi PokéNav.$"

MtChimney_Text_SawyerRematchIntro:
	.string "Por aquí estoy felizmente rodeado\n"
	.string "de gente ardiente. ¡No voy a perder!$"

MtChimney_Text_SawyerRematchDefeat:
	.string "¡Caramba, sigues echando las mismas\n"
	.string "chispas que antes!$"

MtChimney_Text_SawyerPostRematch:
	.string "La verdad es que sí hace calor aquí.\n"
	.string "Vengo demasiado abrigado.$"
