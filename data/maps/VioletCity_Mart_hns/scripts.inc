VioletCity_Mart_hns_MapScripts::
	.byte 0


VioletCity_Mart_EventScript_Granny::
	lock
	faceplayer
	msgbox VioletCity_Mart_Text_Granny, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_Mart_Text_Granny::
	.string "Cuando acabas de atrapar un\n"
	.string "Pokémon, puede ser débil.\p"
	.string "Pero con el tiempo se volverá\n"
	.string "fuerte.\p"
	.string "Es importante tratar a los\n"
	.string "Pokémon con cariño.$"

VioletCity_Mart_EventScript_Rocker::
	lock
	faceplayer
	msgbox VioletCity_Mart_Text_CooltrainerM, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_Mart_Text_CooltrainerM::
	.string "Los Pokémon pueden llevar objetos\n"
	.string "como POCIÓN o ANTÍDOTO.\p"
	.string "Pero parece que no saben usar\n"
	.string "los objetos hechos por humanos.$"

VioletCity_Mart_EventScript_Clerk::
	setvar VAR_0x8004, 1 @ Violet stock
	goto SE_EventScript_JohtoMartClerk
