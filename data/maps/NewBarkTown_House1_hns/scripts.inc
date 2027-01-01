NewBarkTown_House1_hns_MapScripts::
	.byte 0

NewBarkTown_House1_EventScript_Daughter::
	lock
	faceplayer
	msgbox NewBarkTown_House1_Text_NeighborsDaughter, MSGBOX_DEFAULT
	closemessage
	release
	end

NewBarkTown_House1_Text_NeighborsDaughter::
	.string "Pikachu es un Pokémon evolucionado.\p"
	.string "Me fascinaron los hallazgos del\n"
	.string "Prof. Elm.\p"
	.string "Es famosísimo por su estudio de\n"
	.string "la evolución Pokémon.\p"
	.string "…Ay…\p"
	.string "Ojalá pudiera investigar como\n"
	.string "él…$"
