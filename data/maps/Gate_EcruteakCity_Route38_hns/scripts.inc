Gate_EcruteakCity_Route38_hns_MapScripts::
	.byte 0


Route38_EventScript_Officer::
	lock
	faceplayer
	msgbox Route38_Text_EcruteakGateOfficer, MSGBOX_DEFAULT
	closemessage
	release
	end

Route38_Text_EcruteakGateOfficer::
	.string "¡El Campeón de Hoenn aquí, en mi\n"
	.string "turno! Bienvenido a Ciudad Iris.\p"
	.string "Si vas hacia el oeste, la Ruta 38\n"
	.string "te lleva hacia la GRANJA MU-MU.$"
