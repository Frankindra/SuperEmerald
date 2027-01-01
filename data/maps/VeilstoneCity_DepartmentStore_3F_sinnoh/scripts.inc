VeilstoneCity_DepartmentStore_3F_sinnoh_MapScripts::
	.byte 0


VeilstoneCity_DepartmentStore_3F_EventScript_PtNpc1::
	msgbox VeilstoneCity_DepartmentStore_3F_Text_PtNpc1, MSGBOX_NPC
	end

VeilstoneCity_DepartmentStore_3F_Text_PtNpc1::
	.string "¡Bienvenido al Centro Comercial de\n"
	.string "Rocavelo! Disfruta de tus compras.$"

VeilstoneCity_DepartmentStore_3F_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox VeilstoneCity_DepartmentStore_3F_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_DepartmentStore_3F_Text_PtNpc2_0::
	.string "Un amigo me intercambió un Machoke\n"
	.string "con el cable link.\p"
	.string "¡Pero en vez de un Machoke, recibí\n"
	.string "un Pokémon distinto!$"

VeilstoneCity_DepartmentStore_3F_EventScript_PtNpc3::
	lock
	faceplayer
	msgbox VeilstoneCity_DepartmentStore_3F_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_DepartmentStore_3F_Text_PtNpc3_0::
	.string "Escribí unos secretos en mi Carta\n"
	.string "para no olvidarlos…\p"
	.string "Como alguien la lea… estoy en un\n"
	.string "buen lío.$"

VeilstoneCity_DepartmentStore_3F_EventScript_PtNpc4::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart VeilstoneDeptStore3_Pokemart_TMs1
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
VeilstoneDeptStore3_Pokemart_TMs1:
	.2byte ITEM_TM72
	.2byte ITEM_TM74
	.2byte ITEM_TM76
	.2byte ITEM_TM91
	pokemartlistend

VeilstoneCity_DepartmentStore_3F_EventScript_PtNpc5::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart VeilstoneDeptStore3_Pokemart_TMs2
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
VeilstoneDeptStore3_Pokemart_TMs2:
	.2byte ITEM_TM78
	.2byte ITEM_TM83
	.2byte ITEM_TM88
	pokemartlistend

VeilstoneCity_DepartmentStore_3F_EventScript_PtNpc6::
	lock
	faceplayer
	msgbox VeilstoneCity_DepartmentStore_3F_Text_PtNpc6_0, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_DepartmentStore_3F_Text_PtNpc6_0::
	.string "Me encantaría comprar toda la\n"
	.string "mercancía de aquí.\p"
	.string "¡Aunque fuera una sola vez!$"

VeilstoneCity_DepartmentStore_3F_EventScript_PtSign1::
	msgbox VeilstoneCity_DepartmentStore_3F_Text_PtSign1, MSGBOX_SIGN
	end

VeilstoneCity_DepartmentStore_3F_Text_PtSign1::
	.string "S1: Alimentación\p"
	.string "PB: Zona de ENTRENADORES\p"
	.string "P1: Colección Combate\p"
	.string "P2: Rincón de las MT\p"
	.string "P3: Muñecos Poké y artículos\p"
	.string "P4: Terraza de la azotea$"
