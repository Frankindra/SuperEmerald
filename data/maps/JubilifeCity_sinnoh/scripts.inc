JubilifeCity_sinnoh_MapScripts::
	.byte 0

JubilifeCity_EventScript_PtNpc1::
	msgbox JubilifeCity_Text_PtNpc1, MSGBOX_NPC
	end

JubilifeCity_Text_PtNpc1::
	.string "Al caminar con tus Pokémon, se\n"
	.string "vuelven más cercanos poco a poco.$"

JubilifeCity_EventScript_PtNpc2::
	msgbox JubilifeCity_Text_PtNpc2, MSGBOX_NPC
	end

JubilifeCity_Text_PtNpc2::
	.string "¡Buenas! ¿De dónde vienes?\p"
	.string "…\p"
	.string "¿Hoenn, eh? ¡Eso está lejísimos!\n"
	.string "¿Viniste en barco?\p"
	.string "Ciudad Jubileo es muy grande, así\n"
	.string "que quizá te choque un poco.$"

JubilifeCity_EventScript_PtNpc3::
	msgbox JubilifeCity_Text_PtNpc3, MSGBOX_NPC
	end

JubilifeCity_Text_PtNpc3::
	.string "¡En la ESCUELA de Entrenadores\n"
	.string "aprendí todo lo que sé!$"

JubilifeCity_EventScript_PtNpc4::
	msgbox JubilifeCity_Text_PtNpc4, MSGBOX_NPC
	end

JubilifeCity_Text_PtNpc4::
	.string "¿Me viste en la tele? ¡Salí en una\n"
	.string "entrevista!$"

JubilifeCity_EventScript_PtNpc5::
	lock
	faceplayer
	msgbox JubilifeCity_Text_PtNpc5, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, JubilifeCity_EventScript_PtNpc5_No
	msgbox JubilifeCity_Text_PtNpc5_Yes, MSGBOX_DEFAULT
	release
	end

JubilifeCity_Text_PtNpc5_Yes::
	.string "¡Ah, ya veo! ¡Sabes un montón!\p"
	.string "Supongo que no verás necesario ir a\n"
	.string "la Escuela de Entrenadores.\p"
	.string "Pero pásate si tienes tiempo.\n"
	.string "¡Quizá descubras algo nuevo!$"

JubilifeCity_EventScript_PtNpc5_No::
	msgbox JubilifeCity_Text_PtNpc5_No, MSGBOX_DEFAULT
	release
	end

JubilifeCity_Text_PtNpc5_No::
	.string "Vaya, no sabes mucho… ¡Pero no te\n"
	.string "preocupes!\p"
	.string "Ahí está la Escuela de Entrenadores.\p"
	.string "En la escuela aprenderás lo básico\n"
	.string "sobre los Pokémon.$"

JubilifeCity_Text_PtNpc5::
	.string "¡Hola, entrenador! ¿Sabes mucho\n"
	.string "sobre los Pokémon?$"

JubilifeCity_EventScript_PtNpc6::
	msgbox JubilifeCity_Text_PtNpc6, MSGBOX_NPC
	end

JubilifeCity_Text_PtNpc6::
	.string "Vale, seis Poké Balls en el cinto…\p"
	.string "Sí, así basta. Como máximo puedes\n"
	.string "llevar seis Pokémon contigo.$"

JubilifeCity_EventScript_PtNpc7::
	lock
	faceplayer
	specialvar VAR_RESULT, GetSinnohBadgeCount
	goto_if_ge VAR_RESULT, 1, JubilifeCity_EventScript_PtNpc7_SNVar0
	msgbox JubilifeCity_Text_PtNpc7, MSGBOX_DEFAULT
	release
	end

JubilifeCity_Text_PtNpc7::
	.string "Ciudad Jubileo se alzó en terreno\n"
	.string "excavado de una montaña.\p"
	.string "La gente y los Pokémon de CIUDAD\n"
	.string "PIRITA ayudaron en esa gran obra.$"

JubilifeCity_EventScript_PtNpc7_SNVar0::
	msgbox JubilifeCity_Text_PtNpc7_SNVar0, MSGBOX_DEFAULT
	release
	end

JubilifeCity_Text_PtNpc7_SNVar0::
	.string "¡Hola! Dime, ¿has visitado ya la\n"
	.string "cadena de televisión?\p"
	.string "Si no has ido nunca, te debes a ti\n"
	.string "mismo hacer esa visita.\p"
	.string "Y si ya has estado antes, nunca\n"
	.string "viene mal pasarse de nuevo.\p"
	.string "Al fin y al cabo, ¡puedes ser una\n"
	.string "estrella, o al menos soñar con ello!$"

JubilifeCity_EventScript_PtNpc8::
	msgbox JubilifeCity_Text_PtNpc8, MSGBOX_NPC
	end

JubilifeCity_Text_PtNpc8::
	.string "¿Quieres combatir? ¡Es broma! Estoy\n"
	.string "esperando a un amigo.$"

JubilifeCity_EventScript_PtNpc9::
	msgbox JubilifeCity_Text_PtNpc9, MSGBOX_NPC
	end

JubilifeCity_Text_PtNpc9::
	.string "Intercambiar Pokémon es conectar\n"
	.string "con amigos, tanto nuevos como de\l"
	.string "siempre. ¡Es genial!$"

JubilifeCity_EventScript_PtNpc10::
	msgbox JubilifeCity_Text_PtNpc10, MSGBOX_NPC
	end

JubilifeCity_Text_PtNpc10::
	.string "¡Estoy intercambiando Pokémon con\n"
	.string "mi colega!$"

JubilifeCity_EventScript_PtNpc11::
	msgbox JubilifeCity_Text_PtNpc11, MSGBOX_NPC
	end

JubilifeCity_Text_PtNpc11::
	.string "Le di un objeto a mi Pokémon antes\n"
	.string "de intercambiarlo.\p"
	.string "¡Así el otro entrenador se alegrará\n"
	.string "el doble!$"

JubilifeCity_EventScript_Clown1::
	lock
	faceplayer
	checkitem ITEM_COUPON_1
	goto_if_eq VAR_RESULT, TRUE, JubilifeCity_EventScript_ClownDone
	goto_if_set FLAG_SN_RECEIVED_POKENAV, JubilifeCity_EventScript_CampaignComplete
	msgbox JubilifeCity_Text_ClownQuiz1, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, JubilifeCity_EventScript_ClownWrong
	msgbox JubilifeCity_Text_ClownRight, MSGBOX_DEFAULT
	giveitem ITEM_COUPON_1
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	goto JubilifeCity_EventScript_ClownRight

JubilifeCity_EventScript_ClownRight::
	msgbox JubilifeCity_Text_ClownRight2, MSGBOX_DEFAULT
	release
	end

JubilifeCity_Text_ClownRight2::
	.string "¡Reúne los tres CUPONES y llévaselos\n"
	.string "al presidente de la filial en\l"
	.string "Sinnoh de la EMPRESA PokéNav!$"

JubilifeCity_Text_ClownRight::
	.string "¡Correcto! ¡Aquí tienes tu CUPÓN!$"

JubilifeCity_EventScript_ClownWrong::
	msgbox JubilifeCity_Text_ClownWrong, MSGBOX_DEFAULT
	release
	end

JubilifeCity_Text_ClownWrong::
	.string "¡Uy, casi! ¡Piénsalo bien e\n"
	.string "inténtalo otra vez!$"

JubilifeCity_Text_ClownQuiz1::
	.string "¡Concurso de la campaña PokéNav!\n"
	.string "¡Acierta para ganar un CUPÓN!\p"
	.string "¿Crece un Pokémon al derrotar a\n"
	.string "otros y ganar Puntos de EXP.?$"

JubilifeCity_EventScript_ClownDone::
	msgbox JubilifeCity_Text_ClownDone, MSGBOX_DEFAULT
	release
	end

JubilifeCity_Text_ClownDone::
	.string "¡Ya tienes mi CUPÓN! ¡Ve a buscar\n"
	.string "los otros!$"

JubilifeCity_EventScript_Clown2::
	lock
	faceplayer
	checkitem ITEM_COUPON_2
	goto_if_eq VAR_RESULT, TRUE, JubilifeCity_EventScript_ClownDone
	goto_if_set FLAG_SN_RECEIVED_POKENAV, JubilifeCity_EventScript_CampaignComplete
	msgbox JubilifeCity_Text_ClownQuiz2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, JubilifeCity_EventScript_ClownWrong
	msgbox JubilifeCity_Text_ClownRight, MSGBOX_DEFAULT
	giveitem ITEM_COUPON_2
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	goto JubilifeCity_EventScript_ClownRight

JubilifeCity_Text_ClownQuiz2::
	.string "¡Hora del concurso del PokéNav!\p"
	.string "Igual que los Pokémon tienen tipos,\n"
	.string "¿los movimientos también los tienen?$"

JubilifeCity_EventScript_Clown3::
	lock
	faceplayer
	checkitem ITEM_COUPON_3
	goto_if_eq VAR_RESULT, TRUE, JubilifeCity_EventScript_ClownDone
	goto_if_set FLAG_SN_RECEIVED_POKENAV, JubilifeCity_EventScript_CampaignComplete
	msgbox JubilifeCity_Text_ClownQuiz3, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, JubilifeCity_EventScript_ClownWrong
	msgbox JubilifeCity_Text_ClownRight, MSGBOX_DEFAULT
	giveitem ITEM_COUPON_3
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	goto JubilifeCity_EventScript_ClownRight

JubilifeCity_Text_ClownQuiz3::
	.string "¡Última pregunta del PokéNav!\n"
	.string "¿Listo?\p"
	.string "¿Puede un Pokémon llevar un objeto?$"

JubilifeCity_EventScript_CampaignComplete::
	msgbox JubilifeCity_Text_CampaignComplete, MSGBOX_DEFAULT
	release
	end

JubilifeCity_Text_CampaignComplete::
	.string "¡Ahí está el ganador del concurso!\n"
	.string "¿Qué tal va ese AMULETO CAPTURA?$"

JubilifeCity_EventScript_President::
	lock
	faceplayer
	goto_if_set FLAG_SN_RECEIVED_POKENAV, JubilifeCity_EventScript_PresidentAfter
	checkitem ITEM_COUPON_1
	goto_if_eq VAR_RESULT, FALSE, JubilifeCity_EventScript_PresidentNoCoupons
	checkitem ITEM_COUPON_2
	goto_if_eq VAR_RESULT, FALSE, JubilifeCity_EventScript_PresidentNoCoupons
	checkitem ITEM_COUPON_3
	goto_if_eq VAR_RESULT, FALSE, JubilifeCity_EventScript_PresidentNoCoupons
	msgbox JubilifeCity_Text_PresidentCoupons, MSGBOX_DEFAULT
	giveitem ITEM_CATCHING_CHARM
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	removeitem ITEM_COUPON_1
	removeitem ITEM_COUPON_2
	removeitem ITEM_COUPON_3
	setflag FLAG_SN_RECEIVED_POKENAV
	call_if_eq VAR_SN_SINNOH_STORY, 15, JubilifeCity_EventScript_SetStory16
	msgbox JubilifeCity_Text_PresidentPokenav, MSGBOX_DEFAULT
	release
	end

JubilifeCity_Text_PresidentPokenav::
	.string "Es un AMULETO CAPTURA, hecho por\n"
	.string "nuestra filial de Sinnoh.\p"
	.string "Guárdalo en la Mochila y tendrás\n"
	.string "más capturas críticas. ¡Ideal para\l"
	.string "completar tu Pokédex!$"

JubilifeCity_EventScript_SetStory16::
	setvar VAR_SN_SINNOH_STORY, 16
	return

JubilifeCity_Text_PresidentCoupons::
	.string "¡Maravilloso! ¡Encontraste los tres\n"
	.string "CUPONES!\p"
	.string "¿Oh, ya llevas un PokéNav de Hoenn?\n"
	.string "¡Entonces este premio es para ti!$"

JubilifeCity_EventScript_PresidentNoCoupons::
	msgbox JubilifeCity_Text_PresidentNoCoupons, MSGBOX_DEFAULT
	release
	end

JubilifeCity_Text_PresidentNoCoupons::
	.string "Encuentra a los tres payasos y\n"
	.string "tráeme sus CUPONES. ¡Andan por\l"
	.string "Ciudad Jubileo!$"

JubilifeCity_EventScript_PresidentAfter::
	msgbox JubilifeCity_Text_PresidentAfter, MSGBOX_DEFAULT
	release
	end

JubilifeCity_Text_PresidentAfter::
	.string "¿Qué te parece el AMULETO CAPTURA?\n"
	.string "¡Nuestra filial está muy orgullosa!$"

JubilifeCity_EventScript_Sign10::
	msgbox JubilifeCity_Text_Sign10, MSGBOX_SIGN
	end

JubilifeCity_Text_Sign10::
	.string "Ciudad Jubileo\p"
	.string "La ciudad más moderna de Sinnoh.$"

JubilifeCity_EventScript_Sign8::
	msgbox JubilifeCity_Text_Sign8, MSGBOX_SIGN
	end

JubilifeCity_Text_Sign8::
	.string "ESCUELA DE ENTRENADORES\p"
	.string "¡Aprende lo básico sobre combates\n"
	.string "POKéMON!$"

JubilifeCity_EventScript_Sign2::
	msgbox JubilifeCity_Text_Sign2, MSGBOX_SIGN
	end

JubilifeCity_Text_Sign2::
	.string "EMPRESA POKéNAV\p"
	.string "Facilitando la vida a ENTRENADORES\n"
	.string "de todas partes.$"

JubilifeCity_EventScript_Sign3::
	msgbox JubilifeCity_Text_Sign3, MSGBOX_SIGN
	end

JubilifeCity_Text_Sign3::
	.string "Jubileo TV\p"
	.string "Emitiendo para todo Sinnoh.$"

JubilifeCity_EventScript_Sign1::
	msgbox JubilifeCity_Text_Sign1, MSGBOX_SIGN
	end

JubilifeCity_Text_Sign1::
	.string "Ciudad Jubileo\p"
	.string "La ciudad más moderna de Sinnoh.$"

JubilifeCity_EventScript_Sign5::
	msgbox JubilifeCity_Text_Sign5, MSGBOX_SIGN
	end

JubilifeCity_Text_Sign5::
	.string "Ciudad Jubileo\p"
	.string "La ciudad más moderna de Sinnoh.$"

JubilifeCity_EventScript_Sign6::
	msgbox JubilifeCity_Text_Sign6, MSGBOX_SIGN
	end

JubilifeCity_Text_Sign6::
	.string "Ciudad Jubileo\p"
	.string "La ciudad más moderna de Sinnoh.$"

JubilifeCity_EventScript_Sign7::
	msgbox JubilifeCity_Text_Sign7, MSGBOX_SIGN
	end

JubilifeCity_Text_Sign7::
	.string "Ciudad Jubileo\p"
	.string "La ciudad más moderna de Sinnoh.$"

JubilifeCity_EventScript_Sign4::
	msgbox JubilifeCity_Text_Sign4, MSGBOX_SIGN
	end

JubilifeCity_Text_Sign4::
	.string "CONDOMINIOS$"

JubilifeCity_EventScript_Sign9::
	msgbox JubilifeCity_Text_Sign9, MSGBOX_SIGN
	end

JubilifeCity_Text_Sign9::
	.string "Ciudad Jubileo\p"
	.string "La ciudad más moderna de Sinnoh.$"
