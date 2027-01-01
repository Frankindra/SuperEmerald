GoldenrodCity_DepartmentStore_7F_hns_MapScripts::
	.byte 0


GoldenrodDeptStore_Text_RoofSuperNerdOhWow::
	.string "¡Anda, vaya!$"

SE_J_GoldenrodCity_DepartmentStore_7F_hns_GoldenrodDeptStore7_EventScript_Nerd::
	msgbox GoldenrodDeptStore_Text_RoofSuperNerdOhWow, MSGBOX_NPC
	end

GoldenrodDeptStore7_EventScript_PokefanF::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_RoofPokefanF, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore_Text_RoofPokefanF::
	.string "Uf, qué cansancio.\p"
	.string "A veces subo a la azotea para\n"
	.string "descansar de las compras.$"

GoldenrodDeptStore7_EventScript_PokefanM::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_RoofPokefanM, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore_Text_RoofPokefanM::
	.string "Hay algo que quiero mucho, pero\n"
	.string "no tengo suficiente dinero…\p"
	.string "Quizá venda las bayas que he ido\n"
	.string "recogiendo…$"

GoldenrodDeptStore7_EventScript_Bugcatcher::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_RoofBugCatcher, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore_Text_RoofBugCatcher::
	.string "Mis Pokémon siempre acaban\n"
	.string "paralizados o envenenados en el\l"
	.string "peor momento…\p"
	.string "Así que vine a comprar CURA TOTAL.\p"
	.string "¿Quedará alguno todavía?$"

SE_J_GoldenrodCity_DepartmentStore_7F_hns_GoldenrodDeptStore_EventScript_VendingMachine::
	goto LilycoveCity_DepartmentStoreRooftop_EventScript_VendingMachine
