FiveIsland_LostCave_Room1_Frlg_MapScripts::
	.byte 0

FiveIsland_LostCave_Room1_EventScript_Lawson::
	trainerbattle_single TRAINER_RUIN_MANIAC_LAWSON, FiveIsland_LostCave_Room1_Text_LawsonIntro, FiveIsland_LostCave_Room1_Text_LawsonDefeat
	msgbox FiveIsland_LostCave_Room1_Text_LawsonPostBattle, MSGBOX_AUTOCLOSE
	end

FiveIsland_LostCave_Room1_Text_LawsonIntro::
	.string "¡Aaaay!\p"
	.string "Creía que eran unas ruinas antiguas,\n"
	.string "¡pero está plagado de fantasmas!$"

FiveIsland_LostCave_Room1_Text_LawsonDefeat::
	.string "¡Aaaay!\n"
	.string "¡Piedad!$"

FiveIsland_LostCave_Room1_Text_LawsonPostBattle::
	.string "Intento salir de aquí, pero\n"
	.string "siempre acabo en el mismo sitio.\p"
	.string "Puede que el número de rocas sea\n"
	.string "una pista…$"

