BugContest_EventScript_Start::
	end

BugContest_EventScript_WhiteOut::
	lockall
	delay 200
	msgbox BugContest_Text_WhiteOut, MSGBOX_DEFAULT
	closemessage
	goto BugContest_EventScript_End
	end

BugContest_EventScript_TimesUp::
	lockall
	playse SE_DING_DONG
	msgbox BugContest_Text_TimesUp, MSGBOX_DEFAULT
	closemessage
	waitse
	getpartysize
	goto_if_lt VAR_RESULT, 2, BugContest_EventScript_Didntcatch
	fadescreen FADE_TO_BLACK
	setvar VAR_BUG_CONTEST_STATE, 3

	msgbox BugContest_Text_Judging0, MSGBOX_DEFAULT
	closemessage
	BugContest_EventScript_TimesUp2::
	special ChoosePartyMon
	goto_if_ge VAR_0x8004, PARTY_SIZE, BugContest_EventScript_ConfirmNoSubmission
	copyvar VAR_0x800A, VAR_0x8004
	goto_if_eq VAR_0x8004, 0, BugContest_EventScript_WrongChoiceMon
	fadescreen FADE_TO_BLACK
	warp MAP_NATIONAL_PARK_BUG_CONTEST_HNS, 5
	waitstate
	delay 90
	end

BugContest_EventScript_ConfirmNoSubmission::
	msgbox BugContest_Text_ConfirmNoSubmission, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BugContest_EventScript_TimesUp2
	closemessage
	fadescreen FADE_TO_BLACK
	goto BugContest_EventScript_End
	end

BugContest_Text_ConfirmNoSubmission:
	.string "¿Salir sin quedarte ningún Pokémon\n"
	.string "de este concurso?$"

BugContest_EventScript_WrongChoiceMon::
	msgbox BugContest_Text_WrongChoiceMon, MSGBOX_DEFAULT
	goto BugContest_EventScript_TimesUp2
	end

BugContestEventScript_Judging::
	msgbox BugContest_Text_Judging1, MSGBOX_DEFAULT
	closemessage
	special JudgeBugContestMon
	call_if_eq VAR_RESULT, 1, BugContest_EventScript_First
	call_if_eq VAR_RESULT, 2, BugContest_EventScript_Second
	call_if_eq VAR_RESULT, 3, BugContest_EventScript_Third
	special TransferBugContestMon
	call BugContest_EventScript_ShowTransferResult
	delay 20
	giveitem VAR_0x8005
	playse SE_SUCCESS
	waitse
	msgbox BugContest_Text_TakePartInFuture, MSGBOX_DEFAULT
	closemessage
	goto BugContest_EventScript_End
	end

BugContest_EventScript_ShowTransferResult::
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PARTY, BugContest_EventScript_TransferToParty
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, BugContest_EventScript_NoRoomForCatch
BugContest_EventScript_TransferToPC::
	msgbox BugContest_Text_TransferAndReturn, MSGBOX_DEFAULT
	return

BugContest_EventScript_TransferToParty::
	msgbox BugContest_Text_TransferToParty, MSGBOX_DEFAULT
	return

BugContest_EventScript_NoRoomForCatch::
	msgbox BugContest_Text_NoRoomForCatch, MSGBOX_DEFAULT
	return

BugContest_EventScript_Didntcatch::
	msgbox BugContest_Text_DidntCatch, MSGBOX_DEFAULT
	playse SE_SUCCESS
	closemessage
	fadescreen FADE_TO_BLACK
	goto BugContest_EventScript_End
	end

BugContest_EventScript_First::
	msgbox BugContest_Text_First1, MSGBOX_DEFAULT
	playfanfare MUS_LEVEL_UP
	waitfanfare
	msgbox BugContest_Text_First2, MSGBOX_DEFAULT
	playfanfare MUS_LEVEL_UP
	waitfanfare
	msgbox BugContest_Text_First3, MSGBOX_DEFAULT
	playfanfare MUS_OBTAIN_ITEM
	waitfanfare
	closemessage
	return

BugContest_EventScript_Second::
	msgbox BugContest_Text_Second1, MSGBOX_DEFAULT
	playfanfare MUS_LEVEL_UP
	waitfanfare
	msgbox BugContest_Text_Second2, MSGBOX_DEFAULT
	playfanfare MUS_LEVEL_UP
	waitfanfare
	msgbox BugContest_Text_Second3, MSGBOX_DEFAULT
	playfanfare MUS_OBTAIN_ITEM
	waitfanfare
	closemessage
	return

BugContest_EventScript_Third::
	msgbox BugContest_Text_Third1, MSGBOX_DEFAULT
	playfanfare MUS_LEVEL_UP
	waitfanfare
	msgbox BugContest_Text_Third2, MSGBOX_DEFAULT
	playfanfare MUS_LEVEL_UP
	waitfanfare
	msgbox BugContest_Text_Third3, MSGBOX_DEFAULT
	playfanfare MUS_OBTAIN_ITEM
	waitfanfare
	closemessage
	return

BugContest_EventScript_End::
	setflag FLAG_DAILY_BUG_CONTEST_COMPLETED
	special LoadPlayerParty
	special HealPlayerParty
	special ExitBugContestMode
	setvar VAR_BUG_CONTEST_STATE, 0
	special RemoveSportBalls
	goto_if_eq VAR_BUG_CONTEST_GATE, 2, BugContest_EventScript_SideEnd
	goto_if_eq VAR_BUG_CONTEST_GATE, 1, BugContest_EventScript_SouthEnd
	goto_if_eq VAR_TEMP_1, 1, BugContest_EventScript_SideEnd
BugContest_EventScript_SouthEnd::
	setvar VAR_BUG_CONTEST_GATE, 0
	warp MAP_GATE_NATIONAL_PARK_HNS, 7, 2
	waitstate
	releaseall
	end

BugContest_EventScript_SideEnd::
	setvar VAR_BUG_CONTEST_GATE, 0
	warp MAP_GATE_NATIONAL_PARK_HNS, 35, 7
	waitstate
	releaseall
	end

BugContest_Text_Judging0::
	.string "El concurso ha terminado.\n"
	.string "Elige el Pokémon que quieres\l"
	.string "quedarte y que sea evaluado.$"

BugContest_Text_Judging1::
	.string "Ahora evaluaremos los Pokémon\n"
	.string "que habéis atrapado.\p"
	.string "……………….\n"
	.string "……………….\p"
	.string "¡Ya tenemos a los ganadores!\n"
	.string "¿Todo listo?$"

BugContest_Text_WrongChoiceMon:
	.string "Elige el Pokémon que quieres\n"
	.string "quedarte y que sea evaluado.$"

BugContest_Text_DidntCatch:
	.string "¡Oh, no! No has atrapado ninguno.\n"
	.string "Has quedado descalificado.\p"
	.string "Ahora te devolvemos tu equipo.$"

BugContest_Text_TimesUp:
	.string "¡Din, don! ¡Se acabó el tiempo!$"

BugContest_Text_WhiteOut:
	.string "{PLAYER} no tiene Pokémon útiles.\n"
	.string "{PLAYER} abandona el concurso.$"

BugContest_Text_First1:
	.string "En tercer lugar, la ENTRENADORA\n"
	.string "GUAY Belinda, ¡que atrapó un\l"
	.string "Butterfree muy inquieto!$"
BugContest_Text_First2:
	.string "En segundo lugar, el CAZABICHOS\n"
	.string "Shaun, ¡que atrapó un Pinsir\l"
	.string "muy revoltoso!$"
BugContest_Text_First3:
	.string "El ganador de este Concurso\n"
	.string "de Captura de Bichos es…\p"
	.string "¡{PLAYER}, que atrapó un\n"
	.string "enorme {STR_VAR_1}!$"

BugContest_Text_Second1:
	.string "En tercer lugar, la ENTRENADORA\n"
	.string "GUAY Belinda, ¡que atrapó un\l"
	.string "Butterfree muy inquieto!$"
BugContest_Text_Second2:
	.string "En segundo lugar, ¡{PLAYER}, que\n"
	.string "atrapó un {STR_VAR_1}\l"
	.string "muy revoltoso!$"
BugContest_Text_Second3:
	.string "El ganador de este Concurso\n"
	.string "de Captura de Bichos es…\p"
	.string "¡El CAZABICHOS Shaun, que\n"
	.string "atrapó un enorme Pinsir!$"

BugContest_Text_Third1:
	.string "En tercer lugar, ¡{PLAYER}, que\n"
	.string "atrapó un {STR_VAR_1}\l"
	.string "muy inquieto!$"
BugContest_Text_Third2:
	.string "En segundo lugar, la ENTRENADORA\n"
	.string "GUAY Belinda, ¡que atrapó un\l"
	.string "Butterfree muy revoltoso!$"
BugContest_Text_Third3:
	.string "El ganador de este Concurso\n"
	.string "de Captura de Bichos es…\p"
	.string "¡El CAZABICHOS Shaun, que\n"
	.string "atrapó un enorme Pinsir!$"

BugContest_Text_TakePartInFuture:
	.string "¡Gracias por participar!\n"
	.string "Esperamos volver a verte en\l"
	.string "el próximo concurso.$"

BugContest_Text_TransferAndReturn:
	.string "El Pokémon BICHO elegido se\n"
	.string "enviará al PC y te devolveremos\l"
	.string "tu equipo.$"

BugContest_Text_TransferToParty:
	.string "Tu PC está lleno, así que tu\n"
	.string "captura se unirá a tu equipo.$"

BugContest_Text_NoRoomForCatch:
	.string "Tu PC y tu equipo están llenos,\n"
	.string "así que no podemos enviarte\l"
	.string "el Pokémon que atrapaste.$"
