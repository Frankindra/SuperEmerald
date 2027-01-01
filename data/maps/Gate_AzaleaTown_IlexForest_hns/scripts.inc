Gate_AzaleaTown_IlexForest_hns_MapScripts::
	.byte 0


Gate_AzaleaTown_IlexForest_EventScript_Officer::
	lock
	faceplayer
	msgbox Gate_AzaleaTown_IlexForest_Text_Officer, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_AzaleaTown_IlexForest_Text_Officer::
	.string "El Encinar es muy grande.\n"
	.string "¡Ten cuidado!\l"
	.string "No te pierdas.$"

Gate_AzaleaTown_IlexForest_EventScript_Granny::
	lock
	faceplayer
	msgbox Gate_AzaleaTown_IlexForest_Text_Granny, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_AzaleaTown_IlexForest_Text_Granny::
	.string "El Encinar está vigilado por su\n"
	.string "guardián.\p"
	.string "¡No hagas travesuras!$"
