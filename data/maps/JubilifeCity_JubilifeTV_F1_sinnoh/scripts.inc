JubilifeCity_JubilifeTV_F1_sinnoh_MapScripts::
	.byte 0


JubilifeCity_JubilifeTV_F1_EventScript_PtNpc1::
	msgbox JubilifeCity_JubilifeTV_F1_Text_PtNpc1, MSGBOX_NPC
	end

JubilifeCity_JubilifeTV_F1_Text_PtNpc1::
	.string "Aquí llevan el registro oficial de\n"
	.string "todos los récords.\p"
	.string "Cosas como rachas de victorias o\n"
	.string "cuántos Pokémon has capturado.\p"
	.string "Puedes consultar los récords de\n"
	.string "todos en la tercera planta.$"

JubilifeCity_JubilifeTV_F1_EventScript_PtNpc2::
	msgbox JubilifeCity_JubilifeTV_F1_Text_PtNpc2, MSGBOX_NPC
	end

JubilifeCity_JubilifeTV_F1_Text_PtNpc2::
	.string "¡He venido a ver cómo se hacen los\n"
	.string "programas de televisión!$"

JubilifeCity_JubilifeTV_F1_EventScript_PtNpc3::
	msgbox JubilifeCity_JubilifeTV_F1_Text_PtNpc3, MSGBOX_NPC
	end

JubilifeCity_JubilifeTV_F1_Text_PtNpc3::
	.string "En la tele entrevistan a todo tipo\n"
	.string "de Entrenadores para sus programas.\p"
	.string "Al fin y al cabo, la gente quiere\n"
	.string "saber de buenos Entrenadores.\p"
	.string "A mí me gustaría saber más sobre\n"
	.string "los Líderes de Gimnasio.\p"
	.string "Y también oír hablar del temible\n"
	.string "Alto Mando de la Liga Pokémon.$"

JubilifeCity_JubilifeTV_F1_EventScript_PtNpc4::
	msgbox JubilifeCity_JubilifeTV_F1_Text_PtNpc4, MSGBOX_NPC
	end

JubilifeCity_JubilifeTV_F1_Text_PtNpc4::
	.string "Fuera hace frío, pero aquí en los\n"
	.string "estudios se está muy calentito.$"

JubilifeCity_JubilifeTV_F1_EventScript_PtNpc5::
	msgbox JubilifeCity_JubilifeTV_F1_Text_PtNpc5, MSGBOX_NPC
	end

JubilifeCity_JubilifeTV_F1_Text_PtNpc5::
	.string "¡He oído que hoy entrevistan a un\n"
	.string "Entrenador famoso!$"

JubilifeCity_JubilifeTV_F1_EventScript_PtNpc6::
	lock
	faceplayer
	msgbox JubilifeCity_JubilifeTV_F1_Text_PtNpc6_0, MSGBOX_DEFAULT
	release
	end

JubilifeCity_JubilifeTV_F1_Text_PtNpc6_0::
	.string "En la segunda planta tenemos un\n"
	.string "Probador para vestir a los Pokémon.\p"
	.string "Aunque ahora lo están reformando.\n"
	.string "¡Disculpa las molestias!$"

JubilifeCity_JubilifeTV_F1_EventScript_SNLottery::
	lock
	faceplayer
	dotimebasedevents
	goto_if_ne VAR_POKELOT_PRIZE_ITEM, ITEM_NONE, JubilifeCity_JubilifeTV_F1_EventScript_SNLotHeld
	goto_if_set FLAG_SN_DAILY_PICKED_LOTO_TICKET, JubilifeCity_JubilifeTV_F1_EventScript_SNLotDone
	msgbox JubilifeCity_JubilifeTV_F1_Text_SNLotIntro, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, JubilifeCity_JubilifeTV_F1_EventScript_SNLotNo
	setflag FLAG_SN_DAILY_PICKED_LOTO_TICKET
	msgbox JubilifeCity_JubilifeTV_F1_Text_SNLotLookUp, MSGBOX_DEFAULT
	special RetrieveLotteryNumber
	copyvar VAR_0x8008, VAR_RESULT
	special BufferLottoTicketNumber
	msgbox JubilifeCity_JubilifeTV_F1_Text_SNLotNumber, MSGBOX_DEFAULT
	closemessage
	playse SE_PC_ON
	special PickLotteryCornerTicket
	delay 120
	playse SE_PC_OFF
	goto_if_eq VAR_0x8004, 0, JubilifeCity_JubilifeTV_F1_EventScript_SNLotMiss
	incrementgamestat GAME_STAT_WON_POKEMON_LOTTERY
	call_if_eq VAR_0x8006, 0, JubilifeCity_JubilifeTV_F1_EventScript_SNLotParty
	call_if_eq VAR_0x8006, 1, JubilifeCity_JubilifeTV_F1_EventScript_SNLotBox
	call_if_eq VAR_0x8004, 1, JubilifeCity_JubilifeTV_F1_EventScript_SNLot2
	call_if_eq VAR_0x8004, 2, JubilifeCity_JubilifeTV_F1_EventScript_SNLot3
	call_if_eq VAR_0x8004, 3, JubilifeCity_JubilifeTV_F1_EventScript_SNLot4
	call_if_eq VAR_0x8004, 4, JubilifeCity_JubilifeTV_F1_EventScript_SNLot5
	giveitem VAR_0x8005
	goto_if_eq VAR_RESULT, FALSE, JubilifeCity_JubilifeTV_F1_EventScript_SNLotNoRoom
	special TryPutLotteryWinnerReportOnAir
	msgbox JubilifeCity_JubilifeTV_F1_Text_SNLotBye, MSGBOX_DEFAULT
	release
	end

JubilifeCity_JubilifeTV_F1_Text_SNLotBye::
	.string "¡Vuelve cuando quieras! ¡Se despide\n"
	.string "FELI, tu azafata!$"

JubilifeCity_JubilifeTV_F1_EventScript_SNLotNoRoom::
	copyvar VAR_POKELOT_PRIZE_PLACE, VAR_0x8004
	copyvar VAR_POKELOT_PRIZE_ITEM, VAR_0x8005
	msgbox JubilifeCity_JubilifeTV_F1_Text_SNLotNoRoomT, MSGBOX_DEFAULT
	release
	end

JubilifeCity_JubilifeTV_F1_Text_SNLotNoRoomT::
	.string "…¿Eh? Parece que no tienes sitio\n"
	.string "para esto.\p"
	.string "Haz hueco en tu Mochila y vuelve a\n"
	.string "avisarme.$"

JubilifeCity_JubilifeTV_F1_EventScript_SNLot5::
	msgbox JubilifeCity_JubilifeTV_F1_Text_SNLot5, MSGBOX_DEFAULT
	return

JubilifeCity_JubilifeTV_F1_Text_SNLot5::
	.string "¡Madre mía, coinciden las cinco\n"
	.string "cifras!\p"
	.string "¡Has ganado el premio gordo! ¡Es\n"
	.string "algo increíble!\p"
	.string "…¡Ay, perdona! ¡Tu premio! Me dejé\n"
	.string "llevar por la emoción.\p"
	.string "¡Aquí tienes!$"

JubilifeCity_JubilifeTV_F1_EventScript_SNLot4::
	msgbox JubilifeCity_JubilifeTV_F1_Text_SNLot4, MSGBOX_DEFAULT
	return

JubilifeCity_JubilifeTV_F1_Text_SNLot4::
	.string "¡Coinciden las cuatro últimas\n"
	.string "cifras! ¡Ganas el primer premio!$"

JubilifeCity_JubilifeTV_F1_EventScript_SNLot3::
	msgbox JubilifeCity_JubilifeTV_F1_Text_SNLot3, MSGBOX_DEFAULT
	return

JubilifeCity_JubilifeTV_F1_Text_SNLot3::
	.string "¡Coinciden las tres últimas cifras!\n"
	.string "¡Ganas el segundo premio!$"

JubilifeCity_JubilifeTV_F1_EventScript_SNLot2::
	msgbox JubilifeCity_JubilifeTV_F1_Text_SNLot2, MSGBOX_DEFAULT
	return

JubilifeCity_JubilifeTV_F1_Text_SNLot2::
	.string "¡Coinciden las dos últimas cifras!\n"
	.string "¡Ganas el tercer premio!$"

JubilifeCity_JubilifeTV_F1_EventScript_SNLotBox::
	msgbox JubilifeCity_JubilifeTV_F1_Text_SNLotBox, MSGBOX_DEFAULT
	return

JubilifeCity_JubilifeTV_F1_Text_SNLotBox::
	.string "¡Enhorabuena!\p"
	.string "¡El núm. ID del {STR_VAR_1} de tu\n"
	.string "PC coincide con tu Boleto Lotería!$"

JubilifeCity_JubilifeTV_F1_EventScript_SNLotParty::
	msgbox JubilifeCity_JubilifeTV_F1_Text_SNLotParty, MSGBOX_DEFAULT
	return

JubilifeCity_JubilifeTV_F1_Text_SNLotParty::
	.string "¡Enhorabuena!\p"
	.string "¡El núm. ID de tu {STR_VAR_1}\n"
	.string "coincide con tu Boleto Lotería!$"

JubilifeCity_JubilifeTV_F1_EventScript_SNLotMiss::
	msgbox JubilifeCity_JubilifeTV_F1_Text_SNLotMiss, MSGBOX_DEFAULT
	msgbox JubilifeCity_JubilifeTV_F1_Text_SNLotBye, MSGBOX_DEFAULT
	release
	end

JubilifeCity_JubilifeTV_F1_Text_SNLotMiss::
	.string "Lo siento. No hay coincidencia…$"

JubilifeCity_JubilifeTV_F1_Text_SNLotNumber::
	.string "Tu número de Boleto Lotería es\n"
	.string "el {STR_VAR_1}.\p"
	.string "Veamos si coincide con el núm. ID\n"
	.string "de alguno de tus Pokémon.$"

JubilifeCity_JubilifeTV_F1_Text_SNLotLookUp::
	.string "Primero miraré el número premiado\n"
	.string "hoy en la Lotería Pokémon.\p"
	.string "…$"

JubilifeCity_JubilifeTV_F1_EventScript_SNLotNo::
	msgbox JubilifeCity_JubilifeTV_F1_Text_SNLotNoT, MSGBOX_DEFAULT
	release
	end

JubilifeCity_JubilifeTV_F1_Text_SNLotNoT::
	.string "Ah, vaya. Vuelve cuando quieras.$"

JubilifeCity_JubilifeTV_F1_Text_SNLotIntro::
	.string "¡Bienvenido a la Lotería Pokémon!\n"
	.string "Soy FELI, tu azafata de hoy.\p"
	.string "Si el número coincide con el núm.\n"
	.string "ID de alguno de tus Pokémon,\p"
	.string "podrás ganar regalos fabulosos.\p"
	.string "¿Quieres comprobar el número de\n"
	.string "la suerte de hoy?$"

JubilifeCity_JubilifeTV_F1_EventScript_SNLotDone::
	msgbox JubilifeCity_JubilifeTV_F1_Text_SNLotDoneT, MSGBOX_DEFAULT
	release
	end

JubilifeCity_JubilifeTV_F1_Text_SNLotDoneT::
	.string "Ya has sacado un boleto de lotería\n"
	.string "hoy. Por favor, vuelve mañana.$"

JubilifeCity_JubilifeTV_F1_EventScript_SNLotHeld::
	msgbox JubilifeCity_JubilifeTV_F1_Text_SNLotHeldT, MSGBOX_DEFAULT
	giveitem VAR_POKELOT_PRIZE_ITEM
	goto_if_eq VAR_RESULT, FALSE, JubilifeCity_JubilifeTV_F1_EventScript_SNLotNoRoomAgain
	copyvar VAR_0x8004, VAR_POKELOT_PRIZE_PLACE
	copyvar VAR_0x8005, VAR_POKELOT_PRIZE_ITEM
	special TryPutLotteryWinnerReportOnAir
	setvar VAR_POKELOT_PRIZE_ITEM, ITEM_NONE
	setvar VAR_POKELOT_PRIZE_PLACE, 0
	release
	end

JubilifeCity_JubilifeTV_F1_EventScript_SNLotNoRoomAgain::
	msgbox JubilifeCity_JubilifeTV_F1_Text_SNLotNoRoomT, MSGBOX_DEFAULT
	release
	end

JubilifeCity_JubilifeTV_F1_Text_SNLotHeldT::
	.string "¿{PLAYER}? Sí, te estábamos\n"
	.string "esperando.\p"
	.string "Este es el premio que te teníamos\n"
	.string "guardado. ¡Aquí tienes!$"
