RustboroCity_CuttersHouse_MapScripts::
	.byte 0

RustboroCity_CuttersHouse_EventScript_Cutter::
	lock
	faceplayer
	checkitem ITEM_HM_CUT
	goto_if_eq VAR_RESULT, TRUE, RustboroCity_CuttersHouse_EventScript_ExplainCut
	msgbox RustboroCity_CuttersHouse_Text_YouCanPutThisHMToGoodUse, MSGBOX_DEFAULT
	giveitem ITEM_HM_CUT
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_HM_CUT
	msgbox RustboroCity_CuttersHouse_Text_ExplainCut, MSGBOX_DEFAULT
	release
	end

RustboroCity_CuttersHouse_EventScript_ExplainCut::
	msgbox RustboroCity_CuttersHouse_Text_ExplainCut, MSGBOX_DEFAULT
	release
	end

RustboroCity_CuttersHouse_EventScript_Lass::
	msgbox RustboroCity_CuttersHouse_Text_DadHelpedClearLandOfTrees, MSGBOX_NPC
	end

RustboroCity_CuttersHouse_Text_YouCanPutThisHMToGoodUse:
	.string "Esa mirada decidida…\n"
	.string "Esa agilidad al moverte…\l"
	.string "Y esos Pokémon tan bien entrenados…\p"
	.string "¡Está claro que eres muy hábil!\p"
	.string "No, espera, no digas nada.\n"
	.string "Se nota solo con mirarte.\p"
	.string "Seguro que le sacas buen partido\n"
	.string "a esta MÁQUINA OCULTA.\p"
	.string "No hace falta que te cortes.\n"
	.string "¡Venga, cógela!$"

RustboroCity_CuttersHouse_Text_ExplainCut:
	.string "Esa Máquina Oculta contiene Corte.\p"
	.string "Puedes usar las MO fuera de combate\n"
	.string "sin enseñárselas a un Pokémon.\p"
	.string "Guarda la MO en tu Mochila y lleva\n"
	.string "un Pokémon que pueda aprenderla.\p"
	.string "Cuando ganes la Medalla Piedra,\n"
	.string "ponte ante un arbolito y pulsa A\l"
	.string "para usar Corte. Mira también\l"
	.string "MOV. CAMPO en el menú del Pokémon.$"

RustboroCity_CuttersHouse_Text_DadHelpedClearLandOfTrees:
	.string "Cuando estaban ampliando Ciudad\n"
	.string "Férrica, mi padre echó una mano.\p"
	.string "Hizo que sus Pokémon usaran CORTE\n"
	.string "para limpiar de árboles el terreno.$"

