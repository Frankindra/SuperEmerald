CeruleanCity_BikeShop_Frlg_MapScripts::
	.byte 0

CeruleanCity_BikeShop_EventScript_Clerk::
	lock
	faceplayer
	@ Super Emerald: the shop no longer gives bikes; the clerk talks about the player's own
	specialvar VAR_RESULT, SE_GetPlayerBikeKind
	goto_if_eq VAR_RESULT, 2, CeruleanCity_BikeShop_EventScript_ClerkCombined
	goto_if_eq VAR_RESULT, 1, CeruleanCity_BikeShop_EventScript_AlreadyGotBicycle
	showmoneybox 0, 0
	message CeruleanCity_BikeShop_Text_WelcomeToBikeShop
	waitmessage
	multichoice 11, 0, MULTI_BIKE_SHOP, FALSE
	hidemoneybox
	showmoneybox 0, 0
	switch VAR_RESULT
	case 0, CeruleanCity_BikeShop_EventScript_TryPurchaseBicycle
	case 1, CeruleanCity_BikeShop_EventScript_ClerkGoodbye
	case 127, CeruleanCity_BikeShop_EventScript_ClerkGoodbye
	end

@ The Bicycle price / players money is never actually checked
CeruleanCity_BikeShop_EventScript_TryPurchaseBicycle::
	msgbox CeruleanCity_BikeShop_Text_SorryYouCantAffordIt
	goto CeruleanCity_BikeShop_EventScript_ClerkGoodbye
	end

CeruleanCity_BikeShop_EventScript_ClerkGoodbye::
	msgbox CeruleanCity_BikeShop_Text_ThankYouComeAgain
	hidemoneybox
	release
	end

CeruleanCity_BikeShop_EventScript_ExchangeBikeVoucher::
	msgbox CeruleanCity_BikeShop_Text_OhBikeVoucherHereYouGo
	msgreceiveditem CeruleanCity_BikeShop_Text_ExchangedVoucherForBicycle, ITEM_BICYCLE, 1, MUS_RG_OBTAIN_KEY_ITEM
	setflag FLAG_GOT_BICYCLE
	additem ITEM_BICYCLE
	removeitem ITEM_BIKE_VOUCHER
	msgbox CeruleanCity_BikeShop_Text_ThankYouComeAgain
	release
	end

CeruleanCity_BikeShop_EventScript_ClerkCombined::
	msgbox CeruleanCity_BikeShop_Text_ClerkCombined
	release
	end

CeruleanCity_BikeShop_Text_ClerkCombined::
	.string "¡Anda, la BICI COMBINADA de\n"
	.string "ANACLETO! ¡Modo CARRERA y\l"
	.string "ACROBÁTICA en una!\p"
	.string "Nada en esta tienda se le acerca.\n"
	.string "¡Disfruta del CAMINO DE BICIS!$"

CeruleanCity_BikeShop_EventScript_AlreadyGotBicycle::
	msgbox CeruleanCity_BikeShop_Text_HowDoYouLikeNewBicycle
	release
	end

@ Unused
CeruleanCity_BikeShop_EventScript_NoRoomForBicycle::
	msgbox CeruleanCity_BikeShop_Text_MakeRoomForBicycle
	release
	end

CeruleanCity_BikeShop_EventScript_Woman::
	msgbox CeruleanCity_BikeShop_Text_CityBikeGoodEnoughForMe, MSGBOX_NPC
	end

CeruleanCity_BikeShop_EventScript_Youngster::
	lock
	faceplayer
	goto_if_set FLAG_GOT_BICYCLE, CeruleanCity_BikeShop_EventScript_YoungsterHaveBike
	msgbox CeruleanCity_BikeShop_Text_BikesCoolButExpensive
	release
	end

CeruleanCity_BikeShop_EventScript_YoungsterHaveBike::
	msgbox CeruleanCity_BikeShop_Text_WowYourBikeIsCool
	release
	end

CeruleanCity_BikeShop_EventScript_Bicycle::
	msgbox CeruleanCity_BikeShop_Text_ShinyNewBicycle, MSGBOX_SIGN
	end

CeruleanCity_BikeShop_Text_WelcomeToBikeShop::
	.string "¡Hola!\n"
	.string "Bienvenido a nuestra TIENDA\l"
	.string "de BICIS.\p"
	.string "¡Tenemos la BICI perfecta\n"
	.string "para ti!$"

CeruleanCity_BikeShop_Text_SorryYouCantAffordIt::
	.string "¡Lo siento!\n"
	.string "¡No te lo puedes permitir!$"

CeruleanCity_BikeShop_Text_OhBikeVoucherHereYouGo::
	.string "Oh, eso es…\p"
	.string "¡Un BONO BICI!\p"
	.string "¡Muy bien!\n"
	.string "¡Aquí tienes!$"

CeruleanCity_BikeShop_Text_ExchangedVoucherForBicycle::
	.string "{PLAYER} cambió el\n"
	.string "BONO BICI por una BICICLETA.$"

CeruleanCity_BikeShop_Text_ThankYouComeAgain::
	.string "¡Muchas gracias!\n"
	.string "¡Vuelve cuando quieras!$"

CeruleanCity_BikeShop_Text_HowDoYouLikeNewBicycle::
	.string "¿Esa es tu propia BICI?\n"
	.string "¡Parece que va de maravilla!\p"
	.string "¡Puedes usarla en el CAMINO DE\n"
	.string "BICIS e incluso en las cuevas!$"

CeruleanCity_BikeShop_Text_MakeRoomForBicycle::
	.string "¡Será mejor que hagas sitio\n"
	.string "para tu BICICLETA!$"

CeruleanCity_BikeShop_Text_CityBikeGoodEnoughForMe::
	.string "Una bici normal de paseo me basta\n"
	.string "y me sobra.\p"
	.string "Al fin y al cabo, no puedes poner\n"
	.string "una cesta en una bici de montaña.$"

CeruleanCity_BikeShop_Text_BikesCoolButExpensive::
	.string "Estas bicis molan mucho, ¡pero\n"
	.string "son carísimas!$"

CeruleanCity_BikeShop_Text_WowYourBikeIsCool::
	.string "Guau.\n"
	.string "¡Tu BICI mola muchísimo!$"

@ Unused
CeruleanCity_BikeShop_Text_GermanFoldableBicyleFinallyOnMarket::
	.string "ついに　はつばい！\p"
	.string "ドイツ　せい　さいこうきゅう\n"
	.string "おりたたみ　じてんしゃ！$"

CeruleanCity_BikeShop_Text_ShinyNewBicycle::
	.string "¡Una BICICLETA nueva y reluciente!$"

