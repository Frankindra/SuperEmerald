CliffEdgeCave_hns_MapScripts::
	.byte 0


CliffEdgeCave_EventScript_BaldMan::
	lock
	faceplayer
	msgbox CliffEdgeCave_Text_Baldman, MSGBOX_DEFAULT
	closemessage
	release
	end

CliffEdgeCave_Text_Baldman::
	.string "Las escaleras llevan a distintas\n"
	.string "zonas de la Ruta 47.\p"
	.string "Prueba la otra escalera si buscas\n"
	.string "un camino para bajar al mar.$"
