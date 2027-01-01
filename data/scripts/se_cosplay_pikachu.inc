@ Super Emerald: Cosplay Pikachu, as in ORAS. A fan in the Lilycove Contest Lobby gives it once
@ and then changes its costume whenever the player likes. Each costume knows its own move.

SE_EventScript_CosplayFan::
	lock
	faceplayer
	goto_if_set FLAG_SE_RECEIVED_COSPLAY_PIKACHU, SE_EventScript_CosplayFanCostume
	msgbox SE_Text_CosplayFanIntro, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_EventScript_CosplayFanDecline
	givemon SPECIES_PIKACHU_COSPLAY, 20, move1=MOVE_THUNDER_SHOCK, move2=MOVE_QUICK_ATTACK, move3=MOVE_THUNDER_WAVE, move4=MOVE_NONE
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, SE_EventScript_CosplayFanNoRoom
	bufferspeciesname STR_VAR_1, SPECIES_PIKACHU
	playfanfare MUS_OBTAIN_ITEM
	message SE_Text_CosplayFanReceived
	waitmessage
	waitfanfare
	call_if_eq VAR_RESULT, MON_GIVEN_TO_PC, Common_EventScript_TransferredToPC
	setflag FLAG_SE_RECEIVED_COSPLAY_PIKACHU
	msgbox SE_Text_CosplayFanAfterGift, MSGBOX_DEFAULT
	release
	end

SE_EventScript_CosplayFanDecline::
	msgbox SE_Text_CosplayFanDecline, MSGBOX_DEFAULT
	release
	end

SE_EventScript_CosplayFanNoRoom::
	msgbox SE_Text_CosplayFanNoRoom, MSGBOX_DEFAULT
	release
	end

SE_EventScript_CosplayFanCostume::
	msgbox SE_Text_CosplayFanAskCostume, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_EventScript_CosplayFanDecline
	msgbox SE_Text_CosplayFanChoosePikachu, MSGBOX_DEFAULT
	special ChoosePartyMon
	goto_if_ge VAR_0x8004, PARTY_SIZE, SE_EventScript_CosplayFanDecline
	specialvar VAR_RESULT, SE_IsCosplayPikachu
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_CosplayFanNotPikachu
	msgbox SE_Text_CosplayFanWhichCostume, MSGBOX_DEFAULT
	dynmultipush SE_Text_CostumeCosplay, 0
	dynmultipush SE_Text_CostumeRockStar, 1
	dynmultipush SE_Text_CostumeBelle, 2
	dynmultipush SE_Text_CostumePopStar, 3
	dynmultipush SE_Text_CostumePhD, 4
	dynmultipush SE_Text_CostumeLibre, 5
	dynmultipush SE_Text_CostumeCancel, 6
	dynmultistack 0, 0, FALSE, 4, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	goto_if_ge VAR_RESULT, 6, SE_EventScript_CosplayFanDecline
	copyvar VAR_0x8005, VAR_RESULT
	specialvar VAR_RESULT, SE_ChangePikachuCostume
	goto_if_eq VAR_RESULT, 0, SE_EventScript_CosplayFanNotPikachu
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_EXP_MAX
	waitse
	fadescreen FADE_FROM_BLACK
	goto_if_eq VAR_RESULT, 2, SE_EventScript_CosplayFanNoMove
	goto_if_eq VAR_0x8005, 0, SE_EventScript_CosplayFanPlain
	msgbox SE_Text_CosplayFanChangedMove, MSGBOX_DEFAULT
	release
	end

SE_EventScript_CosplayFanPlain::
	msgbox SE_Text_CosplayFanChangedPlain, MSGBOX_DEFAULT
	release
	end

SE_EventScript_CosplayFanNoMove::
	msgbox SE_Text_CosplayFanChangedNoMove, MSGBOX_DEFAULT
	release
	end

SE_EventScript_CosplayFanNotPikachu::
	msgbox SE_Text_CosplayFanNotPikachu, MSGBOX_DEFAULT
	release
	end

SE_Text_CosplayFanIntro:
	.string "¡Oh! ¡Tienes pinta de ser un gran\n"
	.string "Entrenador!\p"
	.string "Crié a esta Pikachu para deslumbrar\n"
	.string "al público en los Concursos, pero\l"
	.string "estoy tan liado haciendo trajes que\l"
	.string "ya no puedo subirla al escenario.\p"
	.string "¿Te gustaría llevarte contigo a\n"
	.string "Pikachu Coqueta?$"

SE_Text_CosplayFanReceived:
	.string "¡{PLAYER} recibió a\n"
	.string "{STR_VAR_1} Coqueta!$"

SE_Text_CosplayFanAfterGift:
	.string "¡Vuelve cuando quieras y le\n"
	.string "cambiaré de traje!\p"
	.string "¡Además, cada traje incluye su\n"
	.string "propio movimiento especial!$"

SE_Text_CosplayFanDecline:
	.string "¡Vuelve cuando quieras!$"

SE_Text_CosplayFanNoRoom:
	.string "Vaya, no tienes sitio para ella.\n"
	.string "¡Haz hueco y vuelve más tarde!$"

SE_Text_CosplayFanAskCostume:
	.string "¿Quieres que le cambie el traje\n"
	.string "a Pikachu Coqueta?$"

SE_Text_CosplayFanChoosePikachu:
	.string "¿Cuál es tu Pikachu Coqueta?$"

SE_Text_CosplayFanNotPikachu:
	.string "Mmm… Esa no es Pikachu Coqueta.\n"
	.string "¡Mis trajes son solo para ella!$"

SE_Text_CosplayFanWhichCostume:
	.string "¿Qué traje quieres ponerle?$"

SE_Text_CosplayFanChangedMove:
	.string "¡Tachán! ¡{STR_VAR_1} está genial!\p"
	.string "¡Y ahora conoce {STR_VAR_2}!$"

SE_Text_CosplayFanChangedPlain:
	.string "¡Tachán! ¡{STR_VAR_1} ha vuelto a\n"
	.string "su aspecto clásico!$"

SE_Text_CosplayFanChangedNoMove:
	.string "¡Tachán! ¡{STR_VAR_1} está genial!\p"
	.string "Quería aprender {STR_VAR_2},\n"
	.string "pero ya conoce cuatro movimientos.\l"
	.string "¡Haz hueco y vuelve a cambiarla!$"

SE_Text_CostumeCosplay:
	.string "Coqueta$"

SE_Text_CostumeRockStar:
	.string "Roquera$"

SE_Text_CostumeBelle:
	.string "Aristócrata$"

SE_Text_CostumePopStar:
	.string "Superstar$"

SE_Text_CostumePhD:
	.string "Erudita$"

SE_Text_CostumeLibre:
	.string "Enmascarada$"

SE_Text_CostumeCancel:
	.string "Cancelar$"
