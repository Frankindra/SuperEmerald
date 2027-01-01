Gate_EcruteakCity_Route42_hns_MapScripts::
	.byte 0


Gate_EcruteakCity_Route42_EventScript_Policeman::
	lock
	faceplayer
	msgbox Route42_Text_EcruteakGateOfficer, MSGBOX_DEFAULT
	closemessage
	release
	end

Route42_Text_EcruteakGateOfficer::
	.string "El Monte Mortero es como un\n"
	.string "laberinto por dentro.\p"
	.string "Ten cuidado. No te pierdas allí\n"
	.string "dentro.$"
