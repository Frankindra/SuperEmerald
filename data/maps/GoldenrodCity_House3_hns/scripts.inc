GoldenrodCity_House3_hns_MapScripts::
	.byte 0


GoldenrodCity_House3_EventScript_PokefanM::
	lock
	faceplayer
	msgbox GoldenrodHappinessRater_Text_PokefanM, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodHappinessRater_Text_PokefanM::
	.string "No paro de perder combates y mis\n"
	.string "Pokémon acaban debilitándose…\p"
	.string "Quizá por eso mis Pokémon no me\n"
	.string "tienen mucho cariño…$"

GoldenrodCity_House3_EventScript_Twin::
	lock
	faceplayer
	msgbox GoldenrodHappinessRater_Text_Twin, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodHappinessRater_Text_Twin::
	.string "¡Cuando uso un objeto con mi\n"
	.string "Pokémon, se pone muy contento!$"
