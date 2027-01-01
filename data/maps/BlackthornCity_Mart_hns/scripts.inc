BlackthornCity_Mart_hns_MapScripts::
	.byte 0


BlackthornMart_EventScript_BlackBelt::
	msgbox BlackthornMart_Text_BlackBelt, MSGBOX_NPC
	end

BlackthornMart_Text_BlackBelt::
	.string "MÁXIMO REPELENTE mantiene lejos\n"
	.string "a los Pokémon débiles.\p"
	.string "Es el repelente que más tiempo\n"
	.string "dura.$"

BlackthornMart_EventScript_CoolTrainerM::
	msgbox BlackthornMart_Text_CooltrainerM, MSGBOX_NPC
	end

BlackthornMart_Text_CooltrainerM::
	.string "No puedes comprar REVIVIR MÁXIMO,\n"
	.string "pero cura del todo a un Pokémon.\p"
	.string "Ojo, no recupera los PP, los PUNTOS\n"
	.string "DE PODER de los movimientos.$"

SE_J_BlackthornCity_Mart_hns_Cherrygrove_Pokemart_EventScript_Clerk::
	setvar VAR_0x8004, 5 @ Blackthorn stock
	goto SE_EventScript_JohtoMartClerk
