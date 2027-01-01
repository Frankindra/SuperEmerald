FourIsland_Mart_Frlg_MapScripts::
	.byte 0

FourIsland_Mart_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart FourIsland_Mart_Items
	msgbox gText_PleaseComeAgain
	release
	end

	.align 2
FourIsland_Mart_Items::
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_FULL_RESTORE
	.2byte ITEM_MAX_POTION
	.2byte ITEM_REVIVE
	.2byte ITEM_ICE_HEAL
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_MAX_REPEL
	.2byte ITEM_NONE
	release
	end

FourIsland_Mart_EventScript_Camper::
	msgbox FourIsland_Mart_Text_IcefallCaveIsFrigid, MSGBOX_NPC
	end

FourIsland_Mart_Text_LoreleiGrewUpOnThisIsland::
	.string "Una gran y poderosa Entrenadora\n"
	.string "creció en esta isla.\p"
	.string "Seguro que la conoces. ¡Es Lorelei,\n"
	.string "la que estuvo en el Alto Mando!\p"
	.string "Cuando Lorelei era una cría,\n"
	.string "yo le enseñé sobre los Pokémon.$"

FourIsland_Mart_Text_IcefallCaveIsFrigid::
	.string "En general, Archi7 está en una\n"
	.string "región cálida.\p"
	.string "Pero hay una excepción que debes\n"
	.string "conocer.\p"
	.string "En la Cueva Glaciada hace un frío\n"
	.string "helador por los Pokémon que viven\l"
	.string "en ella.$"

