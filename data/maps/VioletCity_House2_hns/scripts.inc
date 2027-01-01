VioletCity_House2_hns_MapScripts::
	.byte 0


VioletCity_House2_EventScript_Teacher::
	lock
	faceplayer
	msgbox VioletCity_NicknameHouse_Text_Teacher, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_NicknameHouse_Text_Teacher::
	.string "Usa los nombres de sus comidas\n"
	.string "favoritas.\p"
	.string "Me refiero a los motes que les\n"
	.string "pone a sus Pokémon.$"

VioletCity_House2_EventScript_Lass::
	lock
	faceplayer
	msgbox VioletCity_NicknameHouse_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_NicknameHouse_Text_Lass::
	.string "¡Yo llamo FRESA a mi Pidgey!$"

VioletCity_House2_EventScript_Pidgey::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIDGEY, CRY_MODE_NORMAL
	msgbox VioletCity_NicknameHouse_Text_Bird, MSGBOX_DEFAULT
	waitmoncry
	release
	end

VioletCity_NicknameHouse_Text_Bird::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Fresa:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Pijji!$"
