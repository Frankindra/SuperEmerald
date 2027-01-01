CherrygroveCity_Mart_hns_MapScripts::
	.byte 0


SE_J_CherrygroveCity_Mart_hns_Cherrygrove_Pokemart_EventScript_Clerk::
	setvar VAR_0x8004, 0 @ Cherrygrove stock
	goto SE_EventScript_JohtoMartClerk

Cherrygrove_Pokemart_EventScript_Youngster::
	lock
	faceplayer
	msgbox Cherrygrove_Pokemart_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

Cherrygrove_Pokemart_Text_Youngster::
	.string "Cuando caminaba por la hierba,\n"
	.string "¡un Pokémon bicho envenenó al mío!\p"
	.string "Seguí adelante, pero al final\n"
	.string "mi Pokémon se debilitó.\p"
	.string "Deberías llevar siempre algún\n"
	.string "ANTÍDOTO encima.$"

Cherrygrove_Pokemart_Text_CooltrainerM::
	.string "Ayer gasté mi última Poké Ball.\p"
	.string "¡Menos mal que aquí las venden!$"

SE_J_CherrygroveCity_Mart_hns_Cherrygrove_Pokemart_EventScript_Bugcatcher::
	msgbox Cherrygrove_Pokemart_Text_CooltrainerM, MSGBOX_NPC
	end
