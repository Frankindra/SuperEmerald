JubilifeCity_Mart_sinnoh_MapScripts::
	.byte 0


JubilifeCity_Mart_EventScript_Clerk::
	goto SE_SinnohMartClerk_Jubilife

JubilifeCity_Mart_EventScript_PtNpc1::
	msgbox JubilifeCity_Mart_Text_PtNpc1, MSGBOX_NPC
	end

JubilifeCity_Mart_Text_PtNpc1::
	.string "Jolín, malgasté el dinero en\n"
	.string "unas Poké Balls.\p"
	.string "Debí bajar más los PS a los Pokémon\n"
	.string "salvajes antes de lanzarlas.$"

JubilifeCity_Mart_EventScript_PtNpc2::
	msgbox JubilifeCity_Mart_Text_PtNpc2, MSGBOX_NPC
	end

JubilifeCity_Mart_Text_PtNpc2::
	.string "Lo único que no debes olvidar es\n"
	.string "llevar algunas Pociones.\p"
	.string "Si todos tus Pokémon se debilitan,\n"
	.string "¡tú también quedarás fuera!$"

JubilifeCity_Mart_EventScript_PtNpc3::
	msgbox JubilifeCity_Mart_Text_PtNpc3, MSGBOX_NPC
	end

JubilifeCity_Mart_Text_PtNpc3::
	.string "Las Pociones importan, pero a veces\n"
	.string "es mejor evitar los combates.\p"
	.string "Si quieres esquivar a los Pokémon\n"
	.string "salvajes un rato, usa un REPELENTE.\p"
	.string "Al fin y al cabo, si no luchas,\n"
	.string "tus Pokémon no pierden PS.$"
