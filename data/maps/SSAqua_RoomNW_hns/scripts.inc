SSAqua_RoomNW_hns_MapScripts::
	.byte 0

SSAqua_RoomNW_EventScript_Edward::
    trainerbattle_single TRAINER_EDWARD_HNS, SSAqua_RoomNW_Text_GentlemanEdwardSeen, SSAqua_RoomNW_Text_GentlemanEdwardBeaten
	msgbox SSAqua_RoomNW_Text_GentlemanEdwardAfterBattle, MSGBOX_AUTOCLOSE
	end

SSAqua_RoomNW_Text_GentlemanEdwardAfterBattle::
	.string "Me rindo. No hace falta que\n"
	.string "busques.\p"
	.string "¡Olvídate del tema!$"

SSAqua_RoomNW_Text_GentlemanEdwardBeaten::
	.string "No… No lo encuentro…$"

SSAqua_RoomNW_Text_GentlemanEdwardSeen::
	.string "Oh, no. He perdido algo muy\n"
	.string "importante.$"

SSAqua_RoomNW_EventScript_Corey::
    trainerbattle_single TRAINER_COREY_HNS, SSAqua_RoomNW_Text_BurglarCoreySeen, SSAqua_RoomNW_Text_BurglarCoreyBeaten
	msgbox SSAqua_RoomNW_Text_BurglarCoreyAfterBattle, MSGBOX_AUTOCLOSE
	end

SSAqua_RoomNW_Text_BurglarCoreyAfterBattle::
	.string "Encontré una moneda preciosa aquí.\p"
	.string "A alguien se le habrá caído…$"

SSAqua_RoomNW_Text_BurglarCoreyBeaten::
	.string "¡Qué mala suerte! ¡He perdido!$"

SSAqua_RoomNW_Text_BurglarCoreySeen::
	.string "¡Yuju! ¡Qué suerte!$"
