VeilstoneCity_DepartmentStore_5F_sinnoh_MapScripts::
	.byte 0


VeilstoneCity_DepartmentStore_5F_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox VeilstoneCity_DepartmentStore_5F_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_DepartmentStore_5F_Text_PtNpc1_0::
	.string "Ya he tenido bastantes compras\n"
	.string "por hoy.\p"
	.string "Me tomaré una bebida y descansaré\n"
	.string "un rato.$"

VeilstoneCity_DepartmentStore_5F_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox VeilstoneCity_DepartmentStore_5F_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_DepartmentStore_5F_Text_PtNpc2_0::
	.string "Llevo años comprando aquí sin\n"
	.string "faltar. ¡Ya soy cliente habitual!$"

VeilstoneCity_DepartmentStore_5F_EventScript_PtNpc3::
	msgbox VeilstoneCity_DepartmentStore_5F_Text_PtNpc3, MSGBOX_NPC
	end

VeilstoneCity_DepartmentStore_5F_Text_PtNpc3::
	.string "La TOXIESTRELLA se lleva equipada.\n"
	.string "Si golpean al Pokémon que la lleva…\p"
	.string "¡La TOXIESTRELLA se pega al rival\n"
	.string "y le causa daño!$"

VeilstoneCity_DepartmentStore_5F_EventScript_PtNpc4::
	lock
	faceplayer
	msgbox VeilstoneCity_DepartmentStore_5F_Text_PtNpc4_0, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_DepartmentStore_5F_Text_PtNpc4_0::
	.string "Dos tipos musculosos uno al lado\n"
	.string "del otro. Y ya. ¿Qué pasa?$"

VeilstoneCity_DepartmentStore_5F_EventScript_PtSign1::
	goto LilycoveCity_DepartmentStoreRooftop_EventScript_VendingMachine
	end

VeilstoneCity_DepartmentStore_5F_Text_PtSign1::
	.string "Es una máquina expendedora.\n"
	.string "¿Qué bebida quieres?$"

VeilstoneCity_DepartmentStore_5F_EventScript_PtSign3::
	msgbox VeilstoneCity_DepartmentStore_5F_Text_PtSign3, MSGBOX_SIGN
	end

VeilstoneCity_DepartmentStore_5F_Text_PtSign3::
	.string "S1: Alimentación\p"
	.string "PB: Zona de ENTRENADORES\p"
	.string "P1: Colección Combate\p"
	.string "P2: Rincón de las MT\p"
	.string "P3: Muñecos Poké y artículos\p"
	.string "P4: Terraza de la azotea$"
