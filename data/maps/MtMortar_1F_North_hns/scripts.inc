MtMortar_1F_North_hns_MapScripts::
	.byte 0


MtMortar_1F_North_EventScript_Item_MaxRepel::
    finditem ITEM_MAX_REPEL
    end

MtMortar_1F_North_EventScript_Item_EscapeRope::
    finditem ITEM_ESCAPE_ROPE
    end

MtMortar_1F_North_EventScript_Item_UltraBall::
    finditem ITEM_ULTRA_BALL
    end

MtMortar_1F_North_EventScript_Item_Protector::
    finditem ITEM_PROTECTOR
    end

MtMortar_1F_North_EventScript_Item_MaxPotion::
    finditem ITEM_MAX_POTION
    end

MtMortar_1F_North_EventScript_Item_FullIncense::
    finditem ITEM_REVIVE
    end

MtMortar_1F_North_EventScript_Item_KingsRock::
    finditem ITEM_KINGS_ROCK
    end

MtMortar_1F_North_EventScript_Markus::
	trainerbattle_single TRAINER_MARKUS_HNS, MountMortar2_Text_SupernerdMarkusSeen, MountMortar2_Text_SupernerdMarkusBeaten
	msgbox MountMortar2_Text_SupernerdMarkusAfter, MSGBOX_AUTOCLOSE
	end

MountMortar2_Text_SupernerdMarkusAfter::
	.string "Vine a explorar el Monte Mortero,\n"
	.string "pero me separé de mi\l"
	.string "compañero…\p"
	.string "¿Te has cruzado con un entrenador\n"
	.string "que tenga un Seadra que sepa\l"
	.string "CASCADA?$"

MountMortar2_Text_SupernerdMarkusBeaten::
	.string "Te confundí con otra\n"
	.string "persona…$"

MountMortar2_Text_SupernerdMarkusSeen::
	.string "¡Oye! ¡Hugh!$"

MtMortar_1F_North_EventScript_Miller::
	trainerbattle_single TRAINER_MILLER_HNS, MountMortar2_Text_PokemaniacMillerSeen, MountMortar2_Text_PokemaniacMillerBeaten
	msgbox MountMortar2_Text_PokemaniacMillerAfter, MSGBOX_AUTOCLOSE
	end

MountMortar2_Text_PokemaniacMillerAfter::
	.string "Hace un tiempo, un karateka quiso\n"
	.string "combatir contra nosotros.\p"
	.string "Era buenísimo. Nos dio una paliza\n"
	.string "de campeonato.\p"
	.string "Se adentró más diciendo que era\n"
	.string "para su entrenamiento.\p"
	.string "¿Cómo le irá?$"

MountMortar2_Text_PokemaniacMillerBeaten::
	.string "¿He perdido contra un crío…?$"

MountMortar2_Text_PokemaniacMillerSeen::
	.string "¡Esta vez no voy a perder!$"
