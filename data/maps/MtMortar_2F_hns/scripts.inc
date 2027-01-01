MtMortar_2F_hns_MapScripts::
	.byte 0


MtMortar_2F_EventScript_Item_Iron::
    finditem ITEM_IRON
    end

MtMortar_2F_EventScript_Item_MaxRevive::
    finditem ITEM_MAX_REVIVE
    end

MtMortar_2F_EventScript_Item_Ether::
    finditem ITEM_ETHER
    end

MtMortar_2F_EventScript_Item_RareCandy::
    finditem ITEM_RARE_CANDY
    end

MtMortar_2F_EventScript_Item_DragonScale::
    finditem ITEM_DRAGON_SCALE
    end

MtMortar_2F_EventScript_Item_Elixir::
    finditem ITEM_ELIXIR
    end

MtMortar_2F_EventScript_Nerd::
	trainerbattle_single TRAINER_HUGH_HNS, MtMortar_2F_Text_SupernerdHughSeen, MtMortar_2F_Text_SupernerdHughBeaten
	msgbox MtMortar_2F_Text_SupernerdHughAfter, MSGBOX_AUTOCLOSE
	end

MtMortar_2F_Text_SupernerdHughAfter::
	.string "Estoy investigando Monte Mortero,\n"
	.string "pero mi colega ha desaparecido.\p"
	.string "¿Has visto a un entrenador con un\n"
	.string "Slowpoke que pueda usar\l"
	.string "FUERZA?$"

MtMortar_2F_Text_SupernerdHughBeaten::
	.string "Perdona, error mío.\n"
	.string "Te juzgué mal.$"

MtMortar_2F_Text_SupernerdHughSeen::
	.string "¡Eh! ¡Markus!$"
