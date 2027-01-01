SproutTower_2F_hns_MapScripts::
	.byte 0


SproutTower_2F_EventScript_Statue::
	lock
	msgbox SproutTower_Text_2F_Statue, MSGBOX_AUTOCLOSE
	release
	end

SproutTower_Text_2F_Statue::
	.string "Una estatua POKéMON…\p"
	.string "Tiene un aspecto muy distinguido.$"

SproutTower_2F_EventScript_SageEdmond::
	trainerbattle_single TRAINER_EDMOND_HNS, SproutTower_Text_SageEdmond_Seen, SproutTower_Text_SageEdmond_Beaten
	msgbox SproutTower_Text_SageEdmond_AfterBattle, MSGBOX_AUTOCLOSE
	end

SproutTower_Text_SageEdmond_AfterBattle::
	.string "Intenté imitar el suave balanceo\n"
	.string "de Bellsprout para combatir…\p"
	.string "Pero no entrené lo suficiente.$"

SproutTower_Text_SageEdmond_Beaten::
	.string "¡Ay, qué débil soy!$"

SproutTower_Text_SageEdmond_Seen::
	.string "…Mécete como hojas al viento…$"

SproutTower_2F_EventScript_SageNico::
	trainerbattle_single TRAINER_NICO_HNS, SproutTower_Text_SageNico_Seen, SproutTower_Text_SageNico_Beaten
	msgbox SproutTower_Text_SageNico_AfterBattle, MSGBOX_AUTOCLOSE
	end

SproutTower_Text_SageNico_AfterBattle::
	.string "La columna flexible protege la\n"
	.string "TORRE hasta de los terremotos.$"

SproutTower_Text_SageNico_Beaten::
	.string "Luché duro, pero soy muy débil.$"

SproutTower_Text_SageNico_Seen::
	.string "Por duro que combatamos,\n"
	.string "la TORRE seguirá en pie.$"

SproutTower_2F_EventScript_Xdefend::
	finditem ITEM_X_DEFEND
	end
