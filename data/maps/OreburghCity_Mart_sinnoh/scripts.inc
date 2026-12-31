OreburghCity_Mart_sinnoh_MapScripts::
	.byte 0


OreburghCity_Mart_EventScript_Clerk::
	goto SE_SinnohMartClerk_Oreburgh

OreburghCity_Mart_EventScript_PtNpc1::
	msgbox OreburghCity_Mart_Text_PtNpc1, MSGBOX_NPC
	end

OreburghCity_Mart_Text_PtNpc1::
	.string "The badges that Pokémon gyms give\n"
	.string "you are a measure of a TRAINER's worth.\p"
	.string "By getting more badges, you get to\n"
	.string "buy more items in POKé MARTs.$"

OreburghCity_Mart_EventScript_PtNpc2::
	msgbox OreburghCity_Mart_Text_PtNpc2, MSGBOX_NPC
	end

OreburghCity_Mart_Text_PtNpc2::
	.string "The POKÉ MART is staffed by a lady and\n"
	.string "a young fellow.\p"
	.string "They offer different kinds of\n"
	.string "merchandise. Did you know?$"
