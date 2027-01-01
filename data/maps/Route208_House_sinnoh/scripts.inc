Route208_House_sinnoh_MapScripts::
	.byte 0


Route208_House_EventScript_PtNpc2::
	msgbox Route208_House_Text_PtNpc2, MSGBOX_NPC
	end

Route208_House_Text_PtNpc2::
	.string "¿Sabías que la tierra fértil se\n"
	.string "vuelve oscura si tiene mucha agua?\p"
	.string "¡Así sabes que tus Bayas están\n"
	.string "creciendo felices!$"

Route208_House_EventScript_SNMulch::
	lock
	faceplayer
	msgbox Route208_House_Text_SNMulch, MSGBOX_DEFAULT
	pokemart Route208_House_Mart_SNMulch
	msgbox Route208_House_Text_SNMulchBye, MSGBOX_DEFAULT
	release
	end

	.align 2

Route208_House_Text_SNMulchBye::
	.string "¡Cultiva un montón de Bayas!$"

Route208_House_Mart_SNMulch::
	.2byte ITEM_GROWTH_MULCH
	.2byte ITEM_DAMP_MULCH
	.2byte ITEM_STABLE_MULCH
	.2byte ITEM_GOOEY_MULCH
	pokemartlistend

Route208_House_Text_SNMulch::
	.string "Mmm… ¿Quieres algo de Abono? Si vas\n"
	.string "a cultivar Bayas, el Abono es un\l"
	.string "buen fertilizante.$"

Route208_House_EventScript_BerryMaster::
	lock
	faceplayer
	dotimebasedevents
	goto_if_set FLAG_DAILY_BERRY_MASTER_RECEIVED_BERRY, Route123_BerryMastersHouse_EventScript_ReceivedBerryToday
	msgbox Route123_BerryMastersHouse_Text_YoureDeservingOfBerry, MSGBOX_DEFAULT
	giverandomberry BERRY_ID_POMEG, BERRY_ID_NOMEL
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_DAILY_BERRY_MASTER_RECEIVED_BERRY
	msgbox Route123_BerryMastersHouse_Text_WhyBeStingyTakeAnother, MSGBOX_DEFAULT
	giverandomberry BERRY_ID_POMEG, BERRY_ID_NOMEL
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	msgbox Route208_House_Text_VisitFloaromaFlowerShop, MSGBOX_DEFAULT
	release
	end

Route208_House_Text_VisitFloaromaFlowerShop::
	.string "No dejes de visitar la floristería\n"
	.string "de Pueblo Aromaflor.\p"
	.string "¡Que las flores llenen el mundo!$"
