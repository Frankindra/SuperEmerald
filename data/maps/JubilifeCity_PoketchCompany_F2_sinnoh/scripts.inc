JubilifeCity_PoketchCompany_F2_sinnoh_MapScripts::
	.byte 0


JubilifeCity_PoketchCompany_F2_EventScript_PtNpc1::
	msgbox JubilifeCity_PoketchCompany_F2_Text_PtNpc1, MSGBOX_NPC
	end

JubilifeCity_PoketchCompany_F2_Text_PtNpc1::
	.string "Intentamos pensar como un\n"
	.string "entrenador para ver qué funciones\l"
	.string "del PokéNav serían útiles.$"

JubilifeCity_PoketchCompany_F2_EventScript_PtNpc2::
	msgbox JubilifeCity_PoketchCompany_F2_Text_PtNpc2, MSGBOX_NPC
	end

JubilifeCity_PoketchCompany_F2_Text_PtNpc2::
	.string "Mi hijo dirige la filial de PokéNav\n"
	.string "aquí en Jubileo.\p"
	.string "Vienen visitantes de Hoenn que ya\n"
	.string "se conocen cada menú.\p"
	.string "¡Yo a veces aún pido ayuda para\n"
	.string "encontrar el mapa!$"

JubilifeCity_PoketchCompany_F2_EventScript_PtNpc3::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CLEFAIRY, CRY_MODE_NORMAL
	msgbox JubilifeCity_PoketchCompany_F2_Text_PtNpc3, MSGBOX_DEFAULT
	waitmoncry
	release
	end

JubilifeCity_PoketchCompany_F2_Text_PtNpc3::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Clefairy:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Cleffy?$"

JubilifeCity_PoketchCompany_F2_EventScript_PtNpc4::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PACHIRISU, CRY_MODE_NORMAL
	msgbox JubilifeCity_PoketchCompany_F2_Text_PtNpc4, MSGBOX_DEFAULT
	waitmoncry
	release
	end

JubilifeCity_PoketchCompany_F2_Text_PtNpc4::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Pachirisu:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Patchii?$"
