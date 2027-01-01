GoldenrodCity_DepartmentStore_6F_hns_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SE_GoldenrodElevator_OnFrame
	.byte 0

GoldenrodDeptStore6_EventScript_Nerd::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_6FSuperNerd, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore_Text_6FSuperNerd::
	.string "Si estás cansado, prueba las\n"
	.string "bebidas de la máquina expendedora.\p"
	.string "A tus Pokémon también les\n"
	.string "encantarán.$"

GoldenrodDeptStore6_EventScript_Lass::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_6FLass, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore_Text_6FLass::
	.string "¿Escuchas el CANAL SUERTE?\p"
	.string "Dicen que, si quieres ganar,\n"
	.string "debes intercambiar Pokémon con\l"
	.string "tanta gente como puedas para\l"
	.string "tener números ID distintos.\p"
	.string "Aunque ahora ya no es tan fácil\n"
	.string "intercambiar como antes.$"

GoldenrodCity_DepartmentStore_6F_Text_ThisIsntAMon::
	.string "Busco a alguien para intercambiar\n"
	.string "Pokémon…\p"
	.string "Pero hoy nadie está interesado.$"

SE_J_GoldenrodCity_DepartmentStore_6F_hns_GoldenrodCity_DepartmentStore_6F_EventScript_Jose::
	msgbox GoldenrodCity_DepartmentStore_6F_Text_ThisIsntAMon, MSGBOX_NPC
	end

SE_J_GoldenrodCity_DepartmentStore_6F_hns_GoldenrodDeptStore_EventScript_VendingMachine::
	goto LilycoveCity_DepartmentStoreRooftop_EventScript_VendingMachine

GoldenrodDeptStore6_EventScript_Sign::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_6FDirectory, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore_Text_6FDirectory::
	.string "¡Descansa de las compras!\p"
	.string "P5: PLAZA TRANQUILA$"
