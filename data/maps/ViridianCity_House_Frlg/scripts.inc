ViridianCity_House_Frlg_MapScripts::
	.byte 0

ViridianCity_House_EventScript_BaldingMan::
	msgbox ViridianCity_House_Text_NicknamingIsFun, MSGBOX_NPC
	end

ViridianCity_House_EventScript_LittleGirl::
	msgbox ViridianCity_House_Text_MyDaddyLovesMonsToo, MSGBOX_NPC
	end

ViridianCity_House_EventScript_Speary::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SPEAROW, CRY_MODE_NORMAL
	msgbox ViridianCity_House_Text_Speary
	waitmoncry
	release
	end

ViridianCity_House_EventScript_NicknameSign::
	msgbox ViridianCity_House_Text_SpearowNameSpeary, MSGBOX_SIGN
	end

ViridianCity_House_Text_NicknamingIsFun::
	.string "Inventar motes es divertido, pero\n"
	.string "no es tan fácil de hacer.\p"
	.string "Los nombres ingeniosos están bien,\n"
	.string "pero los sencillos se recuerdan\l"
	.string "mejor.$"

ViridianCity_House_Text_MyDaddyLovesMonsToo::
	.string "A mi papá también le encantan los\n"
	.string "Pokémon.$"

ViridianCity_House_Text_Speary::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Speary:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Pío, pío!$"

ViridianCity_House_Text_SpearowNameSpeary::
	.string "Spearow\n"
	.string "Nombre: Speary$"

