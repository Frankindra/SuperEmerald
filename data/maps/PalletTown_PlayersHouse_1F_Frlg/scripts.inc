PalletTown_PlayersHouse_1F_Frlg_MapScripts::
	.byte 0

@ Super Emerald: this is RED's house; his mother treats the player as a visiting TRAINER
PalletTown_PlayersHouse_1F_EventScript_Mom::
	lock
	faceplayer
	msgbox PalletTown_PlayersHouse_1F_Text_YouShouldTakeQuickRest
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	msgbox PalletTown_PlayersHouse_1F_Text_LookingGreatTakeCare
	release
	end

@ Displays special text if interacted with from side or back (which are normally inaccessible)
PalletTown_PlayersHouse_1F_EventScript_TV::
	lockall
	goto_if_eq VAR_FACING, DIR_NORTH, PalletTown_PlayersHouse_1F_EventScript_TVScreen
	msgbox PalletTown_PlayersHouse_1F_Text_OopsWrongSide
	releaseall
	end

PalletTown_PlayersHouse_1F_EventScript_TVScreen::
	checkplayergender
	call_if_eq VAR_RESULT, MALE, PalletTown_PlayersHouse_1F_EventScript_TVScreenMale
	call_if_eq VAR_RESULT, FEMALE, PalletTown_PlayersHouse_1F_EventScript_TVScreenFemale
	releaseall
	end

PalletTown_PlayersHouse_1F_EventScript_TVScreenMale::
	msgbox PalletTown_PlayersHouse_1F_Text_MovieOnTVFourBoysOnRailroad
	return

PalletTown_PlayersHouse_1F_EventScript_TVScreenFemale::
	msgbox PalletTown_PlayersHouse_1F_Text_MovieOnTVGirlOnBrickRoad
	return

PalletTown_PlayersHouse_1F_Text_YouShouldTakeQuickRest::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Mujer:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Oh, visita! Tú eres de\n"
	.string "Hoenn, ¿verdad?\p"
	.string "Mi hijo Rojo se marchó de viaje\n"
	.string "hace años… Casi nunca viene.\p"
	.string "Pareces cansado. ¿Por qué no\n"
	.string "descansáis un rato tus Pokémon y tú?$"

PalletTown_PlayersHouse_1F_Text_LookingGreatTakeCare::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Mujer:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Listo! Tus Pokémon y\n"
	.string "tú tenéis muy buen aspecto.\p"
	.string "Si alguna vez te cruzas con Rojo,\n"
	.string "¡dile que llame a su madre!$"

PalletTown_PlayersHouse_1F_Text_MovieOnTVFourBoysOnRailroad::
	.string "Hay una película en la tele.\n"
	.string "Cuatro chicos caminan por las vías\l"
	.string "del tren.\p"
	.string "…Será mejor que me vaya también.$"

PalletTown_PlayersHouse_1F_Text_MovieOnTVGirlOnBrickRoad::
	.string "Hay una película en la tele.\n"
	.string "Una chica con coletas camina por\l"
	.string "un camino de baldosas.\p"
	.string "…Será mejor que me vaya también.$"

PalletTown_PlayersHouse_1F_Text_OopsWrongSide::
	.string "Uy, por este lado no…$"
