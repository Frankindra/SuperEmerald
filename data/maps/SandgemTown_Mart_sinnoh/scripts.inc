SandgemTown_Mart_sinnoh_MapScripts::
	.byte 0


SandgemTown_Mart_EventScript_Clerk::
	goto SE_SinnohMartClerk_Sandgem

SandgemTown_Mart_EventScript_PtNpc1::
	msgbox SandgemTown_Mart_Text_PtNpc1, MSGBOX_NPC
	end

SandgemTown_Mart_Text_PtNpc1::
	.string "Si te encuentras con un Pokémon\n"
	.string "que quieres tener, ¡lánzale una\l"
	.string "Poké Ball!\p"
	.string "¡No salgas nunca de casa sin una!$"

SandgemTown_Mart_EventScript_PtNpc2::
	msgbox SandgemTown_Mart_Text_PtNpc2, MSGBOX_NPC
	end

SandgemTown_Mart_Text_PtNpc2::
	.string "Si un Pokémon pierde todos sus\n"
	.string "PS, ya no puede combatir.\p"
	.string "¡Voy a comprar un montón de\n"
	.string "Pociones para evitar que pase!$"
