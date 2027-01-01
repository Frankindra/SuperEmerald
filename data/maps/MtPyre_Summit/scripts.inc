MtPyre_Summit_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MtPyre_Summit_OnTransition
	.byte 0

MtPyre_Summit_OnTransition:
	call_if_eq VAR_MT_PYRE_STATE, 2, MtPyre_Summit_EventScript_SetArchieMaxiePositions
	end

MtPyre_Summit_EventScript_SetArchieMaxiePositions::
	setobjectxyperm LOCALID_MT_PYRE_SUMMIT_MAXIE, 23, 6
	setobjectxyperm LOCALID_MT_PYRE_SUMMIT_ARCHIE, 22, 6
	end

MtPyre_Summit_EventScript_TeamAquaTrigger0::
	lockall
	setvar VAR_0x8008, 0
	goto MtPyre_Summit_EventScript_TeamAquaExits
	end

MtPyre_Summit_EventScript_TeamAquaTrigger1::
	lockall
	setvar VAR_0x8008, 1
	goto MtPyre_Summit_EventScript_TeamAquaExits
	end

MtPyre_Summit_EventScript_TeamAquaTrigger2::
	lockall
	setvar VAR_0x8008, 2
	goto MtPyre_Summit_EventScript_TeamAquaExits
	end

MtPyre_Summit_EventScript_TeamAquaExits::
	playbgm MUS_ENCOUNTER_AQUA, FALSE
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
	waitmovement 0
	applymovement LOCALID_MT_PYRE_SUMMIT_ARCHIE, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	delay 50
	call_if_eq VAR_0x8008, 0, MtPyre_Summit_EventScript_ArchieFacePlayer0
	call_if_eq VAR_0x8008, 1, MtPyre_Summit_EventScript_ArchieFacePlayer1
	call_if_eq VAR_0x8008, 2, MtPyre_Summit_EventScript_ArchieFacePlayer2
	msgbox MtPyre_Summit_Text_ArchieWeGotTheOrbLetsGo, MSGBOX_DEFAULT
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_MT_PYRE_SUMMIT_ARCHIE
	removeobject LOCALID_MT_PYRE_SUMMIT_GRUNT_1
	removeobject LOCALID_MT_PYRE_SUMMIT_GRUNT_2
	removeobject LOCALID_MT_PYRE_SUMMIT_GRUNT_3
	removeobject LOCALID_MT_PYRE_SUMMIT_GRUNT_4
	setflag FLAG_HIDE_MT_PYRE_SUMMIT_ARCHIE
	setflag FLAG_HIDE_MT_PYRE_SUMMIT_TEAM_AQUA
	fadedefaultbgm
	fadescreenswapbuffers FADE_FROM_BLACK
	delay 20
	setvar VAR_MT_PYRE_STATE, 1
	call_if_eq VAR_0x8008, 0, MtPyre_Summit_EventScript_OldLadyApproachPlayer0
	call_if_eq VAR_0x8008, 1, MtPyre_Summit_EventScript_OldLadyApproachPlayer1
	call_if_eq VAR_0x8008, 2, MtPyre_Summit_EventScript_OldLadyApproachPlayer2
	goto MtPyre_Summit_EventScript_GiveMagmaEmblem

MtPyre_Summit_EventScript_GiveMagmaEmblem::
	msgbox MtPyre_Summit_Text_BothOrbsTakenMagmaLeftThis, MSGBOX_DEFAULT
	giveitem ITEM_MAGMA_EMBLEM
	goto_if_eq VAR_RESULT, FALSE, MtPyre_Summit_EventScript_MagmaEmblemBagFull
	setflag FLAG_RECEIVED_RED_OR_BLUE_ORB
	setflag FLAG_HIDE_JAGGED_PASS_MAGMA_GUARD
	releaseall
	end

MtPyre_Summit_EventScript_MagmaEmblemBagFull::
	call Common_EventScript_BagIsFull
	msgbox MtPyre_Summit_Text_KeepMagmaEmblem, MSGBOX_DEFAULT
	releaseall
	end

MtPyre_Summit_Text_KeepMagmaEmblem:
	.string "Guardaré aquí el Signo Magma.\n"
	.string "Vuelve cuando tengas sitio.$"

MtPyre_Summit_EventScript_ArchieFacePlayer0::
	applymovement LOCALID_MT_PYRE_SUMMIT_ARCHIE, MtPyre_Summit_Movement_ArchieFacePlayer0
	waitmovement 0
	return

@ Archie is already facing player
MtPyre_Summit_EventScript_ArchieFacePlayer1::
	return

MtPyre_Summit_EventScript_ArchieFacePlayer2::
	applymovement LOCALID_MT_PYRE_SUMMIT_ARCHIE, MtPyre_Summit_Movement_ArchieFacePlayer2
	waitmovement 0
	return

MtPyre_Summit_EventScript_OldLadyApproachPlayer0::
	applymovement LOCALID_MT_PYRE_SUMMIT_OLD_LADY, MtPyre_Summit_Movement_OldLadyApproachPlayer0
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	return

MtPyre_Summit_EventScript_OldLadyApproachPlayer1::
	applymovement LOCALID_MT_PYRE_SUMMIT_OLD_LADY, MtPyre_Summit_Movement_OldLadyApproachPlayer1
	waitmovement 0
	return

MtPyre_Summit_EventScript_OldLadyApproachPlayer2::
	applymovement LOCALID_MT_PYRE_SUMMIT_OLD_LADY, MtPyre_Summit_Movement_OldLadyApproachPlayer2
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	return

MtPyre_Summit_Movement_OldLadyApproachPlayer0:
	walk_down
	walk_down
	walk_in_place_faster_left
	step_end

MtPyre_Summit_Movement_OldLadyApproachPlayer1:
	walk_down
	step_end

MtPyre_Summit_Movement_OldLadyApproachPlayer2:
	walk_down
	walk_down
	walk_in_place_faster_right
	step_end

MtPyre_Summit_Movement_ArchieFacePlayer0:
	walk_left
	walk_in_place_faster_down
	step_end

MtPyre_Summit_Movement_ArchieFacePlayer2:
	walk_right
	walk_in_place_faster_down
	step_end

MtPyre_Summit_EventScript_OldMan::
	lock
	faceplayer
	goto_if_set FLAG_SOOTOPOLIS_ARCHIE_MAXIE_LEAVE, MtPyre_Summit_EventScript_OldManAfterRayquaza
	msgbox MtPyre_Summit_Text_WillYouHearOutMyTale, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, MtPyre_Summit_EventScript_OldManTale
	call_if_eq VAR_RESULT, NO, MtPyre_Summit_EventScript_DeclineOldManTale
	release
	end

MtPyre_Summit_EventScript_OldManAfterRayquaza::
	msgbox MtPyre_Summit_Text_HearTheNewLegendOfHoenn, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, MtPyre_Summit_EventScript_OldManNewTale
	call_if_eq VAR_RESULT, NO, MtPyre_Summit_EventScript_DeclineOldManTale
	release
	end

MtPyre_Summit_EventScript_OldManTale::
	msgbox MtPyre_Summit_Text_GroudonKyogreTale, MSGBOX_DEFAULT
	return

MtPyre_Summit_EventScript_DeclineOldManTale::
	msgbox MtPyre_Summit_Text_WellThatTooIsFine, MSGBOX_DEFAULT
	return

MtPyre_Summit_EventScript_OldManNewTale::
	msgbox MtPyre_Summit_Text_HoennTrioTale, MSGBOX_DEFAULT
	return

MtPyre_Summit_EventScript_OldLady::
	lock
	faceplayer
	goto_if_eq VAR_MT_PYRE_STATE, 1, MtPyre_Summit_EventScript_CheckMagmaEmblem
	goto MtPyre_Summit_EventScript_OldLadyStory

MtPyre_Summit_EventScript_CheckMagmaEmblem::
	goto_if_ge VAR_JAGGED_PASS_STATE, 2, MtPyre_Summit_EventScript_OldLadyStory
	checkitem ITEM_MAGMA_EMBLEM
	goto_if_eq VAR_RESULT, FALSE, MtPyre_Summit_EventScript_GiveMagmaEmblem
MtPyre_Summit_EventScript_OldLadyStory::
	goto_if_set FLAG_RETURNED_RED_OR_BLUE_ORB, MtPyre_Summit_EventScript_OldLadyAfterOrbsReturned
	goto_if_ge VAR_MT_PYRE_STATE, 3, MtPyre_Summit_EventScript_OldLadyOrbsReturned
	goto_if_set FLAG_KYOGRE_ESCAPED_SEAFLOOR_CAVERN, MtPyre_Summit_EventScript_OldLadyLegendariesAwake
	msgbox MtPyre_Summit_Text_OrbsHaveBeenTaken, MSGBOX_DEFAULT
	release
	end

MtPyre_Summit_EventScript_OldLadyOrbsReturned::
	msgbox MtPyre_Summit_Text_ThoseTwoMenReturnedOrbs, MSGBOX_DEFAULT
	setflag FLAG_RETURNED_RED_OR_BLUE_ORB
	goto MtPyre_Summit_EventScript_OldLadyAfterOrbsReturned

MtPyre_Summit_EventScript_OldLadyLegendariesAwake::
	msgbox MtPyre_Summit_Text_GroudonKyogreAwakened, MSGBOX_DEFAULT
	release
	end

MtPyre_Summit_EventScript_OldLadyAfterOrbsReturned::
	call_if_set FLAG_DEFEATED_GROUDON, MtPyre_Summit_EventScript_OldLadyTryRedOrb
	call_if_set FLAG_DEFEATED_KYOGRE, MtPyre_Summit_EventScript_OldLadyTryBlueOrb
	msgbox MtPyre_Summit_Text_SuperAncientPokemonTaughtUs, MSGBOX_DEFAULT
	release
	end

MtPyre_Summit_EventScript_OldLadyTryRedOrb::
	goto_if_set FLAG_SE_RECEIVED_RED_ORB, Common_EventScript_NopReturn
	msgbox MtPyre_Summit_Text_YouMetGroudon, MSGBOX_DEFAULT
	giveitem ITEM_RED_ORB
	goto_if_eq VAR_RESULT, FALSE, MtPyre_Summit_EventScript_OrbBagFull
	setflag FLAG_SE_RECEIVED_RED_ORB
	msgbox MtPyre_Summit_Text_OrbPrimalPower, MSGBOX_DEFAULT
	return

MtPyre_Summit_EventScript_OldLadyTryBlueOrb::
	goto_if_set FLAG_SE_RECEIVED_BLUE_ORB, Common_EventScript_NopReturn
	msgbox MtPyre_Summit_Text_YouMetKyogre, MSGBOX_DEFAULT
	giveitem ITEM_BLUE_ORB
	goto_if_eq VAR_RESULT, FALSE, MtPyre_Summit_EventScript_OrbBagFull
	setflag FLAG_SE_RECEIVED_BLUE_ORB
	msgbox MtPyre_Summit_Text_OrbPrimalPower, MSGBOX_DEFAULT
	return

MtPyre_Summit_EventScript_OrbBagFull::
	msgbox gText_TooBadBagIsFull, MSGBOX_DEFAULT
	release
	end

MtPyre_Summit_EventScript_ArchieMaxieTrigger0::
	lockall
	setvar VAR_0x8008, 0
	goto MtPyre_Summit_EventScript_ArchieMaxieReturnOrbs
	end

MtPyre_Summit_EventScript_ArchieMaxieTrigger1::
	lockall
	setvar VAR_0x8008, 1
	goto MtPyre_Summit_EventScript_ArchieMaxieReturnOrbs
	end

MtPyre_Summit_EventScript_ArchieMaxieTrigger2::
	lockall
	setvar VAR_0x8008, 2
	goto MtPyre_Summit_EventScript_ArchieMaxieReturnOrbs
	end

MtPyre_Summit_EventScript_ArchieMaxieReturnOrbs::
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	delay 60
	call_if_eq VAR_0x8008, 0, MtPyre_Summit_EventScript_ArchieMaxieBeginExit0
	call_if_eq VAR_0x8008, 1, MtPyre_Summit_EventScript_ArchieMaxieBeginExit1
	call_if_eq VAR_0x8008, 2, MtPyre_Summit_EventScript_ArchieMaxieBeginExit2
	playse SE_PIN
	applymovement LOCALID_MT_PYRE_SUMMIT_MAXIE, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_MT_PYRE_SUMMIT_MAXIE, Common_Movement_Delay48
	waitmovement 0
	delay 30
	call_if_eq VAR_0x8008, 0, MtPyre_Summit_EventScript_MaxieApproachPlayer0
	call_if_eq VAR_0x8008, 1, MtPyre_Summit_EventScript_MaxieApproachPlayer1
	call_if_eq VAR_0x8008, 2, MtPyre_Summit_EventScript_MaxieApproachPlayer2
	msgbox MtPyre_Summit_Text_MaxieSilence, MSGBOX_DEFAULT
	closemessage
	call_if_eq VAR_0x8008, 0, MtPyre_Summit_EventScript_MaxieApproachArchie0
	call_if_eq VAR_0x8008, 1, MtPyre_Summit_EventScript_MaxieApproachArchie1
	call_if_eq VAR_0x8008, 2, MtPyre_Summit_EventScript_MaxieApproachArchie2
	delay 30
	applymovement LOCALID_MT_PYRE_SUMMIT_ARCHIE, MtPyre_Summit_Movement_ArchieExit
	applymovement LOCALID_MT_PYRE_SUMMIT_MAXIE, MtPyre_Summit_Movement_MaxieExit
	waitmovement 0
	removeobject LOCALID_MT_PYRE_SUMMIT_ARCHIE
	removeobject LOCALID_MT_PYRE_SUMMIT_MAXIE
	setvar VAR_MT_PYRE_STATE, 3
	releaseall
	end

MtPyre_Summit_EventScript_ArchieMaxieBeginExit0::
	applymovement LOCALID_PLAYER, MtPyre_Summit_Movement_PlayerWatchArchieMaxieExit0
	applymovement LOCALID_MT_PYRE_SUMMIT_ARCHIE, MtPyre_Summit_Movement_ArchieExit
	applymovement LOCALID_MT_PYRE_SUMMIT_MAXIE, MtPyre_Summit_Movement_MaxieExit
	waitmovement 0
	return

MtPyre_Summit_EventScript_ArchieMaxieBeginExit1::
	applymovement LOCALID_PLAYER, MtPyre_Summit_Movement_PlayerWatchArchieMaxieExit1
	applymovement LOCALID_MT_PYRE_SUMMIT_ARCHIE, MtPyre_Summit_Movement_ArchieExit
	applymovement LOCALID_MT_PYRE_SUMMIT_MAXIE, MtPyre_Summit_Movement_MaxieExit
	waitmovement 0
	return

MtPyre_Summit_EventScript_ArchieMaxieBeginExit2::
	applymovement LOCALID_PLAYER, MtPyre_Summit_Movement_PlayerWatchArchieMaxieExit2
	applymovement LOCALID_MT_PYRE_SUMMIT_ARCHIE, MtPyre_Summit_Movement_ArchieExit
	applymovement LOCALID_MT_PYRE_SUMMIT_MAXIE, MtPyre_Summit_Movement_MaxieExit
	waitmovement 0
	return

MtPyre_Summit_EventScript_MaxieApproachPlayer0::
	applymovement LOCALID_PLAYER, MtPyre_Summit_Movement_PlayerFaceMaxie0
	applymovement LOCALID_MT_PYRE_SUMMIT_ARCHIE, MtPyre_Summit_Movement_ArchieWatchMaxie
	applymovement LOCALID_MT_PYRE_SUMMIT_MAXIE, MtPyre_Summit_Movement_MaxieApproachPlayer0
	waitmovement 0
	return

MtPyre_Summit_EventScript_MaxieApproachPlayer1::
	applymovement LOCALID_PLAYER, MtPyre_Summit_Movement_PlayerFaceMaxie
	applymovement LOCALID_MT_PYRE_SUMMIT_ARCHIE, MtPyre_Summit_Movement_ArchieWatchMaxie
	applymovement LOCALID_MT_PYRE_SUMMIT_MAXIE, MtPyre_Summit_Movement_MaxieApproachPlayer1
	waitmovement 0
	return

MtPyre_Summit_EventScript_MaxieApproachPlayer2::
	applymovement LOCALID_PLAYER, MtPyre_Summit_Movement_PlayerFaceMaxie
	applymovement LOCALID_MT_PYRE_SUMMIT_ARCHIE, MtPyre_Summit_Movement_ArchieWatchMaxie
	applymovement LOCALID_MT_PYRE_SUMMIT_MAXIE, MtPyre_Summit_Movement_MaxieApproachPlayer2
	waitmovement 0
	return

MtPyre_Summit_EventScript_MaxieApproachArchie0::
	applymovement LOCALID_PLAYER, MtPyre_Summit_Movement_PlayerWatchMaxie
	applymovement LOCALID_MT_PYRE_SUMMIT_MAXIE, MtPyre_Summit_Movement_MaxieApproachArchie0
	waitmovement 0
	applymovement LOCALID_MT_PYRE_SUMMIT_ARCHIE, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	return

MtPyre_Summit_EventScript_MaxieApproachArchie1::
	applymovement LOCALID_PLAYER, MtPyre_Summit_Movement_PlayerWatchMaxie
	applymovement LOCALID_MT_PYRE_SUMMIT_MAXIE, MtPyre_Summit_Movement_MaxieApproachArchie1
	waitmovement 0
	applymovement LOCALID_MT_PYRE_SUMMIT_ARCHIE, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	return

MtPyre_Summit_EventScript_MaxieApproachArchie2::
	applymovement LOCALID_PLAYER, MtPyre_Summit_Movement_PlayerWatchMaxie
	applymovement LOCALID_MT_PYRE_SUMMIT_MAXIE, MtPyre_Summit_Movement_MaxieApproachArchie2
	waitmovement 0
	applymovement LOCALID_MT_PYRE_SUMMIT_ARCHIE, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	return

MtPyre_Summit_Movement_PlayerFaceMaxie0:
	delay_16
	delay_16
	walk_in_place_faster_right
	step_end

MtPyre_Summit_Movement_PlayerFaceMaxie:
	delay_16
	delay_16
	walk_in_place_faster_left
	step_end

MtPyre_Summit_Movement_ArchieExit:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

MtPyre_Summit_Movement_MaxieExit:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

MtPyre_Summit_Movement_PlayerWatchArchieMaxieExit0:
	delay_16
	delay_8
	walk_left
	walk_in_place_faster_right
	delay_16
	walk_in_place_faster_down
	step_end

MtPyre_Summit_Movement_PlayerWatchArchieMaxieExit1:
	delay_16
	delay_8
	walk_right
	walk_in_place_faster_left
	delay_16
	walk_in_place_faster_down
	step_end

MtPyre_Summit_Movement_PlayerWatchArchieMaxieExit2:
	delay_16
	delay_8
	walk_in_place_faster_left
	delay_16
	walk_in_place_faster_down
	step_end

MtPyre_Summit_Movement_MaxieApproachPlayer0:
	walk_up
	walk_up
	walk_up
	walk_left
	step_end

MtPyre_Summit_Movement_MaxieApproachPlayer1:
	walk_up
	walk_up
	walk_up
	walk_in_place_faster_right
	step_end

MtPyre_Summit_Movement_MaxieApproachPlayer2:
	walk_up
	walk_up
	walk_up
	walk_in_place_faster_right
	step_end

MtPyre_Summit_Movement_ArchieWatchMaxie:
	delay_16
	walk_in_place_faster_up
	step_end

MtPyre_Summit_Movement_PlayerWatchMaxie:
	delay_16
	walk_in_place_faster_down
	step_end

MtPyre_Summit_Movement_MaxieApproachArchie0:
	walk_down
	walk_right
	walk_down
	walk_down
	walk_in_place_faster_left
	step_end

MtPyre_Summit_Movement_MaxieApproachArchie1:
	walk_down
	walk_down
	walk_down
	walk_in_place_faster_left
	step_end

MtPyre_Summit_Movement_MaxieApproachArchie2:
	walk_down
	walk_down
	walk_down
	walk_in_place_faster_left
	step_end

MtPyre_Summit_EventScript_Grunt1::
	trainerbattle_single TRAINER_GRUNT_MT_PYRE_1, MtPyre_Summit_Text_Grunt1Intro, MtPyre_Summit_Text_Grunt1Defeat
	msgbox MtPyre_Summit_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_Summit_EventScript_Grunt2::
	trainerbattle_single TRAINER_GRUNT_MT_PYRE_2, MtPyre_Summit_Text_Grunt2Intro, MtPyre_Summit_Text_Grunt2Defeat
	msgbox MtPyre_Summit_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_Summit_EventScript_Grunt3::
	trainerbattle_single TRAINER_GRUNT_MT_PYRE_3, MtPyre_Summit_Text_Grunt3Intro, MtPyre_Summit_Text_Grunt3Defeat
	msgbox MtPyre_Summit_Text_Grunt3PostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_Summit_EventScript_Grunt4::
	trainerbattle_single TRAINER_GRUNT_MT_PYRE_4, MtPyre_Summit_Text_Grunt4Intro, MtPyre_Summit_Text_Grunt4Defeat
	msgbox MtPyre_Summit_Text_Grunt4PostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_Summit_Text_Grunt1Intro:
	.string "¡No! ¡Esos tipos del Team Magma\n"
	.string "se nos han adelantado!\p"
	.string "¡No podemos quedarnos atrás!$"

MtPyre_Summit_Text_Grunt1Defeat:
	.string "Pensé que eras del Team Magma\n"
	.string "y que habías vuelto…$"

MtPyre_Summit_Text_Grunt1PostBattle:
	.string "Vale, eres bastante fuerte…\n"
	.string "¡Pero somos un montón!$"

MtPyre_Summit_Text_Grunt2Intro:
	.string "¡Ja!\n"
	.string "¡Qué mala suerte tienes!\p"
	.string "Si llegas antes, solo habrías\n"
	.string "luchado contra los flojos del\l"
	.string "Team Magma.\p"
	.string "Pero como llegas ahora, ¡te toca\n"
	.string "enfrentarte a los duros de verdad!$"

MtPyre_Summit_Text_Grunt2Defeat:
	.string "Arg… Tendría que haber dejado que\n"
	.string "pelearas primero con el Team Magma…$"

MtPyre_Summit_Text_Grunt2PostBattle:
	.string "¡Tú no sabes nada!\n"
	.string "¿Por qué te metes con nosotros?$"

MtPyre_Summit_Text_Grunt3Intro:
	.string "Tú…\n"
	.string "Te vimos en el Monte Cenizo.\p"
	.string "No eres de ninguno de los dos\n"
	.string "equipos, ¿qué haces aquí?$"

MtPyre_Summit_Text_Grunt3Defeat:
	.string "Si tienes que fastidiar a alguien,\n"
	.string "que sea al Team Magma…$"

MtPyre_Summit_Text_Grunt3PostBattle:
	.string "¡Je, da igual!\n"
	.string "¡Ya hemos ganado tiempo!\p"
	.string "¡Nuestro JEFE ya debe de haber\n"
	.string "cogido lo que quería!$"

MtPyre_Summit_Text_Grunt4Intro:
	.string "¡Ah, ya lo sé!\n"
	.string "Intentaste unirte al Team Magma,\l"
	.string "¡pero no te quisieron!\p"
	.string "¡Pues ni creas que te dejaremos\n"
	.string "entrar en nuestro Team Aqua!$"

MtPyre_Summit_Text_Grunt4Defeat:
	.string "Si tantas ganas tienes de entrar\n"
	.string "en el Team Aqua, lo pensaremos…$"

MtPyre_Summit_Text_Grunt4PostBattle:
	.string "Los reclutas y nuestro líder\n"
	.string "hacemos un equipo fantástico.$"

MtPyre_Summit_Text_ArchieWeGotTheOrbLetsGo:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Aquiles:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Magno, del Team Magma, se\n"
	.string "nos adelantó, pero ya tenemos lo\l"
	.string "que buscábamos.\p"
	.string "La ESFERA ROJA del Monte Pírico…\n"
	.string "¡Yo, Aquiles, ya la tengo en mi\l"
	.string "poder!\p"
	.string "Je, je, je… ¡Por fin podremos\n"
	.string "hacer realidad nuestro objetivo!\p"
	.string "¡Muy bien, EQUIPO!\n"
	.string "¡Nos retiramos!$"

MtPyre_Summit_Text_BothOrbsTakenMagmaLeftThis:
	.string "Oh, no…\n"
	.string "Esto no puede estar pasando…\p"
	.string "No solo la ESFERA AZUL, también\n"
	.string "se han llevado la ESFERA ROJA…\p"
	.string "La ESFERA AZUL y la ESFERA ROJA\n"
	.string "jamás deben separarse. Tienen\l"
	.string "que estar juntas.\p"
	.string "¿Qué pretenden hacer esos hombres\n"
	.string "con las dos ESFERAS?\p"
	.string "… … … … … …\n"
	.string "… … … … … …\p"
	.string "Ah, sí. ¿Fue el Team Magma quien\n"
	.string "vino primero a por la ESFERA AZUL?\p"
	.string "Bueno, con las prisas, se dejaron\n"
	.string "esto aquí.\p"
	.string "No alcanzo a imaginar qué podrá\n"
	.string "ser exactamente.\p"
	.string "Quiero que te lo quedes tú.\n"
	.string "Quizá te resulte útil algún día.$"

MtPyre_Summit_Text_OrbsHaveBeenTaken:
	.string "La ESFERA AZUL y la ESFERA ROJA\n"
	.string "en manos de esos hombres…\p"
	.string "No deben separarse jamás…\n"
	.string "Temo que ocurra algo terrible…$"

MtPyre_Summit_Text_GroudonKyogreAwakened:
	.string "Madre mía…\p"
	.string "¿Dices que tanto Groudon como\n"
	.string "Kyogre han despertado?\p"
	.string "Se cuenta que la ESFERA AZUL y la\n"
	.string "ESFERA ROJA calmaron la furia de\l"
	.string "ambos Pokémon…\p"
	.string "También se dice que el verdadero\n"
	.string "dueño de las ESFERAS aún existe.\p"
	.string "Sin embargo, nadie sabe a quién o\n"
	.string "a qué pertenecen exactamente.\p"
	.string "Podría ser un humano, o tal vez\n"
	.string "un Pokémon, pero nadie lo sabe.$"

MtPyre_Summit_Text_ThoseTwoMenReturnedOrbs:
	.string "Los dos hombres que se llevaron las\n"
	.string "ESFERAS volvieron para devolverlas.\p"
	.string "Esos hombres…\n"
	.string "Tal vez no sean tan malos…$"

MtPyre_Summit_Text_SuperAncientPokemonTaughtUs:
	.string "Las encarnaciones de la tierra,\n"
	.string "el mar y el cielo…\p"
	.string "Se dice que esa es la verdadera\n"
	.string "forma de los Pokémon ancestrales…\p"
	.string "Igual que los humanos y los\n"
	.string "Pokémon tenemos vida, nuestro\l"
	.string "mundo también está vivo…\p"
	.string "Eso es lo que nos enseñaron los\n"
	.string "Pokémon ancestrales…$"

MtPyre_Summit_Text_WillYouHearOutMyTale:
	.string "En el Monte Pírico calmamos a los\n"
	.string "espíritus de los Pokémon caídos…\p"
	.string "Es un lugar tan alto que desde aquí\n"
	.string "se divisa todo Hoenn…\p"
	.string "Los espíritus de los Pokémon\n"
	.string "deben de hallar consuelo aquí…\p"
	.string "¿Será casualidad que estés aquí?\p"
	.string "¿Quieres escuchar una antigua\n"
	.string "leyenda de la región de Hoenn?$"

MtPyre_Summit_Text_GroudonKyogreTale:
	.string "Ocurrió hace muchísimo tiempo…\p"
	.string "El mundo se vio sacudido por un\n"
	.string "feroz combate entre el Pokémon de\l"
	.string "la tierra y el Pokémon del mar…\p"
	.string "El Pokémon de la tierra alzó\n"
	.string "montañas y creó continentes…\p"
	.string "El Pokémon del mar levantó olas\n"
	.string "gigantes y excavó los océanos…\p"
	.string "Su fiero duelo no tenía fin.\p"
	.string "El mundo quedó envuelto en grandes\n"
	.string "infiernos y terribles tormentas.\p"
	.string "La ESFERA AZUL y la ESFERA ROJA\n"
	.string "pusieron fin a aquella calamidad.\p"
	.string "De ambas ESFERAS brotó una luz que\n"
	.string "calmó a los furiosos rivales.\p"
	.string "Ya apaciguados, se sumergieron en\n"
	.string "lo más hondo del mar y acabaron\l"
	.string "desapareciendo…$"

MtPyre_Summit_Text_WellThatTooIsFine:
	.string "Ya veo…\n"
	.string "Bueno, no pasa nada…$"

MtPyre_Summit_Text_MaxieSilence:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Magno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}…\p"
	.string "… … … … … …\n"
	.string "… … … … … …$"

MtPyre_Summit_Text_HearTheNewLegendOfHoenn:
	.string "Mi cometido es transmitir las\n"
	.string "leyendas de Hoenn a las futuras\l"
	.string "generaciones.\p"
	.string "Y la crisis que acaba de concluir\n"
	.string "en Arrecípolis reescribió una…\p"
	.string "¿Tienes tiempo para escuchar la\n"
	.string "nueva leyenda de Hoenn?$"

MtPyre_Summit_Text_HoennTrioTale:
	.string "Ocurrió hace muchísimo tiempo…\p"
	.string "El mundo se vio sacudido por un\n"
	.string "feroz combate entre el Pokémon de\l"
	.string "la tierra y el Pokémon del mar…\p"
	.string "El Pokémon de la tierra alzó\n"
	.string "montañas y creó continentes…\p"
	.string "El Pokémon del mar levantó olas\n"
	.string "gigantes y excavó los océanos…\p"
	.string "Su fiero duelo no tenía fin.\p"
	.string "El mundo quedó envuelto en grandes\n"
	.string "llamas y terribles tormentas.\p"
	.string "Fue entonces cuando el Pokémon del\n"
	.string "cielo descendió de la tormenta.\p"
	.string "Aquel Pokémon, con un brillo verde\n"
	.string "intenso, calmó a los dos rivales.\p"
	.string "Cumplido su deber, el Pokémon verde\n"
	.string "voló hacia la inmensidad del cielo…$"


MtPyre_Summit_Text_YouMetGroudon:
	.string "¿Eh? Lo percibo en ti…\n"
	.string "Te has visto frente a Groudon.\p"
	.string "Esta Esfera Roja te pertenece.\n"
	.string "Trátala con respeto.$"

MtPyre_Summit_Text_YouMetKyogre:
	.string "¿Eh? Lo percibo en ti…\n"
	.string "Te has visto frente a Kyogre.\p"
	.string "Esta Esfera Azul te pertenece.\n"
	.string "Trátala con respeto.$"

MtPyre_Summit_Text_OrbPrimalPower:
	.string "Si el Pokémon ancestral lleva su\n"
	.string "esfera, recupera su forma original.\p"
	.string "La forma que tenía cuando moldeó\n"
	.string "la tierra y el mar…$"
