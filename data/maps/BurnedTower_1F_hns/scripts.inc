BurnedTower_1F_hns_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, BurnedTower_1F_OnLoad
	.byte 0

@ Super Emerald: post-story Burned Tower, the floor has fallen in (Heart & Soul)
BurnedTower_1F_OnLoad::
	setmetatile 16, 12, 0x37E, FALSE
	end

BurnedTower_1F_EventScript_Nard::
	trainerbattle_single TRAINER_NARD_HNS, BurnedTower_Text_NardSeen, BurnedTower_Text_NardBeaten
	msgbox BurnedTower_Text_NardAfter, MSGBOX_AUTOCLOSE
	end

BurnedTower_Text_NardAfter::
	.string "Esta torre se quemó porque le\n"
	.string "cayó un rayo.\p"
	.string "El fuego que escupo es diminuto\n"
	.string "en comparación…$"

BurnedTower_Text_NardBeaten::
	.string "¡Gracias por un combate tan\n"
	.string "ardiente!$"

BurnedTower_Text_NardSeen::
	.string "¡No te preocupes!\p"
	.string "¡Los tragafuegos sabemos mejor\n"
	.string "que nadie el poder del fuego!$"

BurnedTower_1F_EventScript_Richardo::
	trainerbattle_single TRAINER_RICHARDO_HNS, BurnedTower_Text_RichardoSeen, BurnedTower_Text_RichardoBeaten
	msgbox BurnedTower_Text_RichardoAfter, MSGBOX_AUTOCLOSE
	end

BurnedTower_Text_RichardoAfter::
	.string "Quizá la vida de criminal no sea\n"
	.string "lo mío…$"

BurnedTower_Text_RichardoBeaten::
	.string "Pfffffffffffffff.$"

BurnedTower_Text_RichardoSeen::
	.string "¡Practico mis robos en la Torre\n"
	.string "Quemada! ¡No lo intentes\l"
	.string "en casa!$"

BurnedTower_1F_EventScript_Item_HpUp::
	finditem ITEM_HP_UP
	end

BurnedTower_1F_EventScript_Item_Ether::
	finditem ITEM_ETHER
	end
