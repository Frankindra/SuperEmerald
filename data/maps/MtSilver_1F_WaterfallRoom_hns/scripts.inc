MtSilver_1F_WaterfallRoom_hns_MapScripts::
	.byte 0


MtSilver_1F_WaterfallRoom_EventScript_SpellTag::
	finditem ITEM_SPELL_TAG
	end

MtSilver_1F_WaterfallRoom_EventScript_FullRestore::
	finditem ITEM_FULL_RESTORE
	end

MtSilver_1F_WaterfallRoom_EventScript_MaxPotion::
	finditem ITEM_MAX_POTION
	end

MtSilver_1F_WaterfallRoom_EventScript_DireHit::
	finditem ITEM_DIRE_HIT
	end

MtSilver_1F_WaterfallRoom_EventScript_UltraBall::
	finditem ITEM_ULTRA_BALL
	end

@ Super Emerald: MOLTRES moved here from MT. EMBER (MtSilver_1F_MoltresRoom_hns)
MtSilver_1F_WaterfallRoom_EventScript_MoltresHint::
	msgbox MtSilver_1F_WaterfallRoom_Text_MoltresHint, MSGBOX_SIGN
	end

MtSilver_1F_WaterfallRoom_Text_MoltresHint:
	.string "Una brisa cálida sale de la\n"
	.string "abertura, en lo hondo del monte.\p"
	.string "Las ascuas flotan en lo oscuro\n"
	.string "como plumas de fuego.$"
