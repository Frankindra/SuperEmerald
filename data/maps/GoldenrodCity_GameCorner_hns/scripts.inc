GoldenrodCity_GameCorner_hns_MapScripts::
	.byte 0


SE_J_GoldenrodCity_GameCorner_hns_GoldenrodCity_GameCorner_PrizeRoom_EventScript_PrizeClerkMons::
	msgbox MauvilleCity_GameCorner_Text_ExchangeCoinsForPrizes, MSGBOX_NPC
	end

GoldenrodCity_GameCorner_Text_PrizeVendorIntro::
	.string "¡Bienvenido!\p"
	.string "¡Canjeamos tus fichas por premios\n"
	.string "fabulosos!$"

SE_J_GoldenrodCity_GameCorner_hns_GoldenrodCity_GameCorner_PrizeRoom_EventScript_PrizeClerkTMs::
	msgbox GoldenrodCity_GameCorner_Text_PrizeVendorIntro, MSGBOX_NPC
	end

GoldenrodCity_GameCorner_EventScript_PokefanM::
	lock
	faceplayer
	msgbox GoldenrodCity_GameCorner_Text_PokefanM1, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_GameCorner_Text_PokefanM1::
	.string "Me encanta esta nueva tragaperras.\p"
	.string "Supone todo un reto comparado con\n"
	.string "las de Ciudad Azulona.$"

GoldenrodCity_GameCorner_EventScript_PokefanM2::
	lock
	faceplayer
	msgbox GoldenrodCity_GameCorner_Text_PokefanM2, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_GameCorner_Text_PokefanM2::
	.string "No gané en las tragaperras y lo\n"
	.string "perdí todo en la ruleta.\p"
	.string "Me dio tanta rabia que tiré mi\n"
	.string "MONEDERO en el SUBTERRÁNEO.$"

GoldenrodCity_GameCorner_EventScript_Gentleman::
	lock
	faceplayer
	msgbox GoldenrodCity_GameCorner_Text_Gentleman, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_GameCorner_Text_Gentleman::
	.string "Le enseñé Psíquico a mi Pokémon.\p"
	.string "Costó conseguir tantas fichas,\n"
	.string "pero mereció la pena.$"

GoldenrodCity_GameCorner_EventScript_Pharmacist::
	lock
	faceplayer
	msgbox GoldenrodCity_GameCorner_Text_Pharmacist, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_GameCorner_Text_Pharmacist::
	.string "Siempre juego en esta tragaperras.\n"
	.string "Creo que da más premios que las\l"
	.string "demás.$"

GoldenrodCity_GameCorner_EventScript_CooltrainerM::
	lock
	faceplayer
	msgbox GoldenrodCity_GameCorner_Text_CooltrainerM, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_GameCorner_Text_CooltrainerM::
	.string "La vida es puro azar. ¡Tiraré de\n"
	.string "la palanca hasta que no pueda más!$"

GoldenrodCity_GameCorner_EventScript_Hiker::
	lock
	faceplayer
	msgbox GoldenrodCity_GameCorner_Text_MoveTutorInside, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_GameCorner_Text_MoveTutorInside::
	.string "¡Bua, ja, ja! ¡No dejan de caer\n"
	.string "fichas!$"

GoldenrodCity_GameCorner_EventScript_VFAttendant2::
	lock
	faceplayer
	msgbox GoldenrodCity_GameCorner_Text_VFAttendant2, MSGBOX_DEFAULT
	applymovement VAR_LAST_TALKED, Common_Movement_FaceDown
	waitmovement 0
	release
	end

@ Voltorb Flip Menu Option Strings

GoldenrodCity_GameCorner_Text_VFAttendant2::
	.string "Prueba por el otro lado de\n"
	.string "la mesa, colega.$"

GoldenrodCity_GameCorner_EventScript_VFAttendant1::
	lock
	faceplayer
	msgbox GoldenrodCity_GameCorner_Text_VFAttendant1, MSGBOX_DEFAULT
	applymovement VAR_LAST_TALKED, Common_Movement_FaceDown
	waitmovement 0
	release
	end

GoldenrodCity_GameCorner_Text_VFAttendant1::
	.string "¿Quieres jugar al GIRAVOLTORB?\p"
	.string "Tienes que ponerte al otro lado\n"
	.string "de la mesa.$"

GoldenrodCity_GameCorner_Text_VF_Welcome::
	.string "¡Bienvenido a GIRAVOLTORB!\p"
	.string "$"

GoldenrodCity_GameCorner_EventScript_VF_NoCoinCase::
	msgbox GoldenrodCity_GameCorner_Text_VF_NeedCoinCase, MSGBOX_DEFAULT
	releaseall
	end

GoldenrodCity_GameCorner_Text_VF_NeedCoinCase::
	.string "¿Eh? No tienes ningún MONEDERO.$"

GoldenrodCity_GameCorner_EventScript_CoinsClerk::
	lock
	faceplayer
	msgbox GoldenrodCity_GameCorner_Text_ThisIsGoldenrodGameCorner, MSGBOX_DEFAULT
	checkitem ITEM_COIN_CASE
	goto_if_eq VAR_RESULT, FALSE, MauvilleCity_GameCorner_EventScript_NeedCoinCase
	message MauvilleCity_GameCorner_Text_WereYouLookingForCoins
	waitmessage
	showmoneybox 0, 0
	showcoinsbox 0, 5
	goto MauvilleCity_GameCorner_EventScript_ChooseCoinsDefault50

GoldenrodCity_GameCorner_Text_ThisIsGoldenrodGameCorner::
	.string "Este es el Casino de Ciudad\n"
	.string "Trigal.$"
