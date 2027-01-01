DarkCave_NorthSide_hns_MapScripts::
	.byte 0


DarkCave2_EventScript_Item_BlackFlute::
	finditem ITEM_BLACK_FLUTE
	end

DarkCave2_EventScript_Item_StarPiece::
	finditem ITEM_STAR_PIECE
	end

DarkCave2_EventScript_BlackGlasses::
	lock
	faceplayer
	goto_if_set FLAG_GOT_BLACK_GLASSES, DarkCave2_EventScript_BlackGlassesGot
	msgbox DarkCave2_Text_Nerd, MSGBOX_DEFAULT
	giveitem ITEM_BLACK_GLASSES
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_GOT_BLACK_GLASSES
	closemessage
	release
	end

DarkCave2_Text_Nerd::
	.string "¡Uy! ¡Qué susto me has dado!\p"
	.string "Llevaba puestas mis GAFAS DE SOL,\n"
	.string "así que ni te había visto.\p"
	.string "¿Que qué hago aquí?\p"
	.string "Oye, tú no te preocupes por eso.\p"
	.string "Te daré unas GAFAS DE SOL, así\n"
	.string "que olvida que me has visto,\n"
	.string "¿vale?$"

DarkCave2_EventScript_BlackGlassesGot::
	msgbox DarkCave2_Text_Nerd2, MSGBOX_DEFAULT
	closemessage
	release
	end

DarkCave2_Text_Nerd2::
	.string "Las GAFAS DE SOL potencian los\n"
	.string "movimientos de tipo SINIESTRO.$"
