CianwoodHouse3_hns_MapScripts::
	.byte 0


CianwoodCity_Text_ManiacAskShuckle::
	.string "¿Ves esa estantería? Antes estaba\n"
	.string "llena de recuerdos de mis viajes.\p"
	.string "Ahora guardo bayas ahí. A mi\n"
	.string "Shuckle le encanta hacer zumo.$"

SE_J_CianwoodHouse3_hns_CianwoodCity_EventScript_Kirk::
	msgbox CianwoodCity_Text_ManiacAskShuckle, MSGBOX_NPC
	end
