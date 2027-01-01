CeladonCity_Restaurant_Frlg_MapScripts::
	.byte 0

CeladonCity_Restaurant_EventScript_Chef::
	msgbox CeladonCity_Restaurant_Text_TakingBreakRightNow, MSGBOX_NPC
	end

CeladonCity_Restaurant_EventScript_Woman::
	msgbox CeladonCity_Restaurant_Text_OftenGoToDrugstore, MSGBOX_NPC
	end

CeladonCity_Restaurant_EventScript_CoinCaseMan::
	lock
	faceplayer
	checkitem ITEM_COIN_CASE @ Super Emerald: a HOENN COIN CASE counts too
	goto_if_eq VAR_RESULT, TRUE, CeladonCity_Restaurant_EventScript_AlreadyGotCoinCase
	msgbox CeladonCity_Restaurant_Text_TakeThisImBusted
	checkitemspace ITEM_COIN_CASE
	goto_if_eq VAR_RESULT, FALSE, CeladonCity_Restaurant_EventScript_NoRoomForCoinCase
	giveitem_msg CeladonCity_Restaurant_Text_ReceivedCoinCaseFromMan, ITEM_COIN_CASE
	setflag FLAG_GOT_COIN_CASE
	release
	end

CeladonCity_Restaurant_EventScript_NoRoomForCoinCase::
	msgbox CeladonCity_Restaurant_Text_MakeRoomForThis
	release
	end

CeladonCity_Restaurant_EventScript_AlreadyGotCoinCase::
	msgbox CeladonCity_Restaurant_Text_ThoughtIdWinItBack
	release
	end

CeladonCity_Restaurant_EventScript_WorkerM::
	msgbox CeladonCity_Restaurant_Text_PsstBasementUnderGameCorner, MSGBOX_NPC
	end

CeladonCity_Restaurant_EventScript_FatMan::
	msgbox CeladonCity_Restaurant_Text_ManLostItAllAtSlots, MSGBOX_NPC
	end

CeladonCity_Restaurant_Text_TakingBreakRightNow::
	.string "¡Hola!\p"
	.string "Lo siento, pero ahora mismo\n"
	.string "estamos descansando.$"

CeladonCity_Restaurant_Text_OftenGoToDrugstore::
	.string "Mis Pokémon son débiles, así que\n"
	.string "suelo ir a la FARMACIA.$"

CeladonCity_Restaurant_Text_PsstBasementUnderGameCorner::
	.string "¡Chist! Dicen que hay un sótano\n"
	.string "debajo del Casino.$"

CeladonCity_Restaurant_Text_ManLostItAllAtSlots::
	.string "Ñam…\p"
	.string "El hombre de esa mesa lo perdió\n"
	.string "todo en las tragaperras.$"

CeladonCity_Restaurant_Text_TakeThisImBusted::
	.string "¡Venga! ¡Ríete!\n"
	.string "¡Estoy arruinado del todo!\p"
	.string "¡Se acabaron las tragaperras!\n"
	.string "¡Voy a ir por el buen camino!\p"
	.string "¡Toma!\n"
	.string "¡Ya no voy a necesitar esto!$"

CeladonCity_Restaurant_Text_ReceivedCoinCaseFromMan::
	.string "{PLAYER} recibió un MONEDERO\n"
	.string "del señor.$"

CeladonCity_Restaurant_Text_MakeRoomForThis::
	.string "¡Haz sitio para esto!$"

CeladonCity_Restaurant_Text_ThoughtIdWinItBack::
	.string "Siempre pensé que iba a\n"
	.string "recuperarlo…$"

