MahoganyTown_House1_hns_MapScripts::
	.byte 0


MahoganyRedGyaradosHouse_Text_Teacher_Rockets::
	.string "Últimamente oigo risas por la\n"
	.string "radio…\p"
	.string "Da escalofríos.$"

SE_J_MahoganyTown_House1_hns_MahoganyTown_House1_EventScript_Teacher::
	goto_if_ne VAR_SE_ROCKET_QUEST, 1, SE_MahoganyHouse1_Radio_Script
	msgbox MahoganyRedGyaradosHouse_Text_Teacher_Rockets, MSGBOX_NPC
	end

MahoganyTown_House1_EventScript_BlackBelt::
	msgbox MahoganyRedGyaradosHouse_Text_BlackBelt, MSGBOX_NPC
	end

MahoganyRedGyaradosHouse_Text_BlackBelt::
	.string "He oído que apareció un Gyarados\n"
	.string "rojo en el LAGO.\p"
	.string "Qué raro, porque ya cuesta ver\n"
	.string "Gyarados normales en ese lago…$"

SE_MahoganyHouse1_Radio_Script::
	msgbox SE_MahoganyHouse1_Radio_Text, MSGBOX_NPC
	end

SE_MahoganyHouse1_Radio_Text::
	.string "Últimamente ponen una música muy\n"
	.string "agradable en la radio.\p"
	.string "Es muy relajante.$"
