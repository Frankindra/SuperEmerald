GoldenrodCity_RadioTower_2F_hns_MapScripts::
	.byte 0

GoldenrodCity_RadioTower_2F_EventScript_Jigglypuff::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_JIGGLYPUFF, CRY_MODE_NORMAL
	msgbox GoldenrodCity_RadioTower_2F_Text_Jigglypuff, MSGBOX_DEFAULT
	waitmoncry
	release
	end

GoldenrodCity_RadioTower_2F_Text_Jigglypuff::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Jigglypuff:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Jiggly…$"

GoldenrodCity_RadioTower_2F_Text_Teacher::
	.string "Las nanas de la radio pueden dormir\n"
	.string "a los Pokémon.$"

SE_J_GoldenrodCity_RadioTower_2F_hns_GoldenrodCity_RadioTower_2F_EventScript_Teacher::
	msgbox GoldenrodCity_RadioTower_2F_Text_Teacher, MSGBOX_NPC
	end

GoldenrodCity_RadioTower_2F_EventScript_Boy::
	lock
	faceplayer
	msgbox GoldenrodCity_RadioTower_2F_Text_SuperNerd, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_RadioTower_2F_Text_SuperNerd::
	.string "Puedes escuchar la radio en\n"
	.string "cualquier parte. ¡Sintonízala!$"

GoldenrodCity_RadioTower_2F_Text_BuenaAskPassword::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Buena:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola! ¡Soy Buena,\n"
	.string "la presentadora de LA CONTRASEÑA\l"
	.string "de Buena!\p"
	.string "El programa se está tomando un\n"
	.string "descansito. ¡Sintonízanos pronto!$"

SE_J_GoldenrodCity_RadioTower_2F_hns_GoldenrodCity_RadioTower_2F_EventScript_Buena::
	msgbox GoldenrodCity_RadioTower_2F_Text_BuenaAskPassword, MSGBOX_NPC
	end

GoldenrodCity_RadioTower_2F_EventScript_Sign1::
	lock
	msgbox GoldenrodCity_RadioTower_2F_Text_SalesSign, MSGBOX_SIGN
	closemessage
	release
	end

GoldenrodCity_RadioTower_2F_Text_SalesSign::
	.string "P2 VENTAS$"

GoldenrodCity_RadioTower_2F_EventScript_Sign2::
	lock
	msgbox GoldenrodCity_RadioTower_2F_Text_OakTalkSign, MSGBOX_SIGN
	closemessage
	release
	end

GoldenrodCity_RadioTower_2F_Text_OakTalkSign::
	.string "LA HORA POKéMON del Prof. Oak\p"
	.string "¡El programa de mayor éxito!$"
