EternaCity_HerbShop_sinnoh_MapScripts::
	.byte 0


EternaCity_HerbShop_EventScript_PtNpc1::
	msgbox EternaCity_HerbShop_Text_PtNpc1, MSGBOX_NPC
	end

EternaCity_HerbShop_Text_PtNpc1::
	.string "Las hierbas medicinales son muy\n"
	.string "eficaces, pero no les gustan.\p"
	.string "¡Son terriblemente amargas y huelen\n"
	.string "fatal!$"

EternaCity_HerbShop_EventScript_PtNpc2::
	msgbox EternaCity_HerbShop_Text_PtNpc2, MSGBOX_NPC
	end

EternaCity_HerbShop_Text_PtNpc2::
	.string "Alguien debería inventar medicinas\n"
	.string "de hierbas que no fueran amargas.\p"
	.string "¡Sería todo un avance médico!$"

EternaCity_HerbShop_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart EternaCity_HerbShop_Pokemart_Herbs
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2

EternaCity_HerbShop_Pokemart_Herbs::
	.2byte ITEM_HEAL_POWDER
	.2byte ITEM_ENERGY_POWDER
	.2byte ITEM_ENERGY_ROOT
	.2byte ITEM_REVIVAL_HERB
	pokemartlistend
