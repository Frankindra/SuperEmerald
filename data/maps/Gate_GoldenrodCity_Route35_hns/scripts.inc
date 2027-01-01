Gate_GoldenrodCity_Route35_hns_MapScripts::
	.byte 0


Route35GoldenrodGate_Text_RandyAskFavor::
	.string "Mi amigo de la Ruta 31 y yo antes\n"
	.string "nos enviábamos CARTAS con Pokémon.\p"
	.string "Ahora nos llamamos por el\n"
	.string "POKéGEAR. Los tiempos cambian, ¿eh?$"

SE_J_Gate_GoldenrodCity_Route35_hns_Gate_GoldenrodCity_Route35_EventScript_Randy::
	msgbox Route35GoldenrodGate_Text_RandyAskFavor, MSGBOX_NPC
	end

Gate_GoldenrodCity_Route35_EventScript_Lady::
	lock
	faceplayer
	goto_if_set FLAG_HIDE_SUDOWOODO, Gate_GoldenrodCity_Route35_EventScript_Lady2
	msgbox Route35GoldenrodGate_Text_PokefanF_TreeBlocking, MSGBOX_DEFAULT
	closemessage
	release
	end

Route35GoldenrodGate_Text_PokefanF_TreeBlocking::
	.string "Un árbol extraño corta el camino.\p"
	.string "Se retuerce si le hablas.\p"
	.string "Oí que se volvió loco cuando alguien\n"
	.string "lo regó con una REGADERA.$"

Gate_GoldenrodCity_Route35_EventScript_Lady2::
	msgbox Route35GoldenrodGate_Text_PokefanF_Lullaby, MSGBOX_DEFAULT
	closemessage
	release
	end

Route35GoldenrodGate_Text_PokefanF_Lullaby::
	.string "Me gusta la Nana Pokémon que ponen\n"
	.string "en la radio.$"

Gate_GoldenrodCity_Route35_EventScript_Fisher::
	lock
	faceplayer
	msgbox Route35GoldenrodGate_Text_Fisher, MSGBOX_DEFAULT
	closemessage
	release
	end

Route35GoldenrodGate_Text_Fisher::
	.string "Me pregunto cuántas especies de\n"
	.string "Pokémon habrá en el mundo.\p"
	.string "Hace tres años, el Prof. Oak dijo\n"
	.string "que había 150 especies distintas.\p"
	.string "¡Pero ahora oigo que hay más de\n"
	.string "mil!$"
