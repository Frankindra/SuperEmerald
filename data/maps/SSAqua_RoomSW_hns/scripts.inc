SSAqua_RoomSW_hns_MapScripts::
	.byte 0


SSAqua_RoomSW_EventScript_Cassie::
	trainerbattle_single TRAINER_CASSIE_HNS, SSAqua_RoomSW_Text_BeautyCassieSeen, SSAqua_RoomSW_Text_BeautyCassieBeaten
	msgbox SSAqua_RoomSW_Text_BeautyCassieAfterBattle, MSGBOX_AUTOCLOSE
	end

SSAqua_RoomSW_Text_BeautyCassieAfterBattle::
	.string "Un crucero es lo mejor para\n"
	.string "superar un mal de amores.\p"
	.string "Pero un viaje en BARCO RÁPIDO\n"
	.string "es muy corto para pasar el duelo.$"

SSAqua_RoomSW_Text_BeautyCassieBeaten::
	.string "Mi corazón llora…$"

SSAqua_RoomSW_Text_BeautyCassieSeen::
	.string "Intento olvidar mis penas.\n"
	.string "¡Combate conmigo!$"

SSAqua_RoomSW_EventScript_Clyde::
	trainerbattle_single TRAINER_CLYDE_HNS, SSAqua_RoomSW_Text_GuitaristClydeSeen, SSAqua_RoomSW_Text_GuitaristClydeBeaten
	msgbox SSAqua_RoomSW_Text_GuitaristClydeAfterBattle, MSGBOX_AUTOCLOSE
	end

SSAqua_RoomSW_Text_GuitaristClydeAfterBattle::
	.string "Hablando de la TORRE RADIO,\n"
	.string "¿cuál es el número de la suerte\l"
	.string "de esta semana?$"

SSAqua_RoomSW_Text_GuitaristClydeBeaten::
	.string "¡Guau! ¡Distorsión total!$"

SSAqua_RoomSW_Text_GuitaristClydeSeen::
	.string "Voy a presentar mis canciones en\n"
	.string "la TORRE RADIO de Ciudad Trigal.$"
