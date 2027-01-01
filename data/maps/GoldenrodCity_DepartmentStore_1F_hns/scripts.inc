GoldenrodCity_DepartmentStore_1F_hns_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SE_GoldenrodElevator_OnFrame
	.byte 0


GoldenrodDeptStore1_EventScript_PokefanF::
	lock
	faceplayer
	msgbox GoldenrodDeptStore1_Text_PokefanF, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore1_Text_PokefanF::
	.string "¡Hoy tengo unas ganas enormes\n"
	.string "de ir de compras otra vez!$"

GoldenrodDeptStore1_EventScript_BugCatcher::
	lock
	faceplayer
	msgbox GoldenrodDeptStore1_Text_BugCatcher, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore1_Text_BugCatcher::
	.string "A mi madre se le da genial cazar\n"
	.string "gangas.\p"
	.string "Siempre compra las cosas mucho\n"
	.string "más baratas.$"

GoldenrodDeptStore1_EventScript_Gentleman::
	lock
	faceplayer
	msgbox GoldenrodDeptStore1_Text_Gentleman, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore1_Text_Gentleman::
	.string "El CENTRO COMERCIAL tiene un\n"
	.string "surtido bastante decente.\p"
	.string "Pero algunos objetos solo se\n"
	.string "consiguen como premio en el Casino.$"

GoldenrodDeptStore1_EventScript_Receptionist::
	lock
	faceplayer
	msgbox GoldenrodDeptStor1_Text_Receptionist, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStor1_Text_Receptionist::
	.string "Bienvenido al CENTRO COMERCIAL\n"
	.string "de Ciudad Trigal.$"

GoldenrodDeptStore1_EventScript_Directory::
	lock
	msgbox GoldenrodDeptStore1_Text_Directory, MSGBOX_SIGN
	closemessage
	release
	end

GoldenrodDeptStore1_Text_Directory::
	.string "PB: ATENCIÓN AL CLIENTE\n"
	.string "ESTÁS AQUÍ.\p"
	.string "P1: MERCADO DE ENTRENADORES\p"
	.string "P2: COLECCIÓN DE COMBATE\p"
	.string "P3: BOTICA\p"
	.string "P4: RINCÓN DE LAS MT\p"
	.string "P5: PLAZA TRANQUILA\p"
	.string "MIRADOR DE LA AZOTEA$"
