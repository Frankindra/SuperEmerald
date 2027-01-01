OlivineCity_PortOutside_hns_MapScripts::
	.byte 0

OlivineCity_PortOutside_EventScript_Fisherman1::
	lock
	faceplayer
	goto_if_set FLAG_SE_JOHTO_LEAGUE_CLEARED, OlivineCity_PortOutside_EventScript_AquaAvailable
	msgbox OlivineCity_PortOutside_Text_PortFisherman1, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_PortOutside_Text_PortFisherman1::
	.string "El S.S. Marea zarpa hacia Portual.\p"
	.string "Pregunta al marinero de dentro si\n"
	.string "vas a volver a Hoenn.$"

OlivineCity_PortOutside_EventScript_AquaAvailable::
	msgbox OlivineCity_PortOutside_Text_AquaAvailable, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_PortOutside_Text_AquaAvailable::
	.string "¿Rumbo a Kanto, campeón?\p"
	.string "El S.S. Aqua zarpa hacia Carmín.\n"
	.string "Pregúntale al marinero de dentro.$"

OlivineCity_PortOutside_EventScript_Fisherman2::
	lock
	faceplayer
	msgbox OlivineCity_PortOutside_Text_Fisherman2, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_PortOutside_Text_Fisherman2::
	.string "¡Toma ya, estoy pescando!$"
