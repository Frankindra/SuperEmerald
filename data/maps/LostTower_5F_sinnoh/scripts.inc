LostTower_5F_sinnoh_MapScripts::
	.byte 0


LostTower_5F_EventScript_PtNpc1::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_SN_ROUTE_209_LOST_TOWER_5F_SPELL_TAG, LostTower_5F_EventScript_PtNpc1_FantinaIsARegularVisitor
	msgbox LostTower_5F_Text_PtNpc1_0, MSGBOX_DEFAULT
	giveitem ITEM_SPELL_TAG, 1
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_SN_ROUTE_209_LOST_TOWER_5F_SPELL_TAG
	goto LostTower_5F_EventScript_PtNpc1_FantinaIsARegularVisitor
	release
	end

LostTower_5F_EventScript_PtNpc1_FantinaIsARegularVisitor::
	msgbox LostTower_5F_Text_PtNpc1_2, MSGBOX_DEFAULT
	release
	end

LostTower_5F_Text_PtNpc1_2::
	.string "Esa Fantina… Cuesta saber lo que\n"
	.string "está pensando.\p"
	.string "Pero tiene un corazón compasivo.\n"
	.string "Suele venir por aquí muy a menudo.$"

LostTower_5F_Text_PtNpc1_0::
	.string "Así que has llegado hasta aquí.\p"
	.string "Gracias por presentar tus respetos.\n"
	.string "Quiero que te quedes con esto.$"

LostTower_5F_EventScript_PtNpc2::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_SN_ROUTE_209_LOST_TOWER_5F_CLEANSE_TAG, LostTower_5F_EventScript_PtNpc2_PokemonFindSolaceHere
	msgbox LostTower_5F_Text_PtNpc2_0, MSGBOX_DEFAULT
	giveitem ITEM_CLEANSE_TAG, 1
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_SN_ROUTE_209_LOST_TOWER_5F_CLEANSE_TAG
	goto LostTower_5F_EventScript_PtNpc2_PokemonFindSolaceHere
	release
	end

LostTower_5F_EventScript_PtNpc2_PokemonFindSolaceHere::
	msgbox LostTower_5F_Text_PtNpc2_2, MSGBOX_DEFAULT
	release
	end

LostTower_5F_Text_PtNpc2_2::
	.string "La Torre Perdida es donde descansan\n"
	.string "los espíritus de los Pokémon.\p"
	.string "Los que vivieron muchos años…\n"
	.string "Y los que tuvieron una vida breve…\p"
	.string "Todos los Pokémon que partieron\n"
	.string "hallarán consuelo aquí…$"

LostTower_5F_Text_PtNpc2_0::
	.string "Deja que te haga menos inquietante\n"
	.string "la salida de este lugar. Toma esto.$"
