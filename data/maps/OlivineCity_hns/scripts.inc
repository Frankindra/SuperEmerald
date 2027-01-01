OlivineCity_hns_MapScripts::
	.byte 0

OlivineCity_EventScript_Youngster::
	lock
	faceplayer
	msgbox OlivineCity_Text_YoungsterPokegear, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_YoungsterPokegear::
	.string "Eso que llevas encima…\n"
	.string "¿es un PokéNav, verdad?\l"
	.string "¡Hala, qué pasada!$"

OlivineCity_EventScript_Sailor2::
	lock
	faceplayer
	msgbox OlivineCity_Text_Sailor2, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_Sailor2::
	.string "¡La Liga sitúa a Yasmina\n"
	.string "como la sexta Líder de\l"
	.string "Gimnasio más fuerte!\p"
	.string "¡Ja! Menuda tontería.\p"
	.string "¡Ni hablar de que Fredo\n"
	.string "pueda dañar a los Pokémon\l"
	.string "de tipo ACERO de Yasmina!\p"
	.string "Pura burocracia, si quieres\n"
	.string "que te diga.\p"
	.string "Es alguien a quien temer,\n"
	.string "¡eso seguro!$"

OlivineCity_EventScript_Sailor1::
	lock
	faceplayer
	msgbox OlivineCity_Text_Sailor1, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_Sailor1::
	.string "Los caminos oscuros son\n"
	.string "peligrosos de noche.\p"
	.string "¡Pero en la negrura de la\n"
	.string "noche, el mar es aún más\l"
	.string "traicionero!\p"
	.string "Sin la luz del FARO para\n"
	.string "guiarlo, ningún barco\l"
	.string "puede zarpar.$"

OlivineCity_EventScript_Machoke::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MACHOKE, CRY_MODE_NORMAL
	msgbox OlivineCity_Text_Machoke, MSGBOX_DEFAULT
	waitmoncry
	release
	end

OlivineCity_Text_Machoke::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Machoke:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡CHO!$"

SE_J_OlivineCity_hns_OlivineCity_EventScript_Item_ChargeBeam::
	finditem ITEM_TM_SHOCK_WAVE
	end

OlivineCity_EventScript_EonTicketWoman::
	lock
	faceplayer
	goto_if_set FLAG_SE_KANTO_CHAMPION, OlivineCity_EventScript_EonTicketWomanChamp
	msgbox OlivineCity_Text_EonTicketWoman1, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_EonTicketWoman1::
	.string "¡Me llamo Rosa!\p"
	.string "¡Es broma! Pero me encanta el\n"
	.string "programa de radio de Rosa.$"

OlivineCity_EventScript_EonTicketWomanChamp::
	msgbox OlivineCity_Text_EonTicketWoman2, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_EonTicketWoman2::
	.string "¡¡¡Tú debes de ser {PLAYER}!!!\p"
	.string "¡Madre mía! ¡Quien ganó la Liga!\p"
	.string "¡Oí hablar de tu victoria en Kanto\n"
	.string "en el programa de radio de Rosa!$"

OlivineCity_EventScript_GymSign::
	lock
	msgbox OlivineCity_Text_GymSign, MSGBOX_SIGN
	end

OlivineCity_Text_GymSign::
	.string "GIMNASIO POKéMON de Ciudad Olivo\n"
	.string "Líder: Yasmina\p"
	.string "La chica de defensa férrea$"

OlivineCity_EventScript_LighthouseSign::
	lock
	msgbox OlivineCity_Text_LighthouseSign, MSGBOX_SIGN
	end

OlivineCity_Text_LighthouseSign::
	.string "Faro de Olivo\n"
	.string "También conocido como el FARO\l"
	.string "RESPLANDECIENTE$"

OlivineCity_EventScript_PortSign::
	lock
	msgbox OlivineCity_Text_PortSign, MSGBOX_SIGN
	end

OlivineCity_Text_PortSign::
	.string "PUERTO de Olivo\n"
	.string "MUELLE DEL BARCO RÁPIDO$"

OlivineCity_EventScript_Sign::
	lock
	msgbox OlivineCity_Text_Sign, MSGBOX_SIGN
	end

OlivineCity_Text_Sign::
	.string "Ciudad Olivo\p"
	.string "El puerto más cercano a tierras\n"
	.string "lejanas$"

OlivineCity_EventScript_CafeSign::
	msgbox OlivineCity_Text_CafeSign, MSGBOX_SIGN
	end

OlivineCity_Text_CafeSign::
	.string "Cafetería Olivo\n"
	.string "DONDE LOS MARINEROS FUERTES\l"
	.string "DISFRUTAN DE BUENOS PLATOS$"
