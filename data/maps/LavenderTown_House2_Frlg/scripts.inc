LavenderTown_House2_Frlg_MapScripts::
	.byte 0

LavenderTown_House2_EventScript_NameRater::
	lock
	faceplayer
	msgbox LavenderTown_House2_Text_WantMeToRateNicknames, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, LavenderTown_House2_EventScript_ChooseMon
	goto_if_eq VAR_RESULT, NO, LavenderTown_House2_EventScript_DontRateNickname
	end

LavenderTown_House2_EventScript_ChooseMon::
	msgbox LavenderTown_House2_Text_CritiqueWhichMonsNickname
	special ChoosePartyMon
	goto_if_lt VAR_0x8004, PARTY_SIZE, LavenderTown_House2_EventScript_CheckCanRateMon
	goto_if_ge VAR_0x8004, PARTY_SIZE, LavenderTown_House2_EventScript_DontRateNickname
	end

LavenderTown_House2_EventScript_DontRateNickname::
	msgbox LavenderTown_House2_Text_ISeeComeVisitAgain
	release
	end

LavenderTown_House2_EventScript_CheckCanRateMon::
	specialvar VAR_RESULT, ScriptGetPartyMonSpecies
	goto_if_eq VAR_RESULT, SPECIES_EGG, LavenderTown_House2_EventScript_CantNicknameEgg
	special BufferMonNickname
	special IsMonOTIDNotPlayers
	goto_if_eq VAR_RESULT, TRUE, LavenderTown_House2_EventScript_CantNicknameTradeMon
	specialvar VAR_RESULT, MonOTNameNotPlayer
	special BufferMonNickname
	goto_if_eq VAR_RESULT, TRUE, LavenderTown_House2_EventScript_CantNicknameTradeMon
	msgbox LavenderTown_House2_Text_GiveItANicerName, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, LavenderTown_House2_EventScript_ChooseNewNickname
	goto_if_eq VAR_RESULT, NO, LavenderTown_House2_EventScript_DontRateNickname
	end

LavenderTown_House2_EventScript_CantNicknameEgg::
	msgbox LavenderTown_House2_Text_ThatIsMerelyAnEgg
	release
	end

LavenderTown_House2_EventScript_CantNicknameTradeMon::
	msgbox LavenderTown_House2_Text_TrulyImpeccableName
	release
	end

LavenderTown_House2_EventScript_ChooseNewNickname::
	msgbox LavenderTown_House2_Text_WhatShallNewNicknameBe
	call Common_EventScript_NameReceivedPartyMon
	specialvar VAR_RESULT, TryPutNameRaterShowOnTheAir
	special BufferMonNickname
	goto_if_eq VAR_RESULT, TRUE, LavenderTown_House2_EventScript_ChoseNewNickname
	msgbox LavenderTown_House2_Text_FromNowOnShallBeKnownAsSameName
	release
	end

LavenderTown_House2_EventScript_ChoseNewNickname::
	msgbox LavenderTown_House2_Text_FromNowOnShallBeKnownAsName
	release
	end

LavenderTown_House2_Text_WantMeToRateNicknames::
	.string "¡Hola, hola!\n"
	.string "¡Soy el INSPECTOR DE MOTES!\p"
	.string "¿Quieres que evalúe los motes de\n"
	.string "tus Pokémon?$"

LavenderTown_House2_Text_CritiqueWhichMonsNickname::
	.string "¿El mote de qué Pokémon\n"
	.string "debería evaluar?$"

LavenderTown_House2_Text_GiveItANicerName::
	.string "¿{STR_VAR_1}, dices?\n"
	.string "¡Es un mote bastante decente!\p"
	.string "Pero ¿quieres que le ponga\n"
	.string "un nombre aún mejor?\p"
	.string "¿Qué me dices?$"

LavenderTown_House2_Text_WhatShallNewNicknameBe::
	.string "Ah, estupendo. Entonces, ¿cuál\n"
	.string "será su nuevo mote?$"

LavenderTown_House2_Text_FromNowOnShallBeKnownAsName::
	.string "¡Hecho! ¡De ahora en adelante, este\n"
	.string "Pokémon se llamará {STR_VAR_1}!\p"
	.string "¡Es mucho mejor que el de antes!\n"
	.string "¡Qué suerte tienes!$"

LavenderTown_House2_Text_ISeeComeVisitAgain::
	.string "Ya veo.\n"
	.string "Vuelve cuando quieras.$"

LavenderTown_House2_Text_FromNowOnShallBeKnownAsSameName::
	.string "¡Hecho! ¡De ahora en adelante, este\n"
	.string "Pokémon se llamará {STR_VAR_1}!\p"
	.string "Parece igual que el anterior,\n"
	.string "pero ¡este es muchísimo mejor!\p"
	.string "¡Qué suerte tienes!$"

LavenderTown_House2_Text_TrulyImpeccableName::
	.string "¿{STR_VAR_1}, dices?\n"
	.string "¡Es un nombre impecable!\p"
	.string "¡Cuida bien de {STR_VAR_1}!$"

LavenderTown_House2_Text_ThatIsMerelyAnEgg::
	.string "Vamos, vamos.\n"
	.string "¡Si eso no es más que un huevo!$"

