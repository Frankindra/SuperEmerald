GoldenrodCity_DepartmentStore_5F_hns_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SE_GoldenrodElevator_OnFrame
	.byte 0


GoldenrodDeptStore_Text_5FReceptionistOhYourMon::
	.string "Hola. Anda, tu Pokémon…$"

SE_J_GoldenrodCity_DepartmentStore_5F_hns_GoldenrodDeptStore5_EventScript_Receptionist::
	lock
	faceplayer
	goto_if_set FLAG_SE_GOLDENROD_TM_LADY, GoldenrodDeptStore5_EventScript_ReceptionistDone
	msgbox GoldenrodDeptStore_Text_5FReceptionistOhYourMon, MSGBOX_DEFAULT
	specialvar VAR_RESULT, GetLeadMonFriendship
	goto_if_ge VAR_RESULT, 4, GoldenrodDeptStore5_EventScript_ReceptionistReturn
	goto_if_le VAR_RESULT, 1, GoldenrodDeptStore5_EventScript_ReceptionistFrustration
	msgbox GoldenrodDeptStore_Text_5FReceptionistNotYet, MSGBOX_DEFAULT
	release
	end

GoldenrodDeptStore5_EventScript_ReceptionistReturn::
	msgbox GoldenrodDeptStore_Text_5FReceptionistLovesYou, MSGBOX_DEFAULT
	giveitem ITEM_TM_RETURN
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_SE_GOLDENROD_TM_LADY
	msgbox GoldenrodDeptStore_Text_5FReceptionistDone, MSGBOX_DEFAULT
	release
	end

GoldenrodDeptStore5_EventScript_ReceptionistFrustration::
	msgbox GoldenrodDeptStore_Text_5FReceptionistUnhappy, MSGBOX_DEFAULT
	giveitem ITEM_TM_FRUSTRATION
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_SE_GOLDENROD_TM_LADY
	msgbox GoldenrodDeptStore_Text_5FReceptionistDone, MSGBOX_DEFAULT
	release
	end

GoldenrodDeptStore5_EventScript_ReceptionistDone::
	msgbox GoldenrodDeptStore_Text_5FReceptionistDone, MSGBOX_DEFAULT
	release
	end

GoldenrodDeptStore_Text_5FReceptionistNotYet::
	.string "Aún se está acostumbrando a ti.\p"
	.string "Vuelve cuando os llevéis mejor.\n"
	.string "Quizá tenga algo para ti entonces.$"

GoldenrodDeptStore_Text_5FReceptionistLovesYou::
	.string "¡Te quiere muchísimo!\n"
	.string "Esta MT es perfecta para él.$"

GoldenrodDeptStore_Text_5FReceptionistUnhappy::
	.string "Parece bastante triste…\n"
	.string "Quizá esta MT le venga mejor.$"

GoldenrodDeptStore_Text_5FReceptionistDone::
	.string "Espero que tú y tu Pokémon\n"
	.string "os hagáis aún más amigos.$"

GoldenrodDeptStore5_EventScript_Girl::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_Girl, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore_Text_Girl::
	.string "¡La señora me dio RETROCESO!\n"
	.string "¡Seguro que mi Pokémon me adora!$"

GoldenrodDeptStore5_EventScript_Lass::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_5FLass, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore_Text_5FLass::
	.string "Durante el día, viene una señora\n"
	.string "a ver a los Pokémon.\p"
	.string "¡Hasta regala MT!$"

GoldenrodDeptStore5_EventScript_PokefanM::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_5FPokefanM, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore_Text_5FPokefanM::
	.string "No puedes cambiar el mote de un\n"
	.string "Pokémon intercambiado.\p"
	.string "El nombre refleja el cariño que le\n"
	.string "tenía su ENTRENADOR original.$"

SE_J_GoldenrodCity_DepartmentStore_5F_hns_GoldenrodDeptStore5_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart GoldenrodDeptStore5_Pokemart_TMs
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
GoldenrodDeptStore5_Pokemart_TMs:
	.2byte ITEM_TM52
	.2byte ITEM_TM54
	.2byte ITEM_TM56
	.2byte ITEM_TM60
	.2byte ITEM_TM61
	.2byte ITEM_TM65
	.2byte ITEM_TM66
	pokemartlistend

GoldenrodDeptStore5_EventScript_Sign::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_5FDirectory, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore_Text_5FDirectory::
	.string "Personaliza a tus POKéMON\p"
	.string "P4: RINCÓN DE LAS MT$"
