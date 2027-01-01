HearthomeCity_EastGate_sinnoh_MapScripts::
	.byte 0


HearthomeCity_EastGate_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox HearthomeCity_EastGate_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_EastGate_Text_PtNpc1_0::
	.string "Puedes sacar a pasear a un Pokémon\n"
	.string "adorable por la Plaza Amistad.$"

HearthomeCity_EastGate_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox HearthomeCity_EastGate_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_EastGate_Text_PtNpc2_0::
	.string "¡Qué indignación! ¡Les han negado la\n"
	.string "entrada a mis Pokémon!\p"
	.string "¡Ay, mis pobres Gyarados y Steelix!\n"
	.string "¡Esto es discriminación!$"
