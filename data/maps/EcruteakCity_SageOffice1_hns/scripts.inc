EcruteakCity_SageOffice1_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, EcruteakCity_SageOffice1_OnTransition
	.byte 0

@ Super Emerald: the sage lets you through to the Tin Tower once you have the Fog Badge
EcruteakCity_SageOffice1_OnTransition::
	goto_if_unset FLAG_JOHTO_BADGE4_GET, EcruteakCity_SageOffice1_OnTransition_End
	setobjectxyperm LOCALID_SAGEOFFICE_SAGE, 15, 2
EcruteakCity_SageOffice1_OnTransition_End::
	end


EcruteakTinTowerEntrance_Text_WanderingSage::
	.string "La Torre Hojalata que tienes ante\n"
	.string "ti tiene nueve pisos y una belleza\l"
	.string "divina.\p"
	.string "Calma el alma de todo aquel que la\n"
	.string "contempla.$"

SE_J_EcruteakCity_SageOffice1_hns_EcruteakCity_SageOffice2_EventScript_SageB::
	msgbox EcruteakTinTowerEntrance_Text_WanderingSage, MSGBOX_NPC
	end

EcruteakCity_SageOffice2_EventScript_SageC::
	lock
	faceplayer
	msgbox EcruteakTinTowerEntrance_Text_Gramps, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakTinTowerEntrance_Text_Gramps::
	.string "Al arder la torre, ambos Pokémon\n"
	.string "volaron lejos. Hemos vigilado\l"
	.string "durante generaciones esperando su\l"
	.string "regreso.$"

EcruteakTinTowerEntrance_Text_SageNoBadge::
	.string "La entrada a la Torre Hojalata está\n"
	.string "vetada a los indignos. Lo siento,\l"
	.string "pero tendrás que marcharte.$"

SE_J_EcruteakCity_SageOffice1_hns_EcruteakCity_SageOffice2_EventScript_SageA::
	goto_if_set FLAG_JOHTO_BADGE4_GET, EcruteakCity_SageOffice1_EventScript_Pass
	msgbox EcruteakTinTowerEntrance_Text_SageNoBadge, MSGBOX_NPC
	end

EcruteakCity_SageOffice1_EventScript_Sign::
	msgbox EcruteakCity_SageOffice1_Text_Sign, MSGBOX_SIGN
	end

EcruteakCity_SageOffice1_Text_Sign::
	.string "La campana de hojalata repica clara\n"
	.string "para quienes cobija la torre.$"

EcruteakCity_SageOffice1_EventScript_Pass::
	msgbox EcruteakTinTowerEntrance_Text_FogBadge, MSGBOX_NPC
	end

EcruteakTinTowerEntrance_Text_FogBadge::
	.string "Esa MEDALLA NIEBLA lleva el sello\n"
	.string "de Morti.\p"
	.string "Puedes pasar. Camina en silencio al\n"
	.string "acercarte a la torre.$"
