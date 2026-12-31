EternaCity_Mart_sinnoh_MapScripts::
	.byte 0


EternaCity_Mart_EventScript_PtNpc1::
	msgbox EternaCity_Mart_Text_PtNpc1, MSGBOX_NPC
	end

EternaCity_Mart_Text_PtNpc1::
	.string "The more gym badges you have, the\n"
	.string "better they treat you at POKé MARTs.\p"
	.string "You get to buy a better selection of\n"
	.string "merchandise, you see.\p"
	.string "But I don't have a single gym badge.\n"
	.string "It's because Gardenia's too much!\p"
	.string "Argh! I don't want to see another\n"
	.string "grass Pokémon ever again!\p"
	.string "If only I had Flying-type Pokémon…\n"
	.string "Then my losing streak would end!$"

EternaCity_Mart_EventScript_PtNpc2::
	msgbox EternaCity_Mart_Text_PtNpc2, MSGBOX_NPC
	end

EternaCity_Mart_Text_PtNpc2::
	.string "An ESCAPE ROPE is indispensable!\p"
	.string "I wish I'd had one when I got into a\n"
	.string "tough spot in the Eterna Forest.\p"
	.string "I would've been able to warp to the\n"
	.string "entrance instantly!$"

EternaCity_Mart_EventScript_Clerk::
	goto SE_SinnohMartClerk_Eterna
