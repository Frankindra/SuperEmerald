AmitySquare_sinnoh_MapScripts::
	.byte 0


AmitySquare_EventScript_PtNpc1::
	msgbox AmitySquare_Text_PtNpc1, MSGBOX_NPC
	end

AmitySquare_Text_PtNpc1::
	.string "Tu Pokémon parece muy contento\n"
	.string "siguiéndote a todas partes.\p"
	.string "¡Es una auténtica monada!$"

AmitySquare_EventScript_PtNpc2::
	msgbox AmitySquare_Text_PtNpc2, MSGBOX_NPC
	end

AmitySquare_Text_PtNpc2::
	.string "Tu Pokémon parece muy contento\n"
	.string "siguiéndote a todas partes.\p"
	.string "¡Es una auténtica monada!$"

AmitySquare_EventScript_PtNpc3::
	lock
	faceplayer
	msgbox AmitySquare_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

AmitySquare_Text_PtNpc3_0::
	.string "Estas ruinas son de hace muchísimo\n"
	.string "tiempo.$"

AmitySquare_EventScript_PtNpc4::
	lock
	faceplayer
	playmoncry SPECIES_DRIFLOON, CRY_MODE_NORMAL
	msgbox AmitySquare_Text_PtNpc4_0, MSGBOX_DEFAULT
	release
	end

AmitySquare_Text_PtNpc4_0::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Drifloon:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Fuuun!$"

AmitySquare_EventScript_PtNpc5::
	lock
	faceplayer
	msgbox AmitySquare_Text_PtNpc5_0, MSGBOX_DEFAULT
	release
	end

AmitySquare_Text_PtNpc5_0::
	.string "Happiny parece tener sueño.$"

AmitySquare_EventScript_PtNpc6::
	lock
	faceplayer
	msgbox AmitySquare_Text_PtNpc6_0, MSGBOX_DEFAULT
	release
	end

AmitySquare_Text_PtNpc6_0::
	.string "¡Vengo aquí con mi Happiny todos\n"
	.string "los días!\p"
	.string "Aquí puedo dejarlo correr a sus\n"
	.string "anchas sin preocuparme de nada.$"

AmitySquare_EventScript_PtNpc7::
	lock
	faceplayer
	msgbox AmitySquare_Text_PtNpc7_0, MSGBOX_DEFAULT
	release
	end

AmitySquare_Text_PtNpc7_0::
	.string "¡Ay, no me lo puedo creer! ¡Qué\n"
	.string "feliz estoy con mi Pikachu!\p"
	.string "¡Vaya adonde vaya, mi Pikachu me\n"
	.string "sigue sin dudarlo ni un segundo!\p"
	.string "¡Ja, ja, ja! ¡Solo nosotros dos!\n"
	.string "¡Yuju!$"

AmitySquare_EventScript_PtNpc8::
	lock
	faceplayer
	playmoncry SPECIES_PIKACHU, CRY_MODE_NORMAL
	msgbox AmitySquare_Text_PtNpc8_0, MSGBOX_DEFAULT
	release
	end

AmitySquare_Text_PtNpc8_0::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Pikachu:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Pika, pika!$"

AmitySquare_EventScript_PtNpc9::
	lock
	faceplayer
	msgbox AmitySquare_Text_PtNpc9_0, MSGBOX_DEFAULT
	release
	end

AmitySquare_Text_PtNpc9_0::
	.string "Deberías hablar con tu Pokémon.\n"
	.string "A veces puede encontrar objetos.$"

AmitySquare_EventScript_PtNpc10::
	lock
	faceplayer
	playmoncry SPECIES_CLEFAIRY, CRY_MODE_NORMAL
	msgbox AmitySquare_Text_PtNpc10_0, MSGBOX_DEFAULT
	release
	end

AmitySquare_Text_PtNpc10_0::
	.string "Hay algo brillante en las manos de\n"
	.string "Clefairy…$"

AmitySquare_EventScript_SNDailyGift::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_SN_AMITY, AmitySquare_EventScript_SNDailyGift_Done
	msgbox AmitySquare_EventScript_SNDailyGift_Hello, MSGBOX_DEFAULT
	random 5
	switch VAR_RESULT
	case 0, AmitySquare_EventScript_SNDailyGift_B0
	case 1, AmitySquare_EventScript_SNDailyGift_B1
	case 2, AmitySquare_EventScript_SNDailyGift_B2
	case 3, AmitySquare_EventScript_SNDailyGift_B3
	giveitem ITEM_LUM_BERRY
	goto AmitySquare_EventScript_SNDailyGift_Set

AmitySquare_EventScript_SNDailyGift_Set::
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_DAILY_SN_AMITY
	release
	end

AmitySquare_EventScript_SNDailyGift_B3::
	giveitem ITEM_LEPPA_BERRY, 2
	goto AmitySquare_EventScript_SNDailyGift_Set

AmitySquare_EventScript_SNDailyGift_B2::
	giveitem ITEM_PECHA_BERRY, 5
	goto AmitySquare_EventScript_SNDailyGift_Set

AmitySquare_EventScript_SNDailyGift_B1::
	giveitem ITEM_SITRUS_BERRY
	goto AmitySquare_EventScript_SNDailyGift_Set

AmitySquare_EventScript_SNDailyGift_B0::
	giveitem ITEM_ORAN_BERRY, 5
	goto AmitySquare_EventScript_SNDailyGift_Set

AmitySquare_EventScript_SNDailyGift_Hello::
	.string "¡Mi Pokémon siempre halla cosas al\n"
	.string "pasear! ¡Toma el hallazgo de hoy!$"

AmitySquare_EventScript_SNDailyGift_Done::
	msgbox AmitySquare_EventScript_SNDailyGift_DoneT, MSGBOX_DEFAULT
	release
	end

AmitySquare_EventScript_SNDailyGift_DoneT::
	.string "¡Vuelve mañana! ¡Puede que mi\n"
	.string "Pokémon encuentre algo más!$"
