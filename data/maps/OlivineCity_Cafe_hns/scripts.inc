OlivineCity_Cafe_hns_MapScripts::
	.byte 0

OlivineCity_EventScript_Cook::
	lock
	faceplayer
	msgbox OlivineCity_Text_CafeFishingGuru, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_CafeFishingGuru::
	.string "El menú de la Cafetería Olivo está\n"
	.string "lleno de platos contundentes para\l"
	.string "marineros fuertes como yo.$"

OlivineCity_Text_CafeSailorStrength::
	.string "¿Ves una roca cortando el paso?\p"
	.string "Un Pokémon con FUERZA puede\n"
	.string "apartarla del camino.$"

SE_J_OlivineCity_Cafe_hns_OlivineCity_EventScript_SailorA::
	msgbox OlivineCity_Text_CafeSailorStrength, MSGBOX_NPC
	end

OlivineCity_EventScript_SailorB::
	lock
	faceplayer
	msgbox OlivineCity_Text_CafeSailor, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_CafeSailor::
	.string "Siempre que paso por esta ciudad,\n"
	.string "voy a la CAFETERÍA de Olivo.\p"
	.string "Todo lo del menú me hace sentir más\n"
	.string "fuerte. ¡No puedo parar de comer!$"
