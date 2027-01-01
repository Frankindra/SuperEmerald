Gate_IlexForest_Route34_hns_MapScripts::
	.byte 0


Route34IlexForestGate_EventScript_Butterfree::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_BUTTERFREE, CRY_MODE_NORMAL
	msgbox Route34IlexForestGate_Text_Butterfree, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Route34IlexForestGate_Text_Butterfree::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Butterfree:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Freeh!$"

Route34IlexForestGate_EventScript_Lass::
	lock
	faceplayer
	msgbox Route34IlexForestGate_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

Route34IlexForestGate_Text_Lass::
	.string "¿Viste el altar en honor al\n"
	.string "guardián?\p"
	.string "Vigila el ENCINAR a través del\n"
	.string "tiempo.\p"
	.string "Creo que debe de ser un Pokémon de\n"
	.string "tipo PLANTA.$"
