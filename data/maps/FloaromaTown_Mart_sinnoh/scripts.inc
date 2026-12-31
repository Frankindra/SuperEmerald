FloaromaTown_Mart_sinnoh_MapScripts::
	.byte 0


FloaromaTown_Mart_EventScript_Clerk::
	goto SE_SinnohMartClerk_Floaroma

FloaromaTown_Mart_EventScript_PtNpc1::
	msgbox FloaromaTown_Mart_Text_PtNpc1, MSGBOX_NPC
	end

FloaromaTown_Mart_Text_PtNpc1::
	.string "I'm going to dress up my Pokémon with\n"
	.string "cute Accessories and take it to the\l"
	.string "TV station in Jubilife City.\p"
	.string "That way, everyone in the region will\n"
	.string "be able to see my Pokémon!$"

FloaromaTown_Mart_EventScript_PtNpc2::
	msgbox FloaromaTown_Mart_Text_PtNpc2, MSGBOX_NPC
	end

FloaromaTown_Mart_Text_PtNpc2::
	.string "You can't buy Berries or Accessories\n"
	.string "at POKé MARTs.\p"
	.string "It's better for me that way. I won't\n"
	.string "waste money impulse shopping.$"
