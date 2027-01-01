VeilstoneCity_DepartmentStore_2F_sinnoh_MapScripts::
	.byte 0


VeilstoneCity_DepartmentStore_2F_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox VeilstoneCity_DepartmentStore_2F_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_DepartmentStore_2F_Text_PtNpc1_0::
	.string "¿Dónde puedo encontrar vestidos a\n"
	.string "juego para mí y mi querido Pokémon?$"

VeilstoneCity_DepartmentStore_2F_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox VeilstoneCity_DepartmentStore_2F_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_DepartmentStore_2F_Text_PtNpc2_0::
	.string "Voy a darle un MÁS PS a mi\n"
	.string "Kricketot.\p"
	.string "Esto le subirá los PS, ¿no?$"

VeilstoneCity_DepartmentStore_2F_EventScript_PtNpc3::
	msgbox VeilstoneCity_DepartmentStore_2F_Text_PtNpc3, MSGBOX_NPC
	end

VeilstoneCity_DepartmentStore_2F_Text_PtNpc3::
	.string "¡Nuestra Colección Combate tiene\n"
	.string "todo lo que necesita un Entrenador!$"

VeilstoneCity_DepartmentStore_2F_EventScript_PtNpc4::
	msgbox VeilstoneCity_DepartmentStore_2F_Text_PtNpc4, MSGBOX_NPC
	end

VeilstoneCity_DepartmentStore_2F_Text_PtNpc4::
	.string "¡Bienvenido al Centro Comercial de\n"
	.string "Rocavelo! Disfruta de tus compras.$"

VeilstoneCity_DepartmentStore_2F_EventScript_PtNpc5::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart VeilstoneCity_DepartmentStore_2F_Pokemart_Vitamins
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_DepartmentStore_2F_EventScript_PtNpc6::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart VeilstoneCity_DepartmentStore_2F_Pokemart_XItems
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_DepartmentStore_2F_EventScript_PtNpc7::
	lock
	faceplayer
	msgbox VeilstoneCity_DepartmentStore_2F_Text_PtNpc7_0, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_DepartmentStore_2F_Text_PtNpc7_0::
	.string "¡Me llevo el CARBURANTE! Aunque\n"
	.string "quizá debería coger una Proteína.\p"
	.string "Pero el Hierro tampoco está mal.$"

VeilstoneCity_DepartmentStore_2F_EventScript_PtSign1::
	msgbox VeilstoneCity_DepartmentStore_2F_Text_PtSign1, MSGBOX_SIGN
	end

VeilstoneCity_DepartmentStore_2F_Text_PtSign1::
	.string "S1: Alimentación\p"
	.string "PB: Zona de ENTRENADORES\p"
	.string "P1: Colección Combate\p"
	.string "P2: Rincón de las MT\p"
	.string "P3: Muñecos Poké y artículos\p"
	.string "P4: Terraza de la azotea$"


	.align 2
VeilstoneCity_DepartmentStore_2F_Pokemart_Vitamins:
	.2byte ITEM_PROTEIN
	.2byte ITEM_IRON
	.2byte ITEM_CALCIUM
	.2byte ITEM_ZINC
	.2byte ITEM_CARBOS
	.2byte ITEM_HP_UP
	pokemartlistend

	.align 2
VeilstoneCity_DepartmentStore_2F_Pokemart_XItems:
	.2byte ITEM_X_ATTACK
	.2byte ITEM_X_DEFENSE
	.2byte ITEM_X_SP_ATK
	.2byte ITEM_X_SP_DEF
	.2byte ITEM_X_SPEED
	.2byte ITEM_X_ACCURACY
	.2byte ITEM_DIRE_HIT
	.2byte ITEM_GUARD_SPEC
	pokemartlistend
