Route11_EastEntrance_1F_Frlg_MapScripts::
	.byte 0

Route11_EastEntrance_1F_EventScript_TopGuard::
	msgbox Route11_EastEntrance_1F_Text_ManInLavenderRatesNames, MSGBOX_NPC
	end

Route11_EastEntrance_1F_EventScript_BottomGuard::
	msgbox Route11_EastEntrance_1F_Text_RockTunnelToReachLavender, MSGBOX_NPC
	end

@ Unclear where this is originally from
Route11_EastEntrance_1F_Text_BagIsFull::
	.string "{PLAYER}{KUN}の　バッグ\n"
	.string "いっぱい　みたい　だね$"

Route11_EastEntrance_1F_Text_ManInLavenderRatesNames::
	.string "¿No crees que cuesta pensar en\n"
	.string "buenos nombres para los Pokémon?\p"
	.string "¿Sobre todo cuando has atrapado\n"
	.string "a un buen montón?\p"
	.string "En Pueblo Lavanda hay un señor\n"
	.string "que evalúa los motes Pokémon.\p"
	.string "Incluso puede ayudarte a cambiar\n"
	.string "el nombre de tus Pokémon.$"

Route11_EastEntrance_1F_Text_RockTunnelToReachLavender::
	.string "Si quieres ir a Pueblo Lavanda,\n"
	.string "toma el Túnel Roca.\p"
	.string "Puedes llegar al Túnel Roca desde\n"
	.string "Ciudad Celeste.$"

