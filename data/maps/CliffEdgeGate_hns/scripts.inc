CliffEdgeGate_hns_MapScripts::
	.byte 0

CliffEdgeGate_EventScript_Woman::
	lock
	faceplayer
	msgbox CliffEdgeGate_Text_IntroOpen, MSGBOX_DEFAULT
	closemessage
	release
	end

CliffEdgeGate_Text_IntroOpen::
	.string "Sigue las RUTAS 47 y 48 para\n"
	.string "llegar a la Zona Safari.\p"
	.string "En la entrada te prestan SAFARI\n"
	.string "BALLS. ¡Aprovecha cada lanzamiento!$"

CliffEdgeGate_EventScript_CaveSign::
	lock
	msgbox CliffEdgeGate_Text_SignOpen, MSGBOX_SIGN
	closemessage
	release
	end

CliffEdgeGate_Text_SignOpen::
	.string "¡Todo es emocionante!\n"
	.string "¡Explora en busca de POKéMON!\l"
	.string "¡La Zona Safari del Guarda Baoba\l"
	.string "ya está abierta!$"
