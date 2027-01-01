AzaleaTown_Mart_hns_MapScripts::
	.byte 0


AzaleaTown_Mart_EventScriptBugCatcher::
	lock
	faceplayer
	msgbox AzaleaMart_Text_BugCatcher, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaMart_Text_BugCatcher::
	.string "Una Superball es mejor que una\n"
	.string "Poké Ball para atrapar Pokémon.\p"
	.string "Pero a veces las de César pueden\n"
	.string "ser mejores.$"

AzaleaTown_Mart_EventScriptCooltrainerM::
	lock
	faceplayer
	msgbox AzaleaMart_Text_CooltrainerM, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaMart_Text_CooltrainerM::
	.string "¿Puedes comprar Superballs?\n"
	.string "Yo solo puedo comprar Poké Balls.\p"
	.string "¡Oí que salen más objetos a la\n"
	.string "venta al ganar medallas de\l"
	.string "gimnasio!\p"
	.string "Ojalá César me hiciera algunas de\n"
	.string "sus BALLS artesanales.$"

SE_J_AzaleaTown_Mart_hns_Cherrygrove_Pokemart_EventScript_Clerk::
	setvar VAR_0x8004, 2 @ Azalea stock
	goto SE_EventScript_JohtoMartClerk
