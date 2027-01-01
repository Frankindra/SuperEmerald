Route39_FarmHouse_hns_MapScripts::
	.byte 0


Route39_Text_FarmerMBuyMilk::
	.string "¿Quieres mi LECHE MU-MU?\p"
	.string "Es mi orgullo y alegría.\p"
	.string "¡Dásela a un Pokémon para\n"
	.string "recuperar sus PS!\p"
	.string "Te la dejo por solo\n"
	.string "¥500.$"

SE_J_Route39_FarmHouse_hns_Route39_FarmHouse_EventScript_FarmerM::
	msgbox Route39_Text_FarmerMBuyMilk, MSGBOX_NPC
	end

Route39_Text_FarmerFInTrouble::
	.string "Nuestra leche llega hasta\n"
	.string "Kanto.\p"
	.string "Así que si nuestra Miltank no\n"
	.string "nos da leche, estamos en un apuro.$"

SE_J_Route39_FarmHouse_hns_Route39House_EventScript_FarmerF::
	msgbox Route39_Text_FarmerFInTrouble, MSGBOX_NPC
	end
