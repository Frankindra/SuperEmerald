OlivineCity_House2_hns_MapScripts::
	.byte 0


OlivineCity_EventScript_PunisherBoy::
	lock
	faceplayer
	msgbox OlivineCity_Text_PunishmentBoy, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_PunishmentBoy::
	.string "Siempre que me meto en líos,\n"
	.string "mi hermano mayor me mete miedo.$"

OlivineCity_EventScript_Punisher::
	lock
	faceplayer
	msgbox OlivineCity_Text_PunishmentBro, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_PunishmentBro::
	.string "De camino a Ciudad Orquídea,\n"
	.string "hay cuatro islas desiertas.\p"
	.string "¡A los niños malos los llevan\n"
	.string "allí como castigo!$"
