HearthomeCity_Flat2_F1_sinnoh_MapScripts::
	.byte 0


HearthomeCity_Flat2_F1_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox HearthomeCity_Flat2_F1_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Flat2_F1_Text_PtNpc1_0::
	.string "¡Tenemos los Concursos y además\n"
	.string "la Plaza Amistad!\p"
	.string "Ciudad Corazón recibe visitas de\n"
	.string "todas partes, ¡así que todo debe\l"
	.string "estar bien limpio!$"

HearthomeCity_Flat2_F1_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox HearthomeCity_Flat2_F1_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Flat2_F1_Text_PtNpc2_0::
	.string "Gente de todo el mundo sigue los\n"
	.string "Concursos Pokémon.\p"
	.string "¿Qué debería hacer? ¡Podría\n"
	.string "cautivar al mundo entero!$"

HearthomeCity_Flat2_F1_EventScript_PtNpc3::
	lock
	faceplayer
	playmoncry SPECIES_SHROOMISH, CRY_MODE_NORMAL
	msgbox HearthomeCity_Flat2_F1_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Flat2_F1_Text_PtNpc3_0::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Shroomish:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Pofwaaah!$"

HearthomeCity_Flat2_F1_EventScript_PtNpc4::
	lock
	faceplayer
	msgbox HearthomeCity_Flat2_F1_Text_PtNpc4_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Flat2_F1_Text_PtNpc4_0::
	.string "Mi Shroomish encuentra Bayas y\n"
	.string "otras cosas cuando vamos a la Plaza\l"
	.string "Amistad.$"
