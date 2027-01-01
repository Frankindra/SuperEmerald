CeruleanCity_House2_Frlg_MapScripts::
	.byte 0

CeruleanCity_House2_EventScript_Hiker::
	lock
	faceplayer
	goto_if_set FLAG_GOT_TM28_FROM_ROCKET, CeruleanCity_House2_EventScript_HikerGotTM28
	msgbox CeruleanCity_House2_Text_RocketsStoleTMForDig
	giveitem ITEM_TM28
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_GOT_TM28_FROM_ROCKET
	msgbox CeruleanCity_House2_Text_TeachDiglettDigWithoutTM
	release
	end

CeruleanCity_House2_EventScript_HikerGotTM28::
	msgbox CeruleanCity_House2_Text_TeachDiglettDigWithoutTM
	release
	end

CeruleanCity_House2_EventScript_Lass::
	msgbox CeruleanCity_House2_Text_TeamRocketTryingToDigIntoNoGood, MSGBOX_NPC
	end

CeruleanCity_House2_EventScript_WallHole::
	msgbox CeruleanCity_House2_Text_TeamRocketLeftWayOut, MSGBOX_SIGN
	end

CeruleanCity_House2_Text_RocketsStoleTMForDig::
	.string "Hace años, el Team Rocket entró en\n"
	.string "mi casa y robó una MT de EXCAVAR.\p"
	.string "La POLICÍA me la recuperó, pero\n"
	.string "ya no la necesito.\p"
	.string "Parece que eres fuerte.\n"
	.string "¡Toma, quédatela!$"

CeruleanCity_House2_Text_TeachDiglettDigWithoutTM::
	.string "Mi Diglett aprendió a usar EXCAVAR\n"
	.string "sin MT. ¡Funciona de maravilla!$"

CeruleanCity_House2_Text_TeamRocketTryingToDigIntoNoGood::
	.string "El Team Rocket excavó a través de\n"
	.string "la pared. Nunca la arreglamos.$"

CeruleanCity_House2_Text_TeamRocketLeftWayOut::
	.string "Un boquete que cavó el Team Rocket\n"
	.string "hace mucho tiempo.$"

