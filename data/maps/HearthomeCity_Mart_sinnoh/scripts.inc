HearthomeCity_Mart_sinnoh_MapScripts::
	.byte 0


HearthomeCity_Mart_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox HearthomeCity_Mart_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Mart_Text_PtNpc1_0::
	.string "Un objeto REVIVIR me vendría muy\n"
	.string "bien ahora mismo.\p"
	.string "Pero solo tengo dos medallas, así\n"
	.string "que aún no puedo comprar ninguno…$"

HearthomeCity_Mart_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox HearthomeCity_Mart_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Mart_Text_PtNpc2_0::
	.string "¿Conoces la Plaza Amistad? Es un\n"
	.string "lugar alegre y feliz.\p"
	.string "Allí puedes encontrar Accesorios que\n"
	.string "no venden en las TIENDAS POKéMON.$"
