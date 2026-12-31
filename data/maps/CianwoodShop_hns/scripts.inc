CianwoodShop_hns_MapScripts::
	.byte 0


CianwoodCity_Text_PharmacistGivePotion::
	.string "The medicine we sent to Olivine\n"
	.string "worked. Amphy's back on its feet!\p"
	.string "I can see the lighthouse from here\n"
	.string "on a clear night.\p"
	.string "What medicine do you need?$"

SE_J_CianwoodShop_hns_CianwoodCity_EventScript_Pharmacist::
	lock
	faceplayer
	message CianwoodCity_Text_PharmacistGivePotion
	waitmessage
	pokemart CianwoodCity_Pokemart_Pharmacy
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
CianwoodCity_Pokemart_Pharmacy:
	.2byte ITEM_ENERGY_POWDER
	.2byte ITEM_ENERGY_ROOT
	.2byte ITEM_HEAL_POWDER
	.2byte ITEM_REVIVAL_HERB
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_AWAKENING
	.2byte ITEM_BURN_HEAL
	.2byte ITEM_ICE_HEAL
	.2byte ITEM_FULL_HEAL
	pokemartlistend
