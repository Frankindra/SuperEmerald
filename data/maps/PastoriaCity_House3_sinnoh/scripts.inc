PastoriaCity_House3_sinnoh_MapScripts::
	.byte 0


PastoriaCity_House3_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox PastoriaCity_House3_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

PastoriaCity_House3_Text_PtNpc1_0::
	.string "El Pokémon Combee es muy curioso.\p"
	.string "Solo la hembra evoluciona y se hace\n"
	.string "fuerte. El macho no.\p"
	.string "Ahora que lo pienso, mi mujer\n"
	.string "también era muy fuerte.\p"
	.string "Evolucionó de mi novia a la madre\n"
	.string "de nuestros hijos.$"

PastoriaCity_House3_EventScript_PtNpc2::
	msgbox PastoriaCity_House3_Text_PtNpc2, MSGBOX_NPC
	end

PastoriaCity_House3_Text_PtNpc2::
	.string "¡Eres bueno! ¡Serías un gran\n"
	.string "Bichomaníaco!$"
