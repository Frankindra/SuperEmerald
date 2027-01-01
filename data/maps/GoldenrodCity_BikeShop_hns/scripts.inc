GoldenrodCity_BikeShop_hns_MapScripts::
	.byte 0


@ Super Emerald: the player brings Rydel's bike from Hoenn; the clerk only talks about it
GoldenrodCity_BikeShop_EventScript_Clerk::
	lock
	faceplayer
	specialvar VAR_RESULT, SE_GetPlayerBikeKind
	goto_if_eq VAR_RESULT, 2, GoldenrodCity_BikeShop_EventScript_ClerkCombined
	goto_if_eq VAR_RESULT, 1, GoldenrodCity_BikeShop_EventScript_ClerkBike
	msgbox GoldenrodCity_BikeShop_Text_ClerkNoBike, MSGBOX_DEFAULT
	release
	end

GoldenrodCity_BikeShop_EventScript_ClerkBike::
	msgbox GoldenrodCity_BikeShop_Text_ClerkBike, MSGBOX_DEFAULT
	release
	end

GoldenrodCity_BikeShop_EventScript_ClerkCombined::
	msgbox GoldenrodCity_BikeShop_Text_ClerkCombined, MSGBOX_DEFAULT
	release
	end

GoldenrodCity_BikeShop_Text_ClerkNoBike::
	.string "…Ay… Me mudé aquí, pero no logro\n"
	.string "vender BICICLETAS. ¿Por qué será?\p"
	.string "¿Tú tampoco montas en BICI?\n"
	.string "En HOENN, ANACLETO, de MALVALONA,\l"
	.string "se las regala a los viajeros.$"

GoldenrodCity_BikeShop_Text_ClerkBike::
	.string "¡Oh, una BICI de ANACLETO!\n"
	.string "Es famoso hasta en JOHTO.\p"
	.string "Pasea con ella por toda la ciudad.\n"
	.string "¡Es el mejor anuncio para una BICI!$"

GoldenrodCity_BikeShop_Text_ClerkCombined::
	.string "¿Esa es la BICI COMBINADA de\n"
	.string "ANACLETO? ¡CARRERA y ACROBÁTICA\l"
	.string "en un solo cuadro!\p"
	.string "Yo jamás sabría construir algo así…\n"
	.string "¡Cuídala bien!$"

GoldenrodCity_BikeShop_Text_Refused::
	.string "…Ay… Qué poco amable es la\n"
	.string "gente…$"

GoldenrodCity_BikeShop_EventScript_Clerk_BikeAgreed::
	msgbox GoldenrodCity_BikeShop_Text_ClerkAgreed, MSGBOX_DEFAULT
	giveitem ITEM_BICYCLE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_J_RECEIVED_BIKE
	closemessage
	release
	end

GoldenrodCity_BikeShop_Text_ClerkAgreed::
	.string "¿De verdad? ¡Genial!\p"
	.string "Dame tu nombre y número de teléfono\n"
	.string "y te prestaré una BICICLETA.$"

GoldenrodCity_BikeShop_Text_ClerkIntro::
	.string "…Ay… Me mudé aquí, pero no logro\n"
	.string "vender BICICLETAS. ¿Por qué será?\p"
	.string "¿Podrías pasear en BICICLETA y\n"
	.string "hacerme publicidad?$"

GoldenrodCity_BikeShop_EventScript_Clerk_BikeReceived::
	msgbox GoldenrodCity_BikeShop_Text_Mainshop, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_BikeShop_Text_Mainshop::
	.string "Cuando nos mudamos desde Kanto,\n"
	.string "casi nadie conocía la tienda.\p"
	.string "Luego un chaval empezó a recorrer\n"
	.string "todo Johto en una de nuestras\l"
	.string "bicis. ¡Fue la mejor publicidad!$"

GoldenrodCity_BikeShop_EventScript_Clerk2::
	lock
	faceplayer
	msgbox GoldenrodCity_BikeShop_Text_Clerk2, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_BikeShop_Text_Clerk2::
	.string "Montar en BICI es tan fácil como\n"
	.string "pulsar un botón si la ASIGNAS\l"
	.string "desde la Mochila.\p"
	.string "Si quieres ir más rápido,\n"
	.string "¡antes tienes que detenerte!\p"
	.string "Parece un consejo extraño, pero\n"
	.string "solo puedes cambiar de marcha\l"
	.string "en la BICI estando parado.\p"
	.string "Pulsa el botón R cuando pares y,\n"
	.string "la próxima vez que pedalees,\l"
	.string "¡alcanzarás mayor velocidad!$"

GoldenrodCity_BikeShop_EventScript_Bike::
	lock
	msgbox GoldenrodCity_BikeShop_Text_Bicycle, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_BikeShop_Text_Bicycle::
	.string "¡Es una BICICLETA nueva y\n"
	.string "reluciente!$"
