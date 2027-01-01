NewBarkTown_House2_hns_MapScripts::
	.byte 0


NewBarkTown_House2_EventScript_ElmsSon::
	lock
	faceplayer
	msgbox NewBarkTown_House2_Text_ElmsSon, MSGBOX_DEFAULT
	closemessage
	release
	end

NewBarkTown_House2_Text_ElmsSon::
	.string "¡Cuando sea mayor, ayudaré a mi\n"
	.string "padre!\p"
	.string "¡Voy a ser un gran profesor\n"
	.string "Pokémon!$"

NewBarkTown_House2_EventScript_ElmsWife::
	lock
	faceplayer
	msgbox NewBarkTown_House2_Text_ElmsWife, MSGBOX_DEFAULT
	closemessage
	release
	end

NewBarkTown_House2_Text_ElmsWife::
	.string "¡Ah, hola! Eres quien viene de\n"
	.string "Hoenn a entrenar, ¿verdad?\p"
	.string "Mi marido siempre está tan\n"
	.string "ocupado… Espero que esté bien.\p"
	.string "Cuando se enfrasca en su estudio\n"
	.string "Pokémon, hasta se olvida de comer.$"
