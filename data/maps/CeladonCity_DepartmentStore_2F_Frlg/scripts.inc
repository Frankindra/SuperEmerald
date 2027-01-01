CeladonCity_DepartmentStore_2F_Frlg_MapScripts::
	.byte 0

CeladonCity_DepartmentStore_2F_EventScript_UnusedNPC::
	msgbox CeladonCity_DepartmentStore_2F_Text_SuperRepelMorePowerfulRepel, MSGBOX_NPC
	end

CeladonCity_DepartmentStore_2F_EventScript_Lass::
	msgbox CeladonCity_DepartmentStore_2F_Text_BuyReviveForLongOutings, MSGBOX_NPC
	end

CeladonCity_DepartmentStore_2F_EventScript_FloorSign::
	msgbox CeladonCity_DepartmentStore_2F_Text_FloorSign, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_2F_EventScript_ClerkItems::
	lock
	faceplayer
	call SE_EventScript_DeptStoreChooseCounter
	message gText_HowMayIServeYou
	waitmessage
	pokemart CeladonCity_DepartmentStore_2F_Items
	msgbox gText_PleaseComeAgain
	release
	end

	.align 2
CeladonCity_DepartmentStore_2F_Items::
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_REVIVE
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_AWAKENING
	.2byte ITEM_BURN_HEAL
	.2byte ITEM_ICE_HEAL
	.2byte ITEM_SUPER_REPEL
	.2byte ITEM_NONE
	release
	end

CeladonCity_DepartmentStore_2F_EventScript_ClerkTMs::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart CeladonCity_DepartmentStore_2F_TMs
	msgbox gText_PleaseComeAgain
	release
	end

	.align 2
CeladonCity_DepartmentStore_2F_TMs::
	.2byte ITEM_TM05
	.2byte ITEM_TM15
	.2byte ITEM_TM28
	.2byte ITEM_TM31
	.2byte ITEM_TM43
	.2byte ITEM_TM45
	.2byte ITEM_TM58
	.2byte ITEM_TM64
	.2byte ITEM_TM73
	.2byte ITEM_TM75
	.2byte ITEM_TM77
	.2byte ITEM_TM82
	.2byte ITEM_TM90
	.2byte ITEM_NONE
	release
	end

CeladonCity_DepartmentStore_2F_Text_SuperRepelMorePowerfulRepel::
	.string "SUPERREPELENTE mantiene a raya a\n"
	.string "los Pokémon débiles…\p"
	.string "Mmm, es un REPELENTE más potente.$"

CeladonCity_DepartmentStore_2F_Text_BuyReviveForLongOutings::
	.string "Para viajes largos, deberías\n"
	.string "comprar REVIVIR.$"

CeladonCity_DepartmentStore_2F_Text_FloorSign::
	.string "¡Lo mejor para ENTRENADORES!\p"
	.string "P2: MERCADO ENTRENADOR$"

CeladonCity_DepartmentStore_2F_Text_LanceComesToBuyCapes::
	.string "Tenemos un cliente, Lance, que\n"
	.string "viene de vez en cuando.\p"
	.string "Siempre compra capas.\p"
	.string "Me pregunto… ¿Tendrá muchas\n"
	.string "capas iguales en casa?$"
