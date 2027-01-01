GoldenrodCity_House1_hns_MapScripts::
	.byte 0


GoldenrodCity_NameRatersHouse_Text_PleasedToRateMonNickname::
	.string "¡Hola, hola! ¡Soy el INSPECTOR DE\n"
	.string "MOTES! ¡El adivino de los nombres!\p"
	.string "Estaré encantado de valorar el mote\n"
	.string "de tu Pokémon.$"

SE_J_GoldenrodCity_House1_hns_GoldenrodCity_NameRatersHouse_EventScript_NameRater::
	goto SlateportCity_NameRatersHouse_EventScript_NameRater
	end

GoldenrodCity_NameRatersHouse_Text_RenameRival::
	.string "Es la noticia del día…\p"
	.string "¡Un ENTRENADOR de Hoenn está dando\n"
	.string "mucho que hablar por todo Johto!$"

SE_J_GoldenrodCity_House1_hns_GoldenrodCity_NameRatersHouse_EventScript_RenameRival::
	msgbox GoldenrodCity_NameRatersHouse_Text_RenameRival, MSGBOX_SIGN
	end
