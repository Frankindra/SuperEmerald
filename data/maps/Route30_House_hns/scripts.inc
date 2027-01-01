Route30_House_hns_MapScripts::
	.byte 0


Route30_House_EventScript_BaldMan::
	lock
	faceplayer
	goto_if_set FLAG_GOT_BERRY_ROUTE_30_HOUSE, Route30_House_EventScript_BaldMan2
	msgbox Route30_BerryHouse_Text_MonEatBerries, MSGBOX_DEFAULT
	giveitem ITEM_CHERI_BERRY
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	closemessage
	setflag FLAG_GOT_BERRY_ROUTE_30_HOUSE
	goto Route30_House_EventScript_BaldMan2

Route30_BerryHouse_Text_MonEatBerries::
	.string "Si sigues ese camino hacia el\n"
	.string "norte, verás la casa del\l"
	.string "Sr. Pokémon.\p"
	.string "¡Pero antes de irte, déjame que\n"
	.string "te hable sobre las bayas!\p"
	.string "Los Pokémon recuperan salud\n"
	.string "comiendo bayas.\p"
	.string "Hasta pueden comerse en combate\n"
	.string "las bayas que llevan.\p"
	.string "César, en Pueblo Azalea, también\n"
	.string "puede hacer BALLS con las bayas.\p"
	.string "Toma. ¡Comparto una contigo!$"

Route30_House_EventScript_BaldMan2::
	msgbox Route30_BerryHouse_Text_CheckTrees, MSGBOX_DEFAULT
	closemessage
	release
	end

Route30_BerryHouse_Text_CheckTrees::
	.string "Busca bayas en los árboles.\n"
	.string "Vuelven a crecer en unas horas.$"
