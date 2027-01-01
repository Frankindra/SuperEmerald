FuchsiaCity_WardensHouse_Frlg_MapScripts::
	.byte 0

FuchsiaCity_WardensHouse_EventScript_Warden::
	lock
	faceplayer
	goto_if_set FLAG_GOT_HM04, FuchsiaCity_WardensHouse_EventScript_ExplainStrength
	checkitem ITEM_GOLD_TEETH
	goto_if_eq VAR_RESULT, TRUE, FuchsiaCity_WardensHouse_EventScript_GiveGoldTeeth
	msgbox FuchsiaCity_WardensHouse_Text_HifFuffHefifoo, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, FuchsiaCity_WardensHouse_EventScript_WardenYes
	call_if_eq VAR_RESULT, NO, FuchsiaCity_WardensHouse_EventScript_WardenNo
	release
	end

FuchsiaCity_WardensHouse_EventScript_GiveGoldTeeth::
	checkitemspace ITEM_BIG_NUGGET
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	textcolor NPC_TEXT_COLOR_NEUTRAL
	playfanfare MUS_OBTAIN_TMHM
	message FuchsiaCity_WardensHouse_Text_GaveGoldTeethToWarden
	waitmessage
	waitfanfare
	msgbox FuchsiaCity_WardensHouse_Text_WardenPoppedInHisTeeth
	call EventScript_RestorePrevTextColor
	checkplayergender
	call_if_eq VAR_RESULT, MALE, FuchsiaCity_WardensHouse_EventScript_WardenThanksMale
	call_if_eq VAR_RESULT, FEMALE, FuchsiaCity_WardensHouse_EventScript_WardenThanksFemale
	@ Super Emerald: HMs are only found in Hoenn; the warden gives a Big Nugget instead of HM04
	giveitem ITEM_BIG_NUGGET
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	removeitem ITEM_GOLD_TEETH
	setflag FLAG_GOT_HM04
	release
	end

FuchsiaCity_WardensHouse_EventScript_WardenThanksMale::
	msgbox FuchsiaCity_WardensHouse_Text_ThanksSonGiveYouSomething
	return

FuchsiaCity_WardensHouse_EventScript_WardenThanksFemale::
	msgbox FuchsiaCity_WardensHouse_Text_ThanksLassieGiveYouSomething
	return

FuchsiaCity_WardensHouse_EventScript_WardenYes::
	msgbox FuchsiaCity_WardensHouse_Text_AhHowheeHoHoo
	return

FuchsiaCity_WardensHouse_EventScript_WardenNo::
	msgbox FuchsiaCity_WardensHouse_Text_HeOhayHeHaHoo
	return

FuchsiaCity_WardensHouse_EventScript_ExplainStrength::
	msgbox FuchsiaCity_WardensHouse_Text_ExplainStrength
	release
	end

FuchsiaCity_WardensHouse_EventScript_DisplaySign1::
	msgbox FuchsiaCity_WardensHouse_Text_MonPhotosFossilsOnDisplay, MSGBOX_SIGN
	end

FuchsiaCity_WardensHouse_EventScript_DisplaySign2::
	msgbox FuchsiaCity_WardensHouse_Text_OldMonMerchandiseOnDisplay, MSGBOX_SIGN
	end

FuchsiaCity_WardensHouse_Text_HifFuffHefifoo::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Guarda:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hif fuff hefifú!\p"
	.string "Ha lof ha fif i hafahi ho.\n"
	.string "¡Heff hi fwi!$"

FuchsiaCity_WardensHouse_Text_AhHowheeHoHoo::
	.string "¡Ah howhi ho hu!\n"
	.string "¡If i hafahi ho!$"

FuchsiaCity_WardensHouse_Text_HeOhayHeHaHoo::
	.string "¿Ha?\n"
	.string "¡He ohay heh ha hu i haheh!$"

FuchsiaCity_WardensHouse_Text_GaveGoldTeethToWarden::
	.string "{PLAYER} entregó los DIENTES ORO\n"
	.string "al GUARDA.$"

FuchsiaCity_WardensHouse_Text_WardenPoppedInHisTeeth::
	.string "¡El GUARDA se puso la dentadura!$"

FuchsiaCity_WardensHouse_Text_ThanksSonGiveYouSomething::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Guarda:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Gracias, chaval!\n"
	.string "¡Me has salvado la vida!\p"
	.string "¡Nadie me entendía ni una palabra\n"
	.string "de lo que decía, ni una!\p"
	.string "Me daba hasta vergüenza dejarme\n"
	.string "ver por la OFICINA.\p"
	.string "Déjame darte algo por las\n"
	.string "molestias.$"

FuchsiaCity_WardensHouse_Text_ThanksLassieGiveYouSomething::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Guarda:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Gracias, muchacha!\n"
	.string "¡Me has salvado la vida!\p"
	.string "¡Nadie me entendía ni una palabra\n"
	.string "de lo que decía, ni una!\p"
	.string "Me daba hasta vergüenza dejarme\n"
	.string "ver por la OFICINA.\p"
	.string "Déjame darte algo por las\n"
	.string "molestias.$"

FuchsiaCity_WardensHouse_Text_ExplainStrength::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Guarda:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Gracias otra vez por\n"
	.string "encontrar mis dientes!\p"
	.string "Por cierto, ¿has encontrado la CASA\n"
	.string "SECRETA de la Zona Safari?$"

@ Unused
FuchsiaCity_WardensHouse_Text_YouHaveTooMuchStuff::
	.string "なんや　にもつ\n"
	.string "いっぱいやんけ！$"

FuchsiaCity_WardensHouse_Text_MonPhotosFossilsOnDisplay::
	.string "Hay fotos y fósiles de POKéMON\n"
	.string "expuestos.$"

FuchsiaCity_WardensHouse_Text_OldMonMerchandiseOnDisplay::
	.string "Hay antiguos artículos de POKéMON\n"
	.string "expuestos.$"

