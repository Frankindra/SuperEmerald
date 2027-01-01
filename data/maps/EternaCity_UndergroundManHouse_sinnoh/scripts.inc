EternaCity_UndergroundManHouse_sinnoh_MapScripts::
	.byte 0


EternaCity_UndergroundManHouse_EventScript_PtNpc1::
	msgbox EternaCity_UndergroundManHouse_Text_PtNpc1, MSGBOX_NPC
	end

EternaCity_UndergroundManHouse_Text_PtNpc1::
	.string "¡Los túneles subterráneos llegan a\n"
	.string "todas partes!\p"
	.string "¡Reúne a tus amigos y juguemos\n"
	.string "juntos algún día!$"

EternaCity_UndergroundManHouse_EventScript_PtNpc2::
	msgbox EternaCity_UndergroundManHouse_Text_PtNpc2, MSGBOX_NPC
	end

EternaCity_UndergroundManHouse_Text_PtNpc2::
	.string "Estudiamos los fósiles hallados bajo\n"
	.string "tierra.$"

EternaCity_UndergroundManHouse_EventScript_PtNpc3::
	msgbox EternaCity_UndergroundManHouse_Text_PtNpc3, MSGBOX_NPC
	end

EternaCity_UndergroundManHouse_Text_PtNpc3::
	.string "El SUBSUELO está lleno de tesoros,\n"
	.string "si sabes dónde excavar.$"

EternaCity_UndergroundManHouse_EventScript_PtNpc4::
	msgbox EternaCity_UndergroundManHouse_Text_PtNpc4, MSGBOX_NPC
	end

EternaCity_UndergroundManHouse_Text_PtNpc4::
	.string "Yo solo desentierro Fósiles Coraza.\n"
	.string "Mi colega solo halla Fósiles Cráneo.\p"
	.string "¿Por qué pasará eso?\p"
	.string "Bueno, da igual. Siempre puedo\n"
	.string "cambiarlos con mi colega.\p"
	.string "Solo tengo que equiparle un Fósil\n"
	.string "Coraza a un Pokémon e intercambiarlo.$"

EternaCity_UndergroundManHouse_EventScript_UndergroundMan::
	goto EternaCity_UndergroundManHouse_EventScript_SNFossilGift
	msgbox EternaCity_UndergroundManHouse_Text_Man, MSGBOX_NPC
	end

EternaCity_UndergroundManHouse_Text_Man::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Hombre del Subsuelo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Jo, jo! ¡He\n"
	.string "cavado túneles bajo todo Sinnoh!\p"
	.string "El SUBSUELO está cerrado al público\n"
	.string "por ahora, pero vuelve algún día.\l"
	.string "¡Hay tesoros ahí abajo!$"

EternaCity_UndergroundManHouse_EventScript_SNFossilGift_End::
	release
	end

EternaCity_UndergroundManHouse_EventScript_SNFossilGift_Pick::
	special SinnohRandomFossil
	copyvar VAR_0x8006, VAR_RESULT
	giveitem VAR_0x8006
	goto_if_eq VAR_RESULT, FALSE, EternaCity_UndergroundManHouse_EventScript_SNFossilGift_End
	setflag FLAG_DAILY_SN_FOSSIL
	msgbox EternaCity_UndergroundManHouse_EventScript_SNFossilGift_T2, MSGBOX_DEFAULT
	goto EternaCity_UndergroundManHouse_EventScript_SNFossilGift_End

EternaCity_UndergroundManHouse_EventScript_SNFossilGift_Fossil::
	goto_if_set FLAG_DAILY_SN_FOSSIL, EternaCity_UndergroundManHouse_EventScript_SNFossilGift_Done
	msgbox EternaCity_UndergroundManHouse_EventScript_SNFossilGift_T1, MSGBOX_DEFAULT
	setvar VAR_0x8004, 0
	goto_if_unset FLAG_SYS_GAME_CLEAR, EternaCity_UndergroundManHouse_EventScript_SNFossilGift_Pick
	setvar VAR_0x8004, 1
	goto EternaCity_UndergroundManHouse_EventScript_SNFossilGift_Pick

EternaCity_UndergroundManHouse_EventScript_SNFossilGift::
	lock
	faceplayer
	goto_if_set FLAG_SN_RECEIVED_SECRET_POWER, EternaCity_UndergroundManHouse_EventScript_SNFossilGift_Fossil
	msgbox EternaCity_UndergroundManHouse_Text_SNSecretPower1, MSGBOX_DEFAULT
	setflag FLAG_SN_RECEIVED_SECRET_POWER
	msgbox EternaCity_UndergroundManHouse_Text_SNSecretPower2, MSGBOX_DEFAULT
	goto EternaCity_UndergroundManHouse_EventScript_SNFossilGift_Fossil

EternaCity_UndergroundManHouse_Text_SNSecretPower2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Hombre del Subsuelo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Aunque ahora\n"
	.string "los túneles son muy peligrosos.\p"
	.string "Pero ven a verme cada día.\n"
	.string "¡Encuentro FÓSILES al excavar!$"

EternaCity_UndergroundManHouse_Text_SNSecretPower1::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Hombre del Subsuelo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Oh! ¡Una cara\n"
	.string "nueva! ¡Soy el HOMBRE DEL SUBSUELO!\p"
	.string "¡He cavado túneles por todo Sinnoh!\p"
	.string "¿BASES SECRETAS dices? Ah, eso es\n"
	.string "cosa de Hoenn. ¡Aquí en Sinnoh\l"
	.string "excavamos en busca de tesoros!$"

EternaCity_UndergroundManHouse_EventScript_SNFossilGift_T2::
	.string "¡El científico del Museo Minero de\n"
	.string "Pirita puede revivir los Fósiles!$"

EternaCity_UndergroundManHouse_EventScript_SNFossilGift_T1::
	.string "¡Hola! Excavo bajo tierra cada día.\n"
	.string "¡Mira lo que hallé hoy! ¡Toma, para\l"
	.string "ti!$"

EternaCity_UndergroundManHouse_EventScript_SNFossilGift_Done::
	msgbox EternaCity_UndergroundManHouse_EventScript_SNFossilGift_T3, MSGBOX_DEFAULT
	release
	end

EternaCity_UndergroundManHouse_EventScript_SNFossilGift_T3::
	.string "Ya te di el hallazgo de hoy. ¡Vuelve\n"
	.string "mañana!$"
