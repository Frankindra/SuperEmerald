SE_EventScript_ContestConditionReset::
	lock
	faceplayer
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox SE_Text_ContestConditionOffer, MSGBOX_YESNO
	goto_if_ne VAR_RESULT, YES, SE_EventScript_ContestConditionEnd
	special ChoosePartyMon
	goto_if_ge VAR_0x8004, PARTY_SIZE, SE_EventScript_ContestConditionEnd
	bufferpartymonnick STR_VAR_1, VAR_0x8004
	msgbox SE_Text_ContestConditionConfirm, MSGBOX_YESNO
	goto_if_ne VAR_RESULT, YES, SE_EventScript_ContestConditionEnd
	specialvar VAR_RESULT, SE_ResetContestCondition
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_ContestConditionEgg
	msgbox SE_Text_ContestConditionDone
SE_EventScript_ContestConditionEnd:
	release
	end

SE_EventScript_ContestConditionEgg:
	msgbox SE_Text_ContestConditionEgg
	goto SE_EventScript_ContestConditionEnd

SE_Text_ContestConditionOffer:
	.string "¿Tu Pokémon se ha hartado ya de\n"
	.string "Pokécubos? Puedo darle un nuevo\l"
	.string "comienzo. ¿Te ayudo?$"

SE_Text_ContestConditionConfirm:
	.string "¿Restablecer a cero las cinco\n"
	.string "cualidades de Concurso y el Brillo\l"
	.string "de {STR_VAR_1}?\p"
	.string "Conservará sus Cintas.$"

SE_Text_ContestConditionDone:
	.string "{STR_VAR_1} ya puede empezar de\n"
	.string "nuevo con otra tanda de Pokécubos.$"

SE_Text_ContestConditionEgg:
	.string "Vuelve cuando ese Huevo eclosione.$"
