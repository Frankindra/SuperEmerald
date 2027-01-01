HearthomeCity_WestGate_sinnoh_MapScripts::
	.byte 0


HearthomeCity_WestGate_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox HearthomeCity_WestGate_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_WestGate_Text_PtNpc1_0::
	.string "En la Plaza Amistad puedes dar un\n"
	.string "paseo con un Pokémon adorable.$"

HearthomeCity_WestGate_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox HearthomeCity_WestGate_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_WestGate_Text_PtNpc2_0::
	.string "Mi Pikachu parece encantado de salir\n"
	.string "de su Poké Ball a dar un paseo.\p"
	.string "¿Ves? ¡Se nota porque sus mofletes\n"
	.string "no paran de temblar!$"

HearthomeCity_WestGate_EventScript_PtNpc3::
	lock
	faceplayer
	playmoncry SPECIES_PIKACHU, CRY_MODE_NORMAL
	msgbox HearthomeCity_WestGate_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_WestGate_Text_PtNpc3_0::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Pikachu:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Pikapi!$"
