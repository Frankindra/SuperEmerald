CherrygroveCity_House3_hns_MapScripts::
	.byte 0


CherrygroveCity_House3_EventScript_Boy::
	lock
	faceplayer
	msgbox CherrygroveCity_EvolutionHouse_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

CherrygroveCity_EvolutionHouse_Text_Youngster::
	.string "Los Pokémon ganan experiencia\n"
	.string "en combate y cambian de forma.$"

CherrygroveCity_House3_EventScript_Girl::
	lock
	faceplayer
	msgbox CherrygroveCity_EvolutionHouse_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

CherrygroveCity_EvolutionHouse_Text_Lass::
	.string "¿Que los Pokémon cambian?\p"
	.string "¡Me llevaría un buen susto\n"
	.string "si viera algo así!$"
