SandgemTown_Mart_sinnoh_MapScripts::
	.byte 0


SandgemTown_Mart_EventScript_Clerk::
	goto SE_SinnohMartClerk_Sandgem

SandgemTown_Mart_EventScript_PtNpc1::
	msgbox SandgemTown_Mart_Text_PtNpc1, MSGBOX_NPC
	end

SandgemTown_Mart_Text_PtNpc1::
	.string "If you come across a Pokémon you've\n"
	.string "just gotta have, toss a Poké Ball!\p"
	.string "Never leave home without one!$"

SandgemTown_Mart_EventScript_PtNpc2::
	msgbox SandgemTown_Mart_Text_PtNpc2, MSGBOX_NPC
	end

SandgemTown_Mart_Text_PtNpc2::
	.string "If a Pokémon loses all its HP, it can't\n"
	.string "battle anymore.\p"
	.string "I'm buying lots of Potions to avoid\n"
	.string "having that happen!$"
