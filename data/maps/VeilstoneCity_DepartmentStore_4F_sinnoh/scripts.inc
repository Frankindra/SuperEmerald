VeilstoneCity_DepartmentStore_4F_sinnoh_MapScripts::
	.byte 0


VeilstoneCity_DepartmentStore_4F_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox VeilstoneCity_DepartmentStore_4F_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_DepartmentStore_4F_Text_PtNpc1_0::
	.string "Si te sale un Pokémon salvaje,\n"
	.string "¡lánzale una VELOZ BALL de entrada!\p"
	.string "Si se resiste mucho tiempo, ¡la\n"
	.string "situación pide una TURNO BALL!$"

VeilstoneCity_DepartmentStore_4F_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox VeilstoneCity_DepartmentStore_4F_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_DepartmentStore_4F_Text_PtNpc2_0::
	.string "Ese chico no tiene ningún Pokémon,\n"
	.string "¡pero dice que entrena su imagen!$"

VeilstoneCity_DepartmentStore_4F_EventScript_PtNpc3::
	msgbox VeilstoneCity_DepartmentStore_4F_Text_PtNpc3, MSGBOX_NPC
	end

VeilstoneCity_DepartmentStore_4F_Text_PtNpc3::
	.string "¡Bienvenido al Centro Comercial de\n"
	.string "Rocavelo! Disfruta de tus compras.$"

VeilstoneCity_DepartmentStore_4F_EventScript_PtNpc4::
	lock
	faceplayer
	msgbox VeilstoneCity_DepartmentStore_4F_Text_PtNpc4_0, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_DepartmentStore_4F_Text_PtNpc4_0::
	.string "¡Necesitamos otra copia del juego\n"
	.string "para poder retar a mi papá!$"

VeilstoneCity_DepartmentStore_4F_EventScript_SNDecor0::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemartdecoration2 LilycoveCity_DepartmentStore_5F_Pokemart_Dolls
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_DepartmentStore_4F_EventScript_SNDecor1::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemartdecoration2 LilycoveCity_DepartmentStore_5F_Pokemart_Cushions
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_DepartmentStore_4F_EventScript_SNDecor2::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemartdecoration2 LilycoveCity_DepartmentStore_5F_Pokemart_Posters
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_DepartmentStore_4F_EventScript_PtSign1::
	msgbox VeilstoneCity_DepartmentStore_4F_Text_PtSign1, MSGBOX_SIGN
	end

VeilstoneCity_DepartmentStore_4F_Text_PtSign1::
	.string "S1: Alimentación\p"
	.string "PB: Zona de ENTRENADORES\p"
	.string "P1: Colección Combate\p"
	.string "P2: Rincón de las MT\p"
	.string "P3: Muñecos Poké y artículos\p"
	.string "P4: Terraza de la azotea$"
