TwoIsland_House_Frlg_MapScripts::
	.byte 0

TwoIsland_House_EventScript_MoveManiac::
	lockall
	faceplayer
	goto_if_set FLAG_TEMP_1, FallarborTown_MoveRelearnersHouse_EventScript_AskTeachMove
	msgbox TwoIsland_House_Text_MoveManiac
	setflag FLAG_TEMP_1
	goto FallarborTown_MoveRelearnersHouse_EventScript_AskTeachMove
	end

TwoIsland_House_Text_MoveManiac:
	.string "Soy el MANIACO de movimientos.\p"
	.string "Enseño movimientos huevo a los\n"
	.string "Pokémon que los aprenden por cría.\p"
	.string "Tráeme una ESCAMA CORAZÓN por\n"
	.string "cada movimiento.$"
