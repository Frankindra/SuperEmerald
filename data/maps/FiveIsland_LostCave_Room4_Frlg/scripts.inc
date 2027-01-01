FiveIsland_LostCave_Room4_Frlg_MapScripts::
	.byte 0

FiveIsland_LostCave_Room4_EventScript_Laura::
	trainerbattle_single TRAINER_PSYCHIC_LAURA, FiveIsland_LostCave_Room4_Text_LauraIntro, FiveIsland_LostCave_Room4_Text_LauraDefeat
	msgbox FiveIsland_LostCave_Room4_Text_LauraPostBattle, MSGBOX_AUTOCLOSE
	end

FiveIsland_LostCave_Room4_Text_LauraIntro::
	.string "Creo que hay un poder misterioso\n"
	.string "actuando en esta cueva.$"

FiveIsland_LostCave_Room4_Text_LauraDefeat::
	.string "Si no entras en el túnel correcto,\n"
	.string "no podrás avanzar.$"

FiveIsland_LostCave_Room4_Text_LauraPostBattle::
	.string "Antes, una dama entró en las\n"
	.string "cuevas de más adelante.$"

