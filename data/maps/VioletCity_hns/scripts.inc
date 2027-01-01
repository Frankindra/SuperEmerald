VioletCity_hns_MapScripts::
	.byte 0


VioletCity_EventScript_Lass::
	lock
	faceplayer
	msgbox VioletCity_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_Text_Lass::
	.string "Se rumorea que aparecen fantasmas\n"
	.string "en la Torre Bellsprout.\p"
	.string "Dicen que los movimientos de tipo\n"
	.string "FANTASMA ignoran la resistencia\p"
	.string "de Pokémon duros como Onix\n"
	.string "y Geodude.$"

VioletCity_EventScript_Boy::
	lock
	faceplayer
	msgbox VioletCity_Text_Boy, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_Text_Boy::
	.string "Oye, ¿entrenas Pokémon?\p"
	.string "Si te pasas por la ACADEMIA,\n"
	.string "¡puede que aprendas algo nuevo!$"

VioletCity_EventScript_Gramps::
	lock
	faceplayer
	msgbox VioletCity_Text_Gramps, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_Text_Gramps::
	.string "¡Pegaso, el del Gimnasio de Ciudad\n"
	.string "Malva, es un gran Entrenador!\p"
	.string "Heredó el gimnasio de su padre\n"
	.string "y ha hecho un gran trabajo\l"
	.string "con él.$"

VioletCity_Text_EarlAsksIfYouBeatFalkner::
	.string "¡Hola!\n"
	.string "¿Tú ser Entrenador?\p"
	.string "¿Contra Líder de Gimnasio\n"
	.string "luchar, tú ganar?$"

SE_J_VioletCity_hns_VioletCity_EventScript_Earl::
	msgbox VioletCity_Text_EarlAsksIfYouBeatFalkner, MSGBOX_NPC
	end

VioletCity_EventScript_Youngster::
	lock
	faceplayer
	msgbox VioletCity_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_Text_Youngster::
	.string "Antes había un árbol que se movía\n"
	.string "en la Ruta 36.\p"
	.string "¡Cuando lo regaron, dio un salto!\n"
	.string "¡Resultó ser un Pokémon!$"

VioletCity_EventScript_ItemPechaBerry::
	finditem ITEM_PECHA_BERRY
	end

VioletCity_EventScript_ItemHyperPotion::
	finditem ITEM_HYPER_POTION
	end

VioletCity_EventScript_Bellsprout::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_BELLSPROUT, CRY_MODE_NORMAL
	msgbox VioletCity_Text_Bellsprout, MSGBOX_DEFAULT
	waitmoncry
	release
	end

VioletCity_Text_Bellsprout::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Bellsprout:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Sprouuuut.$"

VioletCity_EventScript_Pichu::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PICHU, CRY_MODE_NORMAL
	msgbox VioletCity_Text_Pichu, MSGBOX_DEFAULT
	waitmoncry
	release
	end

VioletCity_Text_Pichu::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Pichu:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Chuuuu!$"

VioletCity_EventScript_Rattata::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_RATTATA, CRY_MODE_NORMAL
	msgbox VioletCity_Text_Rattata, MSGBOX_DEFAULT
	waitmoncry
	release
	end

VioletCity_Text_Rattata::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Rattata:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡RATTATARATTA!$"

VioletCity_EventScript_ItemRareCandy::
	finditem ITEM_RARE_CANDY
	end

VioletCity_EventScript_GymSign::
	msgbox VioletCity_Text_GymSign, MSGBOX_SIGN
	end

VioletCity_Text_GymSign::
	.string "GIMNASIO POKéMON de Ciudad Malva\p"
	.string "Líder: Pegaso, el elegante\n"
	.string "maestro de los POKéMON Voladores$"

VioletCity_EventScript_LiquidJustice::
	msgbox VioletCity_Text_LiquidJustice, MSGBOX_NPC
	end

VioletCity_Text_LiquidJustice::
	.string "¡Mira a tu alrededor!\p"
	.string "¡Es fácil ver qué Pokémon puedes\n"
	.string "atrapar en una zona sin tener\l"
	.string "que dar vueltas por la hierba\l"
	.string "alta todo el día!$"
