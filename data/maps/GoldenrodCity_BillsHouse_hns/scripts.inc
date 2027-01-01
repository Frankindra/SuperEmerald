GoldenrodCity_BillsHouse_hns_MapScripts::
	.byte 0

BillHouse_Text_MomBeforeEcruteak::
	.string "Ah, ¿coleccionas Pokémon? Mi hijo\n"
	.string "Bill es todo un experto.\p"
	.string "Ahora mismo está trabajando en su\n"
	.string "CASA DEL MAR, en Kanto.\p"
	.string "Y mi marido se fue al CASINO\n"
	.string "sin que nadie lo llamara…$"

SE_J_GoldenrodCity_BillsHouse_hns_GoldenrodCity_BillsHouse_EventScript_Mom::
	msgbox BillHouse_Text_MomBeforeEcruteak, MSGBOX_NPC
	end

GoldenrodCity_BillsHouse_EventScript_Sister::
	lock
	faceplayer
	msgbox BillHouse_Text_SisterStorageSystem, MSGBOX_DEFAULT
	closemessage
	release
	end

BillHouse_Text_SisterStorageSystem::
	.string "Mi hermano mayor, Bill, creó el\n"
	.string "sistema de almacenamiento del PC.$"
