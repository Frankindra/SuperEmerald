FuchsiaCity_House1_Frlg_MapScripts::
	.byte 0

FuchsiaCity_House1_EventScript_Woman::
	msgbox FuchsiaCity_House1_Text_WardenIsOldHasFalseTeeth, MSGBOX_NPC
	end

FuchsiaCity_House1_EventScript_OldMan::
	lock
	faceplayer
	famechecker FAMECHECKER_BILL, 2
	msgbox FuchsiaCity_House1_Text_BillIsMyGrandson
	release
	end

FuchsiaCity_House1_EventScript_LittleBoy::
	msgbox FuchsiaCity_House1_Text_BillFilesHisOwnMonData, MSGBOX_NPC
	end

FuchsiaCity_House1_Text_WardenIsOldHasFalseTeeth::
	.string "El GUARDA de la Zona Safari es\n"
	.string "mayor, pero sigue muy activo.\p"
	.string "Eso sí, toda su dentadura es\n"
	.string "postiza.$"

FuchsiaCity_House1_Text_BillIsMyGrandson::
	.string "¿Mmm?\n"
	.string "¿Has conocido a Bill?\p"
	.string "¡Es mi nieto!\p"
	.string "¡Siempre le gustó coleccionar\n"
	.string "cosas, ya desde niño!$"

FuchsiaCity_House1_Text_BillFilesHisOwnMonData::
	.string "Bill archiva sus propios datos\n"
	.string "Pokémon en su PC.\p"
	.string "¿Te los enseñó?$"

