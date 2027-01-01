SSTidalLowerDeck_MapScripts::
	.byte 0

SSTidalLowerDeck_EventScript_Phillip::
	trainerbattle_single TRAINER_PHILLIP, SSTidalLowerDeck_Text_PhillipIntro, SSTidalLowerDeck_Text_PhillipDefeat
	msgbox SSTidalLowerDeck_Text_PhillipPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidalLowerDeck_EventScript_Leonard::
	trainerbattle_single TRAINER_LEONARD, SSTidalLowerDeck_Text_LeonardIntro, SSTidalLowerDeck_Text_LeonardDefeat
	msgbox SSTidalLowerDeck_Text_LeonardPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidalLowerDeck_Text_PhillipIntro:
	.string "¡Aaargh! ¡Estoy harto y molido de\n"
	.string "limpiar un sitio tan enorme!\p"
	.string "¡Echemos un combate rápido!$"

SSTidalLowerDeck_Text_PhillipDefeat:
	.string "¡Hermano pequeño, he perdido!$"

SSTidalLowerDeck_Text_PhillipPostBattle:
	.string "¡Somos los HERMANOS LIMPIEZA!\p"
	.string "¡El mayor echa el detergente\n"
	.string "y el pequeño pasa la fregona!$"

SSTidalLowerDeck_Text_LeonardIntro:
	.string "Este es el fondo del casco del\n"
	.string "barco. Hay sitio de sobra.\l"
	.string "Vendrá genial para un combate\l"
	.string "Pokémon.$"

SSTidalLowerDeck_Text_LeonardDefeat:
	.string "¡Hermano mayor, he perdido!$"

SSTidalLowerDeck_Text_LeonardPostBattle:
	.string "¡Somos los HERMANOS LIMPIEZA!\p"
	.string "¡El mayor echa el detergente\n"
	.string "y el pequeño pasa la fregona!$"

