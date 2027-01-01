SlateportCity_House_MapScripts::
	.byte 0

SlateportCity_House_EventScript_PokefanM::
	msgbox SlateportCity_House_Text_NatureToDoWithStatGains, MSGBOX_NPC
	end

SlateportCity_House_EventScript_Girl::
	msgbox SlateportCity_House_Text_MustBeGoingToBattleTent, MSGBOX_NPC
	end

SlateportCity_House_Text_NatureToDoWithStatGains:
	.string "Mi Pokémon es de naturaleza ACTIVA.\p"
	.string "Tiene más VELOCIDAD que mis otros\n"
	.string "Pokémon.\p"
	.string "Puede que la naturaleza influya en\n"
	.string "las estadísticas de los Pokémon.$"

SlateportCity_House_Text_MustBeGoingToBattleTent:
	.string "Eres Entrenador, ¿verdad?\p"
	.string "Si has venido a Ciudad Portual,\n"
	.string "seguro que vas a la Tienda Batalla.$"

