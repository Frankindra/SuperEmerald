Mahoganytown_hns_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, Mahoganytown_OnLoad
	.byte 0

@ Super Emerald: post-story Mahogany (Heart & Soul FixTree)
Mahoganytown_OnLoad::
	setmetatile 18, 8, 0x378, FALSE
	setmetatile 19, 8, 0x379, FALSE
	end

MahoganyTown_Text_Gramps::
	.string "¿Vas a ver el LAGO DE LA FURIA?\n"
	.string "Es un buen sitio para pescar.$"

SE_J_Mahoganytown_hns_MahoganyTown_EventScript_Gramps::
	msgbox MahoganyTown_Text_Gramps, MSGBOX_NPC
	end

MahoganyTown_EventScript_Lass::
	lock
	faceplayer
	msgbox MahoganyTown_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

MahoganyTown_Text_Lass::
	.string "Visita la tienda de la abuela.\n"
	.string "Vende cosas que nadie más tiene.$"

MahoganyTown_Text_RageCandyBarMerchantTryOne::
	.string "¡Buenas, chaval!\p"
	.string "Veo que acabas de llegar a Pueblo\n"
	.string "Caoba.\p"
	.string "Por ser nuevo, ¡deberías probar un\n"
	.string "delicioso CARAMELO FURIA!\p"
	.string "Ahora mismo puede ser tuyo por\n"
	.string "solo 300 ¥. ¿Quieres uno?$"

SE_J_Mahoganytown_hns_MahoganyTown_EventScript_Merchant::
	lock
	faceplayer
	msgbox MahoganyTown_Text_RageCandyBarMerchantTryOne, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MahoganyTown_EventScript_MerchantNo
	checkmoney 300
	goto_if_eq VAR_RESULT, FALSE, MahoganyTown_EventScript_MerchantNoMoney
	checkitemspace ITEM_RAGE_CANDY_BAR
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	removemoney 300
	giveitem ITEM_RAGE_CANDY_BAR
	msgbox MahoganyTown_Text_MerchantThanks, MSGBOX_DEFAULT
	release
	end

MahoganyTown_EventScript_MerchantNo::
	msgbox MahoganyTown_Text_MerchantNo, MSGBOX_DEFAULT
	release
	end

MahoganyTown_EventScript_MerchantNoMoney::
	msgbox MahoganyTown_Text_MerchantNoMoney, MSGBOX_DEFAULT
	release
	end

MahoganyTown_Text_MerchantThanks::
	.string "¡Gracias, chaval!\n"
	.string "¡Disfruta ese CARAMELOFURIA!$"

MahoganyTown_Text_MerchantNo::
	.string "Tú mismo. ¡No sabes lo que te\n"
	.string "pierdes!$"

MahoganyTown_Text_MerchantNoMoney::
	.string "¿Mmm? No tienes suficiente dinero.\n"
	.string "¡Vuelve cuando tengas más!$"

MahoganyTown_EventScript_Sign::
	lock
	msgbox MahoganyTown_Text_Sign, MSGBOX_SIGN
	closemessage
	release
	end

MahoganyTown_Text_Sign::
	.string "Pueblo Caoba\p"
	.string "Bienvenidos al hogar de los ninja$"

MahoganyTown_EventScript_CandybarSign::
	lock
	msgbox MahoganyTown_Text_RagecandybarSign, MSGBOX_SIGN
	closemessage
	release
	end

MahoganyTown_Text_RagecandybarSign::
	.string "En tu visita a Pueblo Caoba,\n"
	.string "¡prueba un CARAMELOFURIA!$"

MahoganyTown_EventScript_GymSign::
	lock
	msgbox MahoganyTown_Text_GymSign, MSGBOX_SIGN
	closemessage
	release
	end

MahoganyTown_Text_GymSign::
	.string "GIMNASIO POKéMON de Pueblo Caoba\p"
	.string "Líder: Fredo\p"
	.string "El maestro del crudo invierno$"
