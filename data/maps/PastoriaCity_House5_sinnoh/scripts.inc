PastoriaCity_House5_sinnoh_MapScripts::
	.byte 0


PastoriaCity_House5_EventScript_PtNpc1::
	msgbox PastoriaCity_House5_Text_PtNpc1, MSGBOX_NPC
	end

PastoriaCity_House5_Text_PtNpc1::
	.string "Plantar bayas es bueno para los\n"
	.string "Pokémon.\p"
	.string "Les da más cosas que comer en\n"
	.string "estado salvaje.$"

PastoriaCity_House5_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox PastoriaCity_House5_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

PastoriaCity_House5_Text_PtNpc2_0::
	.string "¡Mi hermana recoge bayas cada día!\n"
	.string "¡Vuelve a visitarnos!\p"
	.string "¡También las cocinamos! ¡Las\n"
	.string "mezclamos! ¡Están riquísimas!$"
