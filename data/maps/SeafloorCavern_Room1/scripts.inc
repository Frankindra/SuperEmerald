SeafloorCavern_Room1_MapScripts::
	.byte 0

SeafloorCavern_Room1_EventScript_Grunt1::
	trainerbattle_single TRAINER_GRUNT_SEAFLOOR_CAVERN_1, SeafloorCavern_Room1_Text_Grunt1Intro, SeafloorCavern_Room1_Text_Grunt1Defeat
	msgbox SeafloorCavern_Room1_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

SeafloorCavern_Room1_EventScript_Grunt2::
	trainerbattle_single TRAINER_GRUNT_SEAFLOOR_CAVERN_2, SeafloorCavern_Room1_Text_Grunt2Intro, SeafloorCavern_Room1_Text_Grunt2Defeat
	msgbox SeafloorCavern_Room1_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

SeafloorCavern_Room1_Text_Grunt1Intro:
	.string "¡Aquí no pintas nada!\n"
	.string "¡Lárgate a tu casa de una vez!$"

SeafloorCavern_Room1_Text_Grunt1Defeat:
	.string "Quiero irme a casa…$"

SeafloorCavern_Room1_Text_Grunt1PostBattle:
	.string "Quiero que me asciendan para\n"
	.string "poder dar órdenes a los RECLUTAS…$"

SeafloorCavern_Room1_Text_Grunt2Intro:
	.string "Ese submarino… Es enano por\n"
	.string "dentro. ¡Me duele todo el cuerpo!$"

SeafloorCavern_Room1_Text_Grunt2Defeat:
	.string "¡Perder me duele aún más!$"

SeafloorCavern_Room1_Text_Grunt2PostBattle:
	.string "Ese submarino que robamos es un\n"
	.string "infierno para viajar.\l"
	.string "¡No hay quien se mueva ahí dentro!$"

