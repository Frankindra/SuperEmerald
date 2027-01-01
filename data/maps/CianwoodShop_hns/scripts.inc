CianwoodShop_hns_MapScripts::
	.byte 0


CianwoodCity_Text_PharmacistGivePotion::
	.string "La medicina que enviamos a Ciudad\n"
	.string "Olivo funcionó. ¡Amphy está bien!\p"
	.string "En noches despejadas puedo ver el\n"
	.string "faro desde aquí.\p"
	.string "¿Qué medicina necesitas?$"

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
