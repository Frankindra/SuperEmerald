IronIsland_House_sinnoh_MapScripts::
	.byte 0


IronIsland_House_EventScript_PtNpc1::
	lock
	faceplayer
	goto_if_set FLAG_SE_GOT_BYRON_APOLOGY, IronIsland_House_EventScript_ByronAfter
	msgbox IronIsland_House_Text_PtNpc1, MSGBOX_DEFAULT
	giveitem ITEM_METAL_COAT
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_SE_GOT_BYRON_APOLOGY
IronIsland_House_EventScript_ByronAfter::
	msgbox IronIsland_House_Text_ByronAfter, MSGBOX_DEFAULT
	release
	end

IronIsland_House_Text_ByronAfter::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Acerón:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Un REVEST. METÁLICO\n"
	.string "potencia los ataques de tipo ACERO.\p"
	.string "¡Algunos Pokémon incluso\n"
	.string "evolucionan con él!\p"
	.string "¡Buajajaja! ¡Entrena duro, campeón!$"

IronIsland_House_Text_PtNpc1::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Acerón:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Hm? ¿Estás entrenando?\p"
	.string "¿Sabes?, mi hijo entrena tan duro\n"
	.string "como tú.\p"
	.string "Pero yo sigo tratándolo como si\n"
	.string "fuera un niño.\p"
	.string "Es absurdo, la verdad. Ya es todo\n"
	.string "un Líder de Gimnasio.\p"
	.string "La relación entre padre e hijo\n"
	.string "siempre es complicada.\p"
	.string "En fin, te he hecho perder el\n"
	.string "tiempo. ¡Toma esto como disculpa!$"
