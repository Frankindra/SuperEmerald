VeilstoneCity_DepartmentStore_1F_sinnoh_MapScripts::
	.byte 0


VeilstoneCity_DepartmentStore_1F_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox VeilstoneCity_DepartmentStore_1F_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_DepartmentStore_1F_Text_PtNpc1_0::
	.string "Te damos la bienvenida al fabuloso\n"
	.string "Centro Comercial de Rocavelo.$"

VeilstoneCity_DepartmentStore_1F_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox VeilstoneCity_DepartmentStore_1F_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_DepartmentStore_1F_Text_PtNpc2_0::
	.string "Este centro comercial sabe cómo\n"
	.string "satisfacer a su clientela.\p"
	.string "Te tratan de maravilla en cuanto te\n"
	.string "haces cliente habitual.$"

VeilstoneCity_DepartmentStore_1F_EventScript_PtNpc3::
	lock
	faceplayer
	msgbox VeilstoneCity_DepartmentStore_1F_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_DepartmentStore_1F_Text_PtNpc3_0::
	.string "Me gusta el aire distinguido de un\n"
	.string "centro comercial de lujo.$"

VeilstoneCity_DepartmentStore_1F_EventScript_PtNpc4::
	msgbox VeilstoneCity_DepartmentStore_1F_Text_PtNpc4, MSGBOX_NPC
	end

VeilstoneCity_DepartmentStore_1F_Text_PtNpc4::
	.string "¡Mira este Sello!\p"
	.string "Le dará a tu Pokémon un toque\n"
	.string "especial al salir de su BALL.$"

VeilstoneCity_DepartmentStore_1F_EventScript_PtNpc5::
	lock
	faceplayer
	goto Sinnoh_EventScript_GenericMart
	release
	end

VeilstoneCity_DepartmentStore_1F_EventScript_PtNpc6::
	lock
	faceplayer
	call SE_EventScript_DeptStoreChooseCounter
	goto Sinnoh_EventScript_GenericMart
	release
	end

VeilstoneCity_DepartmentStore_1F_EventScript_PtSign1::
	msgbox VeilstoneCity_DepartmentStore_1F_Text_PtSign1, MSGBOX_SIGN
	end

VeilstoneCity_DepartmentStore_1F_Text_PtSign1::
	.string "¡Descubre un nuevo tú!\n"
	.string "Centro Comercial de Rocavelo$"

VeilstoneCity_DepartmentStore_1F_EventScript_PtSign2::
	msgbox VeilstoneCity_DepartmentStore_1F_Text_PtSign2, MSGBOX_SIGN
	end

VeilstoneCity_DepartmentStore_1F_Text_PtSign2::
	.string "S1: Alimentación\p"
	.string "PB: Zona de ENTRENADORES\p"
	.string "P1: Colección Combate\p"
	.string "P2: Rincón de las MT\p"
	.string "P3: Muñecos Poké y artículos\p"
	.string "P4: Terraza de la azotea$"
