JubilifeCity_Mart_sinnoh_MapScripts::
	.byte 0


JubilifeCity_Mart_EventScript_Clerk::
	goto SE_SinnohMartClerk_Jubilife

JubilifeCity_Mart_EventScript_PtNpc1::
	msgbox JubilifeCity_Mart_Text_PtNpc1, MSGBOX_NPC
	end

JubilifeCity_Mart_Text_PtNpc1::
	.string "Aww, man. I wasted money on some Poké\n"
	.string "Balls.\p"
	.string "I should've lowered the HP of wild\n"
	.string "Pokémon more before throwing them.$"

JubilifeCity_Mart_EventScript_PtNpc2::
	msgbox JubilifeCity_Mart_Text_PtNpc2, MSGBOX_NPC
	end

JubilifeCity_Mart_Text_PtNpc2::
	.string "The one thing you must remember is to\n"
	.string "pack some Potions.\p"
	.string "If all your Pokémon faint, it'll be\n"
	.string "lights out for you, too!$"

JubilifeCity_Mart_EventScript_PtNpc3::
	msgbox JubilifeCity_Mart_Text_PtNpc3, MSGBOX_NPC
	end

JubilifeCity_Mart_Text_PtNpc3::
	.string "Potions are important, but sometimes,\n"
	.string "it's better to simply avoid battles.\p"
	.string "If you want to avoid wild Pokémon for\n"
	.string "a while, just use a REPEL.\p"
	.string "After all, if you don't battle, your\n"
	.string "Pokémon can't lose HP.$"
