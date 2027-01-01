ResortArea_RibbonSyndicate_F1_sinnoh_MapScripts::
	.byte 0


ResortArea_RibbonSyndicate_F1_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox ResortArea_RibbonSyndicate_F1_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

ResortArea_RibbonSyndicate_F1_Text_PtNpc1_0::
	.string "¡Te damos la bienvenida! Esperábamos\n"
	.string "tu visita, {PLAYER}.\p"
	.string "Confío en que disfrutes del lujoso\n"
	.string "ambiente y los servicios exclusivos\p"
	.string "que solo nosotros podemos ofrecer.$"

ResortArea_RibbonSyndicate_F1_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox ResortArea_RibbonSyndicate_F1_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

ResortArea_RibbonSyndicate_F1_Text_PtNpc2_0::
	.string "Que sepas que solo estar aquí ya es\n"
	.string "un símbolo de estatus.$"

ResortArea_RibbonSyndicate_F1_EventScript_PtNpc3::
	msgbox ResortArea_RibbonSyndicate_F1_Text_PtNpc3, MSGBOX_NPC
	end

ResortArea_RibbonSyndicate_F1_Text_PtNpc3::
	.string "Ojalá los hombres prestasen más\n"
	.string "atención a su forma de vestir…$"

ResortArea_RibbonSyndicate_F1_EventScript_PtNpc4::
	lock
	faceplayer
	playmoncry SPECIES_SKITTY, CRY_MODE_NORMAL
	msgbox ResortArea_RibbonSyndicate_F1_Text_PtNpc4_0, MSGBOX_DEFAULT
	release
	end

ResortArea_RibbonSyndicate_F1_Text_PtNpc4_0::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Skitty:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Skiii!$"

ResortArea_RibbonSyndicate_F1_EventScript_PtNpc5::
	lock
	faceplayer
	playmoncry SPECIES_PSYDUCK, CRY_MODE_NORMAL
	msgbox ResortArea_RibbonSyndicate_F1_Text_PtNpc5_0, MSGBOX_DEFAULT
	release
	end

ResortArea_RibbonSyndicate_F1_Text_PtNpc5_0::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Psyduck:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Cuacuá!$"
