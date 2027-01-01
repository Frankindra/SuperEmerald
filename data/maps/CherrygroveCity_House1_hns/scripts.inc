CherrygroveCity_House1_hns_MapScripts::
	.byte 0


CherrygroveCity_House1_EventScript_Baldingman::
	lock
	faceplayer
	msgbox CherrygroveCity_GymSpeechHouse_Text_PokefanM, MSGBOX_DEFAULT
	closemessage
	release
	end

CherrygroveCity_GymSpeechHouse_Text_PokefanM::
	.string "¿Intentas demostrar lo bueno que\n"
	.string "eres como entrenador Pokémon?\p"
	.string "Será mejor que visites los\n"
	.string "gimnasios Pokémon de todo Johto\l"
	.string "y consigas medallas.$"

CherrygroveCity_House1_EventScript_Kid::
	lock
	faceplayer
	msgbox CherrygroveCity_GymSpeechHouse_Text_BugCatcher, MSGBOX_DEFAULT
	closemessage
	release
	end

CherrygroveCity_GymSpeechHouse_Text_BugCatcher::
	.string "¡Cuando sea mayor, seré Líder\n"
	.string "de Gimnasio!\p"
	.string "¡Hago que mis Pokémon luchen\n"
	.string "contra los de mis amigos para\l"
	.string "hacerlos más fuertes!$"
