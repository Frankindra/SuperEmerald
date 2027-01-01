EcruteakCity_House1_hns_MapScripts::
	.byte 0


EcruteakCity_House1_EventScript_Gramps::
	lock
	faceplayer
	msgbox EcruteakLugiaSpeechHouse_Text_Gramps, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakLugiaSpeechHouse_Text_Gramps::
	.string "Esto ocurrió cuando era joven.\p"
	.string "El cielo se volvió negro de golpe.\n"
	.string "Un Pokémon volador gigante tapaba\l"
	.string "el sol.\p"
	.string "¿Qué Pokémon sería ese?\p"
	.string "Parecía un ave y un dragón.$"

EcruteakCity_House1_EventScript_Youngster::
	lock
	faceplayer
	msgbox EcruteakLugiaSpeechHouse_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakLugiaSpeechHouse_Text_Youngster::
	.string "¿De verdad hay un Pokémon tan\n"
	.string "grande?\p"
	.string "Si existe, debe de ser muy fuerte.$"
