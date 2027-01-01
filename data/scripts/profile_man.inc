ProfileMan_EventScript_Man::
	lock
	faceplayer
	goto_if_set FLAG_SYS_CHAT_USED, ProfileMan_EventScript_GivenProfileBefore
	msgbox ProfileMan_Text_CollectTrainerProfiles, MSGBOX_DEFAULT
	goto ProfileMan_EventScript_AskToSeeProfile
	end

ProfileMan_EventScript_AskToSeeProfile::
	msgbox ProfileMan_Text_MayISeeYourProfile, MSGBOX_DEFAULT
	multichoice 17, 6, MULTI_YESNOINFO_2, FALSE
	switch VAR_RESULT
	case 0, ProfileMan_EventScript_CreateProfile
	case 1, ProfileMan_EventScript_DeclineShowProfile
	case 2, ProfileMan_EventScript_Info
	case MULTI_B_PRESSED, ProfileMan_EventScript_DeclineShowProfile
	end

ProfileMan_EventScript_Info::
	msgbox ProfileMan_Text_EasyChatExplanation, MSGBOX_DEFAULT
	goto ProfileMan_EventScript_AskToSeeProfile
	end

ProfileMan_EventScript_CreateProfile::
	msgbox ProfileMan_Text_LetsSeeItThen, MSGBOX_DEFAULT
	closemessage
	setvar VAR_0x8004, EASY_CHAT_TYPE_PROFILE
	call Common_ShowEasyChatScreen
	lock
	faceplayer
	goto_if_eq VAR_RESULT, 0, ProfileMan_EventScript_CancelShowProfile
	goto_if_eq VAR_RESULT, 1, ProfileMan_EventScript_ShowProfile
	end

ProfileMan_EventScript_CancelShowProfile::
	msgbox ProfileMan_Text_NotIntoItRightNow, MSGBOX_DEFAULT
	release
	end

ProfileMan_EventScript_ShowProfile::
	setvar VAR_0x8004, 0
	special ShowEasyChatProfile
	waitmessage
	delay 80
	msgbox ProfileMan_Text_FantasticProfile, MSGBOX_DEFAULT
	release
	end

ProfileMan_EventScript_DeclineShowProfile::
	msgbox ProfileMan_Text_ImagineYouWouldHaveWonderfulProfile, MSGBOX_DEFAULT
	release
	end

ProfileMan_EventScript_GivenProfileBefore::
	msgbox ProfileMan_Text_YouHaveWonderfulSmile, MSGBOX_DEFAULT
	goto ProfileMan_EventScript_AskToSeeNewProfile
	end

ProfileMan_EventScript_AskToSeeNewProfile::
	msgbox ProfileMan_Text_MayISeeYourNewProfile, MSGBOX_DEFAULT
	multichoice 17, 6, MULTI_YESNOINFO_2, FALSE
	switch VAR_RESULT
	case 0, ProfileMan_EventScript_CreateNewProfile
	case 1, ProfileMan_EventScript_DeclineNewProfile
	case 2, ProfileMan_EventScript_InfoNewProfile
	case MULTI_B_PRESSED, ProfileMan_EventScript_DeclineNewProfile
	end

ProfileMan_EventScript_InfoNewProfile::
	msgbox ProfileMan_Text_EasyChatExplanation, MSGBOX_DEFAULT
	goto ProfileMan_EventScript_AskToSeeNewProfile
	end

ProfileMan_EventScript_CreateNewProfile::
	msgbox ProfileMan_Text_EvenBetterThanLastProfile, MSGBOX_DEFAULT
	closemessage
	setvar VAR_0x8004, EASY_CHAT_TYPE_PROFILE
	call Common_ShowEasyChatScreen
	lock
	faceplayer
	goto_if_eq VAR_RESULT, 0, ProfileMan_EventScript_CancelShowProfile
	goto_if_eq VAR_RESULT, 1, ProfileMan_EventScript_ShowProfile
	end

ProfileMan_EventScript_DeclineNewProfile::
	msgbox ProfileMan_Text_LikeProfileWayItIs, MSGBOX_DEFAULT
	release
	end

@ Unused
ProfileMan_EventScript_Ret::
	return

ProfileMan_Text_CollectTrainerProfiles:
	.string "¡Hola, Entrenador!\n"
	.string "Tienes una sonrisa estupenda.\p"
	.string "Tengo una afición: coleccionar\n"
	.string "perfiles de Entrenadores Pokémon.$"

ProfileMan_Text_MayISeeYourProfile:
	.string "¿Qué me dices?\n"
	.string "¿Puedo ver tu perfil?$"

ProfileMan_Text_EasyChatExplanation:
	.string "Creas tu propio perfil juntando\n"
	.string "cuatro palabras o frases.\p"
	.string "Aquí tienes un ejemplo de perfil\n"
	.string "con cuatro bloques de texto.\p"
	.string "Puedes cambiar esos cuatro bloques\n"
	.string "por otros como tú quieras para\l"
	.string "crear tu propio perfil.\p"
	.string "Hay un montón de bloques de texto\n"
	.string "que puedes usar.\p"
	.string "Están ordenados en grupos como\n"
	.string "Pokémon, estilo de vida y aficiones\l"
	.string "para que sea más fácil buscarlos.\p"
	.string "Así que primero elige el grupo de\n"
	.string "texto para ver las opciones.\p"
	.string "Luego elige la opción que quieras.\p"
	.string "Repite esto con las demás opciones\n"
	.string "y ya tendrás tu propio perfil.$"

ProfileMan_Text_LetsSeeItThen:
	.string "¡Sí! ¡Gracias!\n"
	.string "A ver, enséñamelo.$"

ProfileMan_Text_ImagineYouWouldHaveWonderfulProfile:
	.string "¿Oh, de verdad?\p"
	.string "Seguro que alguien como tú tendría\n"
	.string "un perfil maravilloso…$"

ProfileMan_Text_NotIntoItRightNow:
	.string "¿Ah? ¿Ahora mismo no te apetece?\p"
	.string "¡Bueno, por mí cuando quieras!$"

ProfileMan_Text_YouHaveWonderfulSmile:
	.string "¡Hola, Entrenador!\n"
	.string "Tienes una sonrisa estupenda.$"

ProfileMan_Text_MayISeeYourNewProfile:
	.string "¿Puedo ver tu nuevo perfil?$"

ProfileMan_Text_EvenBetterThanLastProfile:
	.string "¡Sí! ¡Gracias!\p"
	.string "Espero que sea aún mejor que el\n"
	.string "perfil que me enseñaste antes.$"

ProfileMan_Text_LikeProfileWayItIs:
	.string "Ah, te gusta tu perfil tal cual.\p"
	.string "No me extraña, ¡tal como está\n"
	.string "ahora es un perfil maravilloso!$"

ProfileMan_Text_FantasticProfile:
	.string "¡F-fantástico!\p"
	.string "¡Tu perfil es maravilloso!\n"
	.string "Dice muchísimo sobre ti.\p"
	.string "¡Cualquiera que oiga este perfil\n"
	.string "quedaría prendado de ti!\p"
	.string "¡Gracias!$"

@ Unused
ProfileMan_Text_YouKnowSecretSaying:
	.string "¿Cómo?\n"
	.string "¡Conoces la frase secreta!\p"
	.string "¡Eso significa que ya eres miembro\n"
	.string "del CLUB EVENTO MISTERIOSO!$"
