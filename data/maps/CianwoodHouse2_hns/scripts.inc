CianwoodHouse2_hns_MapScripts::
	.byte 0


CianwoodHouse2_EventScript_Twin::
	lock
	faceplayer
	msgbox CianwoodCity_Text_LugiaHouseTwin, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodCity_Text_LugiaHouseTwin::
	.string "Las corrientes de esas islas son\n"
	.string "muy fuertes.\p"
	.string "Necesitarás la MEDALLA GLACIAR\n"
	.string "para cruzar los torbellinos.$"

CianwoodHouse2_EventScript_Teacher::
	lock
	faceplayer
	msgbox CianwoodCity_Text_LugiaHouseTeacher, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodCity_Text_LugiaHouseTeacher::
	.string "¿Vienes de Ciudad Olivo?\p"
	.string "¿Recuerdas las cuatro islas que\n"
	.string "hay por el camino?\p"
	.string "Dicen que una criatura marina\n"
	.string "mítica se esconde allí.$"

CianwoodHouse2_EventScript_Lass::
	lock
	faceplayer
	msgbox CianwoodCity_Text_LugiaHouseLass, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodCity_Text_LugiaHouseLass::
	.string "Oí que solo puedes verla\n"
	.string "si tienes un ALA PLATEADA.\p"
	.string "Debe de tener el mismo olor\n"
	.string "que esa criatura.$"
