PastoriaCity_House1_sinnoh_MapScripts::
	.byte 0


PastoriaCity_House1_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox PastoriaCity_House1_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

PastoriaCity_House1_Text_PtNpc1_0::
	.string "En el Gran Pantano se usan trenes\n"
	.string "rápidos sobre raíles para moverse.\p"
	.string "Así evitan dañar el ecosistema del\n"
	.string "GRAN PANTANO.$"

PastoriaCity_House1_EventScript_PtNpc2::
	lock
	faceplayer
	playmoncry SPECIES_PSYDUCK, CRY_MODE_NORMAL
	msgbox PastoriaCity_House1_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

PastoriaCity_House1_Text_PtNpc2_0::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Psyduck:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Cuac?!$"

PastoriaCity_House1_EventScript_PtNpc3::
	lock
	faceplayer
	msgbox PastoriaCity_House1_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

PastoriaCity_House1_Text_PtNpc3_0::
	.string "Aunque se llamen “Rápidos”, ¡de\n"
	.string "rápidos no tienen nada!\p"
	.string "Son los Trenes Rápidos que\n"
	.string "atraviesan el Gran Pantano.$"
