OlivineCity_House3_hns_MapScripts::
	.byte 0


OlivineCityHouse3_EventScriptFishingGuru::
	lock
	faceplayer
	checkitem ITEM_GOOD_ROD
	goto_if_eq VAR_RESULT, TRUE, OlivineCityHouse3_EventScriptFishingGuru2
	msgbox OlivineCity_Text_OfferGoodRod, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, OlivineCityHouse3_EventScriptFishingGuruRefused
	msgbox OlivineCity_Text_GiveGoodRod, MSGBOX_DEFAULT
	giveitem ITEM_GOOD_ROD
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	msgbox OlivineCity_Text_GaveGoodRod, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_GaveGoodRod::
	.string "Prueba primero a pescar en los\n"
	.string "muelles.\p"
	.string "Luego prueba en un estanque o río.\n"
	.string "¡Quizá pesques algo distinto!$"

OlivineCity_Text_GiveGoodRod::
	.string "¡Ja, ja, ja! ¡Aquí tenemos a\n"
	.string "un nuevo pescador en ciernes!$"

OlivineCityHouse3_EventScriptFishingGuruRefused::
	msgbox OlivineCity_Text_DontWantGoodRod, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_DontWantGoodRod::
	.string "¿Quéee? ¿Que no te gusta pescar?\n"
	.string "¡Es incomprensible!$"

OlivineCity_Text_OfferGoodRod::
	.string "¡Ciudad Olivo da al mar!\p"
	.string "¡Y si da al mar, seguro que hay\n"
	.string "peces!\p"
	.string "Llevo 30 años pescando aquí.\p"
	.string "¿Te gustaría mirar al mar y probar\n"
	.string "suerte con la pesca?$"

OlivineCityHouse3_EventScriptFishingGuru2::
	msgbox OlivineCity_Text_HaveGoodRod, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_HaveGoodRod::
	.string "¿Cómo va todo?\n"
	.string "¿Has pescado alguno grande?$"
