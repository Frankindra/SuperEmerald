IlexForest_hns_MapScripts::
	.byte 0

IlexForest_EventScript_Picnicker::
	lock
	faceplayer
	msgbox IlexForest_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

IlexForest_Text_Lass::
	.string "¿Le habrá pasado algo al guardián\n"
	.string "del bosque?$"

IlexForest_EventScript_BugcatcherWayne::
	trainerbattle_single TRAINER_WAYNE_HNS, IlexForest_Text_BugCatcherWayneSeen, IlexForest_Text_BugCatcherWayneBeaten
	msgbox IlexForest_Text_BugCatcherWayneAfter, MSGBOX_AUTOCLOSE
	end

IlexForest_Text_BugCatcherWayneAfter::
	.string "Un Pokémon que no había visto nunca\n"
	.string "cayó del árbol al usar GOLPE CABEZA.\p"
	.string "Debería usar GOLPE CABEZA también\n"
	.string "en otros sitios.$"

IlexForest_Text_BugCatcherWayneBeaten::
	.string "No había visto ese Pokémon antes…$"

IlexForest_Text_BugCatcherWayneSeen::
	.string "¡No te acerques así sin avisar!\p"
	.string "¡Has ahuyentado a un Pokémon!$"

IlexForest_EventScript_FullHeal::
	finditem ITEM_FULL_HEAL
	end

IlexForest_EventScript_Ether::
	finditem ITEM_ETHER
	end

IlexForest_EventScript_SuperPotion::
	finditem ITEM_SUPER_POTION
	end

SE_J_IlexForest_hns_IlexForest_EventScript_Item_FalseSwipe::
	finditem ITEM_TM_FALSE_SWIPE
	end

IlexForest_Text_Shrine::
	.string "ALTAR del Encinar…\p"
	.string "Es en honor al protector del\n"
	.string "bosque…$"

SE_J_IlexForest_hns_IlexForest_EventScript_Shrine::
	lockall
	msgbox IlexForest_Text_Shrine, MSGBOX_DEFAULT
	goto_if_set FLAG_SE_DONE_CELEBI, IlexForest_EventScript_ShrineEnd
	goto_if_set FLAG_SE_GS_BALL_PLACED, IlexForest_EventScript_ShrineCelebi
	checkitem ITEM_GS_BALL
	goto_if_eq VAR_RESULT, FALSE, IlexForest_EventScript_ShrineEnd
	msgbox IlexForest_Text_ShrinePlaceGSBall, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, IlexForest_EventScript_ShrineEnd
	removeitem ITEM_GS_BALL
	setflag FLAG_SE_GS_BALL_PLACED
	msgbox IlexForest_Text_ShrineGSBallPlaced, MSGBOX_DEFAULT
	closemessage
IlexForest_EventScript_ShrineCelebi::
	setvar VAR_0x8004, 1
	setvar VAR_0x8005, 1
	setvar VAR_0x8006, 8
	setvar VAR_0x8007, 5
	special ShakeCamera
	waitstate
	waitse
	playmoncry SPECIES_CELEBI, CRY_MODE_ENCOUNTER
	msgbox IlexForest_Text_ShrineCelebi, MSGBOX_DEFAULT
	waitmoncry
	closemessage
	setwildbattle SPECIES_CELEBI, 70
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	special BattleSetup_StartLegendaryBattle
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, IlexForest_EventScript_CelebiRan
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, IlexForest_EventScript_CelebiRan
	setflag FLAG_SE_DONE_CELEBI
	releaseall
	end

IlexForest_EventScript_CelebiRan::
	setvar VAR_0x8004, SPECIES_CELEBI
	goto Common_EventScript_LegendaryFlewAway
	end

IlexForest_EventScript_ShrineEnd::
	releaseall
	end

IlexForest_Text_ShrinePlaceGSBall:
	.string "La GS BALL está temblando…\p"
	.string "¿Colocar la GS BALL en el altar?$"

IlexForest_Text_ShrineGSBallPlaced:
	.string "{PLAYER} colocó la GS BALL en el\n"
	.string "altar…$"

IlexForest_Text_ShrineCelebi:
	.string "¡Algo sale de las sombras del\n"
	.string "bosque!$"

IlexForest_EventScript_Sign::
	lock
	msgbox IlexForest_Text_Signpost, MSGBOX_SIGN
	closemessage
	release
	end

IlexForest_Text_Signpost::
	.string "El Encinar es tan frondoso que no\n"
	.string "se ve el cielo.\p"
	.string "Fíjate bien por si hay objetos\n"
	.string "tirados por el suelo.$"
