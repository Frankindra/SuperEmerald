ValorLakefront_Restaurant_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, ValorLakefront_Restaurant_OnLoad
	.byte 0

ValorLakefront_Restaurant_OnLoad::
	special SinnohRestaurantSetup
	end

ValorLakefront_Restaurant_EventScript_SNT0::
	setvar VAR_0x8004, 0
	goto ValorLakefront_Restaurant_EventScript_SNTable

ValorLakefront_Restaurant_EventScript_SNTable::
	lockall
	goto_if_ne VAR_TEMP_6, VAR_DAYS, ValorLakefront_Restaurant_EventScript_Changeover
	special SinnohRestaurantCouple
	switch VAR_RESULT
	case 0, ValorLakefront_Restaurant_EventScript_SNC0
	case 1, ValorLakefront_Restaurant_EventScript_SNC1
	case 2, ValorLakefront_Restaurant_EventScript_SNC2
	case 3, ValorLakefront_Restaurant_EventScript_SNC3
	case 4, ValorLakefront_Restaurant_EventScript_SNC4
	case 5, ValorLakefront_Restaurant_EventScript_SNC5
	case 6, ValorLakefront_Restaurant_EventScript_SNC6
	case 7, ValorLakefront_Restaurant_EventScript_SNC7
	case 8, ValorLakefront_Restaurant_EventScript_SNC8
	releaseall
	end

ValorLakefront_Restaurant_EventScript_Changeover::
	msgbox ValorLakefront_Restaurant_Text_Changeover, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_Changeover::
	.string "Ya hemos terminado de comer.\n"
	.string "Vuelve a entrar para conocer a\l"
	.string "los comensales de hoy.$"

ValorLakefront_Restaurant_EventScript_SNC8::
	goto_if_defeated TRAINER_MARLENE_SINNOH, ValorLakefront_Restaurant_EventScript_SNC8_Done
	specialvar VAR_RESULT, CountPartyAliveNonEggMons
	goto_if_lt VAR_RESULT, 2, ValorLakefront_Restaurant_EventScript_SNC8_Need
	special SinnohRestaurantVariant
	switch VAR_RESULT
	case 1, ValorLakefront_Restaurant_EventScript_SNC8_V1
	case 2, ValorLakefront_Restaurant_EventScript_SNC8_V2
	msgbox ValorLakefront_Restaurant_Text_SNREmilioIntro0, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNREmilioAsk0, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC8_Ans

ValorLakefront_Restaurant_EventScript_SNC8_Done::
	msgbox ValorLakefront_Restaurant_Text_SNREmilioDef0, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_EventScript_SNC8_Ans::
	goto_if_eq VAR_RESULT, NO, ValorLakefront_Restaurant_EventScript_SNC_End
	closemessage
	trainerbattle_two_trainers TRAINER_MARLENE_SINNOH, ValorLakefront_Restaurant_Text_SNREmilioLose, TRAINER_HELENE_SINNOH, ValorLakefront_Restaurant_Text_SNRKayleeLose
	special SinnohRestaurantVariant
	switch VAR_RESULT
	case 1, ValorLakefront_Restaurant_EventScript_SNC8_D1
	case 2, ValorLakefront_Restaurant_EventScript_SNC8_D2
	goto ValorLakefront_Restaurant_EventScript_SNC8_Done

ValorLakefront_Restaurant_EventScript_SNC8_D2::
	msgbox ValorLakefront_Restaurant_Text_SNRKayleeDef2, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNRKayleeDef2::
	.string "Ay, cariño, si comemos demasiadas\n"
	.string "calorías, siempre podemos quemarlas\p"
	.string "¡combatiendo!$"

ValorLakefront_Restaurant_EventScript_SNC8_D1::
	msgbox ValorLakefront_Restaurant_Text_SNREmilioDef1, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNREmilioDef1::
	.string "Siento el impulso de analizar todo\n"
	.string "aquello que desconozco.\p"
	.string "Al definir su composición, me siento\n"
	.string "más seguro de lo que sé.$"

ValorLakefront_Restaurant_Text_SNRKayleeLose::
	.string "¡Oh!$"

ValorLakefront_Restaurant_Text_SNREmilioLose::
	.string "¡Oh!$"

ValorLakefront_Restaurant_EventScript_SNC_End::
	releaseall
	end

ValorLakefront_Restaurant_Text_SNREmilioDef0::
	.string "El resultado de este combate es\n"
	.string "irrelevante. ¡Bebamos!$"

ValorLakefront_Restaurant_Text_SNREmilioAsk0::
	.string "¿Qué ocurre? ¿Tú eres…?\p"
	.string "… Ah, sí, un Entrenador.$"

ValorLakefront_Restaurant_Text_SNREmilioIntro0::
	.string "Hmm… El color de esta bebida roza\n"
	.string "lo puramente tóxico…\p"
	.string "Pero mi análisis indica que está\n"
	.string "hecha de ingredientes naturales.$"

ValorLakefront_Restaurant_EventScript_SNC8_V2::
	msgbox ValorLakefront_Restaurant_Text_SNRKayleeIntro2, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNRKayleeAsk2, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC8_Ans

ValorLakefront_Restaurant_Text_SNRKayleeAsk2::
	.string "¡Oh, qué oportuno!\p"
	.string "¿Nos acompañas en un combate rápido?$"

ValorLakefront_Restaurant_Text_SNRKayleeIntro2::
	.string "No sirve de nada impacientarse por\n"
	.string "la comida, cariño.\p"
	.string "¿No trajiste a tus Pokémon justo\n"
	.string "para situaciones como esta?$"

ValorLakefront_Restaurant_EventScript_SNC8_V1::
	msgbox ValorLakefront_Restaurant_Text_SNREmilioIntro1, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNREmilioAsk1, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC8_Ans

ValorLakefront_Restaurant_Text_SNREmilioAsk1::
	.string "¿Qué pasa ahora? ¿Quieres que\n"
	.string "analice tu nivel de destreza?$"

ValorLakefront_Restaurant_Text_SNREmilioIntro1::
	.string "Interesante… Estos entremeses son\n"
	.string "fascinantes.\p"
	.string "Fibra vegetal 20%, hierro 5%,\n"
	.string "proteínas 35%. Qué curioso…$"

ValorLakefront_Restaurant_EventScript_SNC8_Need::
	msgbox ValorLakefront_Restaurant_Text_SNREmilioNeed, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNREmilioNeed::
	.string "Un solo Pokémon es insuficiente si\n"
	.string "quieres combatir contra nosotros.$"

ValorLakefront_Restaurant_EventScript_SNC7::
	goto_if_defeated TRAINER_JOHNSON_SINNOH, ValorLakefront_Restaurant_EventScript_SNC7_Done
	specialvar VAR_RESULT, CountPartyAliveNonEggMons
	goto_if_lt VAR_RESULT, 2, ValorLakefront_Restaurant_EventScript_SNC7_Need
	special SinnohRestaurantVariant
	switch VAR_RESULT
	case 1, ValorLakefront_Restaurant_EventScript_SNC7_V1
	case 2, ValorLakefront_Restaurant_EventScript_SNC7_V2
	msgbox ValorLakefront_Restaurant_Text_SNRKendrickIntro0, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNRKendrickAsk0, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC7_Ans

ValorLakefront_Restaurant_EventScript_SNC7_Done::
	msgbox ValorLakefront_Restaurant_Text_SNRKendrickDef0, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_EventScript_SNC7_Ans::
	goto_if_eq VAR_RESULT, NO, ValorLakefront_Restaurant_EventScript_SNC_End
	closemessage
	trainerbattle_two_trainers TRAINER_JOHNSON_SINNOH, ValorLakefront_Restaurant_Text_SNRKendrickLose, TRAINER_DEVAN_SINNOH, ValorLakefront_Restaurant_Text_SNRGabriellaLose
	special SinnohRestaurantVariant
	switch VAR_RESULT
	case 1, ValorLakefront_Restaurant_EventScript_SNC7_D1
	case 2, ValorLakefront_Restaurant_EventScript_SNC7_D2
	goto ValorLakefront_Restaurant_EventScript_SNC7_Done

ValorLakefront_Restaurant_EventScript_SNC7_D2::
	msgbox ValorLakefront_Restaurant_Text_SNRGabriellaDef2, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNRGabriellaDef2::
	.string "Si no es premonición, ¿acaso…\n"
	.string "vienes del futuro?$"

ValorLakefront_Restaurant_EventScript_SNC7_D1::
	msgbox ValorLakefront_Restaurant_Text_SNRKendrickDef1, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNRKendrickDef1::
	.string "Tenía un mal presentimiento sobre\n"
	.string "este Entrenador…$"

ValorLakefront_Restaurant_Text_SNRGabriellaLose::
	.string "¡Oh!$"

ValorLakefront_Restaurant_Text_SNRKendrickLose::
	.string "¡Oh!$"

ValorLakefront_Restaurant_Text_SNRKendrickDef0::
	.string "Esto es solo un pequeño revés.\n"
	.string "¡Puedo recuperarlo fácilmente!$"

ValorLakefront_Restaurant_Text_SNRKendrickAsk0::
	.string "Desde que salgo con ella, llevo una\n"
	.string "buena racha en los mercados.\p"
	.string "¡Surfeo una ola de buena suerte!\n"
	.string "¿Seguro que quieres desafiarnos?$"

ValorLakefront_Restaurant_Text_SNRKendrickIntro0::
	.string "¡Y otro día brillante en la bolsa!\n"
	.string "¡Brindo por mi diosa de la fortuna!$"

ValorLakefront_Restaurant_EventScript_SNC7_V2::
	msgbox ValorLakefront_Restaurant_Text_SNRGabriellaIntro2, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNRGabriellaAsk2, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC7_Ans

ValorLakefront_Restaurant_Text_SNRGabriellaAsk2::
	.string "Estoy convencida de que tiene algún\n"
	.string "poder extrasensorial o algo así.\p"
	.string "Hago equipo con alguien así.\n"
	.string "¿Seguro que quieres hacer esto?$"

ValorLakefront_Restaurant_Text_SNRGabriellaIntro2::
	.string "¿Cómo puedes acertar siempre\n"
	.string "en absolutamente todo?\p"
	.string "¿De verdad tienes el poder de la\n"
	.string "premonición?$"

ValorLakefront_Restaurant_EventScript_SNC7_V1::
	msgbox ValorLakefront_Restaurant_Text_SNRKendrickIntro1, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNRKendrickAsk1, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC7_Ans

ValorLakefront_Restaurant_Text_SNRKendrickAsk1::
	.string "Al decir “corazón”, no me refiero a\n"
	.string "lo que esa persona esté pensando.\p"
	.string "Sino a cómo quiere que la vean.\p"
	.string "¿Te… te gustaría que te considerase\n"
	.string "un Entrenador duro de pelar?$"

ValorLakefront_Restaurant_Text_SNRKendrickIntro1::
	.string "No hace falta técnica.\p"
	.string "Solo tienes que leer lo que hay\n"
	.string "en el corazón de tu rival.$"

ValorLakefront_Restaurant_EventScript_SNC7_Need::
	msgbox ValorLakefront_Restaurant_Text_SNRKendrickNeed, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNRKendrickNeed::
	.string "Solo lo diré una vez, así que\n"
	.string "escucha bien. Lo diré despacio.\p"
	.string "Para combatir contra dos rivales,\n"
	.string "necesitas dos o más Pokémon.\p"
	.string "Si trajeras más Pokémon, podría\n"
	.string "considerar un combate…$"

ValorLakefront_Restaurant_EventScript_SNC6::
	goto_if_defeated TRAINER_BRANDI_SINNOH, ValorLakefront_Restaurant_EventScript_SNC6_Done
	specialvar VAR_RESULT, CountPartyAliveNonEggMons
	goto_if_lt VAR_RESULT, 2, ValorLakefront_Restaurant_EventScript_SNC6_Need
	special SinnohRestaurantVariant
	switch VAR_RESULT
	case 1, ValorLakefront_Restaurant_EventScript_SNC6_V1
	case 2, ValorLakefront_Restaurant_EventScript_SNC6_V2
	msgbox ValorLakefront_Restaurant_Text_SNRDarrylIntro0, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNRDarrylAsk0, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC6_Ans

ValorLakefront_Restaurant_EventScript_SNC6_Done::
	msgbox ValorLakefront_Restaurant_Text_SNRDarrylDef0, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_EventScript_SNC6_Ans::
	goto_if_eq VAR_RESULT, NO, ValorLakefront_Restaurant_EventScript_SNC_End
	closemessage
	trainerbattle_two_trainers TRAINER_BRANDI_SINNOH, ValorLakefront_Restaurant_Text_SNRDarrylLose, TRAINER_MELINA_SINNOH, ValorLakefront_Restaurant_Text_SNRValerieLose
	special SinnohRestaurantVariant
	switch VAR_RESULT
	case 1, ValorLakefront_Restaurant_EventScript_SNC6_D1
	case 2, ValorLakefront_Restaurant_EventScript_SNC6_D2
	goto ValorLakefront_Restaurant_EventScript_SNC6_Done

ValorLakefront_Restaurant_EventScript_SNC6_D2::
	msgbox ValorLakefront_Restaurant_Text_SNRValerieDef2, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNRValerieDef2::
	.string "¿Sabes qué es lo más importante\n"
	.string "para un reportaje gastronómico?\p"
	.string "¡Un vocabulario… de diccionario!$"

ValorLakefront_Restaurant_EventScript_SNC6_D1::
	msgbox ValorLakefront_Restaurant_Text_SNRDarrylDef1, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNRDarrylDef1::
	.string "Fotografiar comida no es fácil.\n"
	.string "En realidad es muy técnico.$"

ValorLakefront_Restaurant_Text_SNRValerieLose::
	.string "¡Oh!$"

ValorLakefront_Restaurant_Text_SNRDarrylLose::
	.string "¡Oh!$"

ValorLakefront_Restaurant_Text_SNRDarrylDef0::
	.string "Vaya… Se nos han quedado\n"
	.string "templadas las bebidas.$"

ValorLakefront_Restaurant_Text_SNRDarrylAsk0::
	.string "¿Eh? ¿Nos retas a un combate\n"
	.string "en un momento como este?$"

ValorLakefront_Restaurant_Text_SNRDarrylIntro0::
	.string "Empecemos con una foto de las\n"
	.string "bebidas para probar la cámara.$"

ValorLakefront_Restaurant_EventScript_SNC6_V2::
	msgbox ValorLakefront_Restaurant_Text_SNRValerieIntro2, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNRValerieAsk2, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC6_Ans

ValorLakefront_Restaurant_Text_SNRValerieAsk2::
	.string "No es fácil describir la comida\n"
	.string "mientras estás comiendo.\p"
	.string "¡Pero puedo combatir en cualquier\n"
	.string "momento del rodaje!$"

ValorLakefront_Restaurant_Text_SNRValerieIntro2::
	.string "¡Ñam!\p"
	.string "Mmm… Esto está… Ligero, pero con\n"
	.string "un sabor intenso…\p"
	.string "Se deshace deliciosamente…\p"
	.string "Con un regusto suave, pero fresco…\p"
	.string "Ni muy dulce ni muy amargo…\p"
	.string "¡Las palabras no le hacen justicia!$"

ValorLakefront_Restaurant_EventScript_SNC6_V1::
	msgbox ValorLakefront_Restaurant_Text_SNRDarrylIntro1, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNRDarrylAsk1, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC6_Ans

ValorLakefront_Restaurant_Text_SNRDarrylAsk1::
	.string "¡Gracias, qué rapidez!\p"
	.string "…Oye, ¿y el pulverizador? Ah,\n"
	.string "¿quieres combatir?\p"
	.string "Bueno, vale. ¡Acepto tu desafío!$"

ValorLakefront_Restaurant_Text_SNRDarrylIntro1::
	.string "Oye, estos aperitivos tienen una\n"
	.string "pinta deliciosa.\p"
	.string "¿Alguien me trae un pulverizador\n"
	.string "para que parezcan aún más frescos?$"

ValorLakefront_Restaurant_EventScript_SNC6_Need::
	msgbox ValorLakefront_Restaurant_Text_SNRDarrylNeed, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNRDarrylNeed::
	.string "¿Sí? ¿Qué pasa? ¿También quieres\n"
	.string "salir por la tele?\p"
	.string "¡Ah, perdona! ¡Querías combatir!\p"
	.string "Combatirás contra los dos.\n"
	.string "Necesitas al menos dos Pokémon.$"

ValorLakefront_Restaurant_EventScript_SNC5::
	goto_if_defeated TRAINER_MAKAYLA_SINNOH, ValorLakefront_Restaurant_EventScript_SNC5_Done
	specialvar VAR_RESULT, CountPartyAliveNonEggMons
	goto_if_lt VAR_RESULT, 2, ValorLakefront_Restaurant_EventScript_SNC5_Need
	special SinnohRestaurantVariant
	switch VAR_RESULT
	case 1, ValorLakefront_Restaurant_EventScript_SNC5_V1
	case 2, ValorLakefront_Restaurant_EventScript_SNC5_V2
	msgbox ValorLakefront_Restaurant_Text_SNREmanuelIntro0, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNREmanuelAsk0, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC5_Ans

ValorLakefront_Restaurant_EventScript_SNC5_Done::
	msgbox ValorLakefront_Restaurant_Text_SNREmanuelDef0, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_EventScript_SNC5_Ans::
	goto_if_eq VAR_RESULT, NO, ValorLakefront_Restaurant_EventScript_SNC_End
	closemessage
	trainerbattle_two_trainers TRAINER_MAKAYLA_SINNOH, ValorLakefront_Restaurant_Text_SNREmanuelLose, TRAINER_AISHA_SINNOH, ValorLakefront_Restaurant_Text_SNRBlytheLose
	special SinnohRestaurantVariant
	switch VAR_RESULT
	case 1, ValorLakefront_Restaurant_EventScript_SNC5_D1
	case 2, ValorLakefront_Restaurant_EventScript_SNC5_D2
	goto ValorLakefront_Restaurant_EventScript_SNC5_Done

ValorLakefront_Restaurant_EventScript_SNC5_D2::
	msgbox ValorLakefront_Restaurant_Text_SNRBlytheDef2, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNRBlytheDef2::
	.string "La próxima vez vendremos todos.\n"
	.string "¡Y el bebé también!$"

ValorLakefront_Restaurant_EventScript_SNC5_D1::
	msgbox ValorLakefront_Restaurant_Text_SNREmanuelDef1, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNREmanuelDef1::
	.string "¡Se nos pasará el mal trago de la\n"
	.string "derrota disfrutando de esta comida!$"

ValorLakefront_Restaurant_Text_SNRBlytheLose::
	.string "¡Oh!$"

ValorLakefront_Restaurant_Text_SNREmanuelLose::
	.string "¡Oh!$"

ValorLakefront_Restaurant_Text_SNREmanuelDef0::
	.string "Habrá mucho más ruido en casa cuando\n"
	.string "el bebé vuelva con mamá.$"

ValorLakefront_Restaurant_Text_SNREmanuelAsk0::
	.string "Mi mujer está en el hospital\n"
	.string "esperando a que nazca el bebé.\p"
	.string "Como no sé cocinar, he venido aquí\n"
	.string "con mi hija.\p"
	.string "¿Qué tal un combate contra nosotros\n"
	.string "antes de comer?$"

ValorLakefront_Restaurant_Text_SNREmanuelIntro0::
	.string "Brindemos por mamá. ¡Que tenga\n"
	.string "siempre mucha salud!$"

ValorLakefront_Restaurant_EventScript_SNC5_V2::
	msgbox ValorLakefront_Restaurant_Text_SNRBlytheIntro2, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNRBlytheAsk2, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC5_Ans

ValorLakefront_Restaurant_Text_SNRBlytheAsk2::
	.string "Mamá me regaló mis Pokémon. ¿Quieres\n"
	.string "ver lo fuertes que son?$"

ValorLakefront_Restaurant_Text_SNRBlytheIntro2::
	.string "Ojalá mamá estuviera aquí para\n"
	.string "comer con nosotros…$"

ValorLakefront_Restaurant_EventScript_SNC5_V1::
	msgbox ValorLakefront_Restaurant_Text_SNREmanuelIntro1, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNREmanuelAsk1, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC5_Ans

ValorLakefront_Restaurant_Text_SNREmanuelAsk1::
	.string "No soy cocinero, lo reconozco.\p"
	.string "Pero combatir con Pokémon…\n"
	.string "Eso sí se me da bien.$"

ValorLakefront_Restaurant_Text_SNREmanuelIntro1::
	.string "Vaya… Mira qué aperitivos.\n"
	.string "Esto es todo un lujo.$"

ValorLakefront_Restaurant_EventScript_SNC5_Need::
	msgbox ValorLakefront_Restaurant_Text_SNREmanuelNeed, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNREmanuelNeed::
	.string "Mi hija y yo siempre combatimos\n"
	.string "juntos, nada de uno contra uno.$"

ValorLakefront_Restaurant_EventScript_SNC4::
	goto_if_defeated TRAINER_MAY_RUSTBORO_TORCHIC_SINNOH, ValorLakefront_Restaurant_EventScript_SNC4_Done
	specialvar VAR_RESULT, CountPartyAliveNonEggMons
	goto_if_lt VAR_RESULT, 2, ValorLakefront_Restaurant_EventScript_SNC4_Need
	special SinnohRestaurantVariant
	switch VAR_RESULT
	case 1, ValorLakefront_Restaurant_EventScript_SNC4_V1
	case 2, ValorLakefront_Restaurant_EventScript_SNC4_V2
	msgbox ValorLakefront_Restaurant_Text_SNREstebanIntro0, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNREstebanAsk0, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC4_Ans

ValorLakefront_Restaurant_EventScript_SNC4_Done::
	msgbox ValorLakefront_Restaurant_Text_SNREstebanDef0, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_EventScript_SNC4_Ans::
	goto_if_eq VAR_RESULT, NO, ValorLakefront_Restaurant_EventScript_SNC_End
	closemessage
	trainerbattle_two_trainers TRAINER_MAY_RUSTBORO_TORCHIC_SINNOH, ValorLakefront_Restaurant_Text_SNREstebanLose, TRAINER_FABIAN_SINNOH, ValorLakefront_Restaurant_Text_SNRMeredithLose
	special SinnohRestaurantVariant
	switch VAR_RESULT
	case 1, ValorLakefront_Restaurant_EventScript_SNC4_D1
	case 2, ValorLakefront_Restaurant_EventScript_SNC4_D2
	goto ValorLakefront_Restaurant_EventScript_SNC4_Done

ValorLakefront_Restaurant_EventScript_SNC4_D2::
	msgbox ValorLakefront_Restaurant_Text_SNRMeredithDef2, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNRMeredithDef2::
	.string "¿Traerán pronto el postre?$"

ValorLakefront_Restaurant_EventScript_SNC4_D1::
	msgbox ValorLakefront_Restaurant_Text_SNREstebanDef1, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNREstebanDef1::
	.string "Ahora vamos a comernos estas\n"
	.string "delicias. ¡Adiós!$"

ValorLakefront_Restaurant_Text_SNRMeredithLose::
	.string "¡Oh!$"

ValorLakefront_Restaurant_Text_SNREstebanLose::
	.string "¡Oh!$"

ValorLakefront_Restaurant_Text_SNREstebanDef0::
	.string "No lo entiendo. Los mayores siempre\n"
	.string "hacen un brindis antes de comer.\p"
	.string "¿Para qué es eso? ¡Y además no\n"
	.string "veo ningún pan!$"

ValorLakefront_Restaurant_Text_SNREstebanAsk0::
	.string "¡Hola, Entrenador!\p"
	.string "¿Quieres combatir con nosotros\n"
	.string "antes de comer algo riquísimo?$"

ValorLakefront_Restaurant_Text_SNREstebanIntro0::
	.string "¿Qué pido hoy? Zumo, helado,\n"
	.string "tarta y… y…$"

ValorLakefront_Restaurant_EventScript_SNC4_V2::
	msgbox ValorLakefront_Restaurant_Text_SNRMeredithIntro2, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNRMeredithAsk2, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC4_Ans

ValorLakefront_Restaurant_Text_SNRMeredithAsk2::
	.string "¿Eh? ¿Un combate, dices?\n"
	.string "Pues claro, ¿por qué no?$"

ValorLakefront_Restaurant_Text_SNRMeredithIntro2::
	.string "Es una ocasión especial, Esteban.\p"
	.string "¡Es para celebrar tus buenas notas!$"

ValorLakefront_Restaurant_EventScript_SNC4_V1::
	msgbox ValorLakefront_Restaurant_Text_SNREstebanIntro1, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNREstebanAsk1, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC4_Ans

ValorLakefront_Restaurant_Text_SNREstebanAsk1::
	.string "Hago los deberes mientras como.\n"
	.string "¡Puedo combatir cuando sea!$"

ValorLakefront_Restaurant_Text_SNREstebanIntro1::
	.string "¡Hala, traen las cosas plato a\n"
	.string "plato!\p"
	.string "¡No es como en casa!$"

ValorLakefront_Restaurant_EventScript_SNC4_Need::
	msgbox ValorLakefront_Restaurant_Text_SNREstebanNeed, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNREstebanNeed::
	.string "Si tienes dos Pokémon, me enfrentaré\n"
	.string "a ti junto con mi mamá.$"

ValorLakefront_Restaurant_EventScript_SNC3::
	goto_if_defeated TRAINER_PAT_SINNOH, ValorLakefront_Restaurant_EventScript_SNC3_Done
	specialvar VAR_RESULT, CountPartyAliveNonEggMons
	goto_if_lt VAR_RESULT, 2, ValorLakefront_Restaurant_EventScript_SNC3_Need
	special SinnohRestaurantVariant
	switch VAR_RESULT
	case 1, ValorLakefront_Restaurant_EventScript_SNC3_V1
	case 2, ValorLakefront_Restaurant_EventScript_SNC3_V2
	msgbox ValorLakefront_Restaurant_Text_SNREugeneIntro0, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNREugeneAsk0, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC3_Ans

ValorLakefront_Restaurant_EventScript_SNC3_Done::
	msgbox ValorLakefront_Restaurant_Text_SNREugeneDef0, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_EventScript_SNC3_Ans::
	goto_if_eq VAR_RESULT, NO, ValorLakefront_Restaurant_EventScript_SNC_End
	closemessage
	trainerbattle_two_trainers TRAINER_PAT_SINNOH, ValorLakefront_Restaurant_Text_SNREugeneLose, TRAINER_MAY_RUSTBORO_TREECKO_SINNOH, ValorLakefront_Restaurant_Text_SNRAlisonLose
	special SinnohRestaurantVariant
	switch VAR_RESULT
	case 1, ValorLakefront_Restaurant_EventScript_SNC3_D1
	case 2, ValorLakefront_Restaurant_EventScript_SNC3_D2
	goto ValorLakefront_Restaurant_EventScript_SNC3_Done

ValorLakefront_Restaurant_EventScript_SNC3_D2::
	msgbox ValorLakefront_Restaurant_Text_SNRAlisonDef2, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNRAlisonDef2::
	.string "La comida estaba deliciosa y nuestro\n"
	.string "combate ha sido muy divertido.\p"
	.string "Insisto en que paguemos a medias.$"

ValorLakefront_Restaurant_EventScript_SNC3_D1::
	msgbox ValorLakefront_Restaurant_Text_SNREugeneDef1, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNREugeneDef1::
	.string "Alison, al ver tu sonrisa…\p"
	.string "¡Ya ni sé si estos aperitivos\n"
	.string "están buenos o no!$"

ValorLakefront_Restaurant_Text_SNRAlisonLose::
	.string "¡Oh!$"

ValorLakefront_Restaurant_Text_SNREugeneLose::
	.string "¡Oh!$"

ValorLakefront_Restaurant_Text_SNREugeneDef0::
	.string "Oh, no, siento que hayamos perdido.\n"
	.string "Alison, ¿no estás enfadada?$"

ValorLakefront_Restaurant_Text_SNREugeneAsk0::
	.string "Es la chica de la tienda Pokémon\n"
	.string "a la que voy siempre.\p"
	.string "Somos muy felices juntos.\n"
	.string "¿Quieres combatir contra nosotros?$"

ValorLakefront_Restaurant_Text_SNREugeneIntro0::
	.string "Alison, eh, yo… Gracias por venir\n"
	.string "hoy…\p"
	.string "¿Hacemos un brindis?$"

ValorLakefront_Restaurant_EventScript_SNC3_V2::
	msgbox ValorLakefront_Restaurant_Text_SNRAlisonIntro2, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNRAlisonAsk2, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC3_Ans

ValorLakefront_Restaurant_Text_SNRAlisonAsk2::
	.string "Si formo equipo con mi cita, puede\n"
	.string "salir una combinación interesante.\p"
	.string "Creo que nuestro combate sería\n"
	.string "curioso. ¿Tú qué crees?$"

ValorLakefront_Restaurant_Text_SNRAlisonIntro2::
	.string "Eugene, creo que eres un poco torpe,\n"
	.string "pero muy sincero.$"

ValorLakefront_Restaurant_EventScript_SNC3_V1::
	msgbox ValorLakefront_Restaurant_Text_SNREugeneIntro1, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNREugeneAsk1, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC3_Ans

ValorLakefront_Restaurant_Text_SNREugeneAsk1::
	.string "¿Tú también eres fan de Alison?$"

ValorLakefront_Restaurant_Text_SNREugeneIntro1::
	.string "Si mis amigos se enteran de que\n"
	.string "he tenido una cita contigo, Alison…\p"
	.string "Seguro que me odiarán por ello…$"

ValorLakefront_Restaurant_EventScript_SNC3_Need::
	msgbox ValorLakefront_Restaurant_Text_SNREugeneNeed, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNREugeneNeed::
	.string "Si quieres combatir contra nosotros,\n"
	.string "necesitas dos Pokémon.$"

ValorLakefront_Restaurant_EventScript_SNC2::
	goto_if_defeated TRAINER_CALE_SINNOH, ValorLakefront_Restaurant_EventScript_SNC2_Done
	specialvar VAR_RESULT, CountPartyAliveNonEggMons
	goto_if_lt VAR_RESULT, 2, ValorLakefront_Restaurant_EventScript_SNC2_Need
	special SinnohRestaurantVariant
	switch VAR_RESULT
	case 1, ValorLakefront_Restaurant_EventScript_SNC2_V1
	case 2, ValorLakefront_Restaurant_EventScript_SNC2_V2
	msgbox ValorLakefront_Restaurant_Text_SNRLeonardoIntro0, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNRLeonardoAsk0, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC2_Ans

ValorLakefront_Restaurant_EventScript_SNC2_Done::
	msgbox ValorLakefront_Restaurant_Text_SNRLeonardoDef0, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_EventScript_SNC2_Ans::
	goto_if_eq VAR_RESULT, NO, ValorLakefront_Restaurant_EventScript_SNC_End
	closemessage
	trainerbattle_two_trainers TRAINER_CALE_SINNOH, ValorLakefront_Restaurant_Text_SNRLeonardoLose, TRAINER_MYLES_SINNOH, ValorLakefront_Restaurant_Text_SNRRebeccaLose
	special SinnohRestaurantVariant
	switch VAR_RESULT
	case 1, ValorLakefront_Restaurant_EventScript_SNC2_D1
	case 2, ValorLakefront_Restaurant_EventScript_SNC2_D2
	goto ValorLakefront_Restaurant_EventScript_SNC2_Done

ValorLakefront_Restaurant_EventScript_SNC2_D2::
	msgbox ValorLakefront_Restaurant_Text_SNRRebeccaDef2, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNRRebeccaDef2::
	.string "Combatir está bien, por supuesto.\p"
	.string "Pero yo prefiero salir a disfrutar\n"
	.string "de una buena comida.$"

ValorLakefront_Restaurant_EventScript_SNC2_D1::
	msgbox ValorLakefront_Restaurant_Text_SNRLeonardoDef1, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNRLeonardoDef1::
	.string "Bueno, qué se le va a hacer.\p"
	.string "Al mal tiempo, buena cara. Ahora\n"
	.string "a disfrutar del plato principal.$"

ValorLakefront_Restaurant_Text_SNRRebeccaLose::
	.string "¡Oh!$"

ValorLakefront_Restaurant_Text_SNRLeonardoLose::
	.string "¡Oh!$"

ValorLakefront_Restaurant_Text_SNRLeonardoDef0::
	.string "Bueno, qué se le va a hacer.\n"
	.string "Intentemos disfrutar de la comida.$"

ValorLakefront_Restaurant_Text_SNRLeonardoAsk0::
	.string "Desde que me jubilé, he estado\n"
	.string "viajando con mi mujer.\p"
	.string "A ambos nos encanta descubrir\n"
	.string "experiencias gastronómicas.\p"
	.string "Parece que a ti te gusta combatir\n"
	.string "con Pokémon, ¿no es cierto?$"

ValorLakefront_Restaurant_Text_SNRLeonardoIntro0::
	.string "Propongo un brindis por muchos\n"
	.string "años más felices juntos.$"

ValorLakefront_Restaurant_EventScript_SNC2_V2::
	msgbox ValorLakefront_Restaurant_Text_SNRRebeccaIntro2, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNRRebeccaAsk2, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC2_Ans

ValorLakefront_Restaurant_Text_SNRRebeccaAsk2::
	.string "¿Te gustaría probar un bocado?\p"
	.string "…Ah, claro. ¿Pokémon?$"

ValorLakefront_Restaurant_Text_SNRRebeccaIntro2::
	.string "… ¡Esta salsa!\p"
	.string "¡Es una salsa picante de Hoenn\n"
	.string "hecha con Bayas Zreza ralladas!$"

ValorLakefront_Restaurant_EventScript_SNC2_V1::
	msgbox ValorLakefront_Restaurant_Text_SNRLeonardoIntro1, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNRLeonardoAsk1, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC2_Ans

ValorLakefront_Restaurant_Text_SNRLeonardoAsk1::
	.string "Cuando llegas a ser un gourmet tan\n"
	.string "consumado como yo, sabes a primera\p"
	.string "vista si un plato está bueno o no.\p"
	.string "¿Te atreves a combatir contra un\n"
	.string "gourmet tan exigente?$"

ValorLakefront_Restaurant_Text_SNRLeonardoIntro1::
	.string "¡Mmm! ¡Esto sí que es especial!\p"
	.string "Parece que apenas lo ha tocado el\n"
	.string "fuego, ¡pero en realidad lleva una\p"
	.string "elaboración muy cuidada!$"

ValorLakefront_Restaurant_EventScript_SNC2_Need::
	msgbox ValorLakefront_Restaurant_Text_SNRLeonardoNeed, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNRLeonardoNeed::
	.string "Si quieres poner a prueba tu\n"
	.string "habilidad ante nosotros, deberías\p"
	.string "traer al menos otro Pokémon.$"

ValorLakefront_Restaurant_EventScript_SNC1::
	goto_if_defeated TRAINER_LEONEL_SINNOH, ValorLakefront_Restaurant_EventScript_SNC1_Done
	specialvar VAR_RESULT, CountPartyAliveNonEggMons
	goto_if_lt VAR_RESULT, 2, ValorLakefront_Restaurant_EventScript_SNC1_Need
	special SinnohRestaurantVariant
	switch VAR_RESULT
	case 1, ValorLakefront_Restaurant_EventScript_SNC1_V1
	case 2, ValorLakefront_Restaurant_EventScript_SNC1_V2
	msgbox ValorLakefront_Restaurant_Text_SNRRomanIntro0, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNRRomanAsk0, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC1_Ans

ValorLakefront_Restaurant_EventScript_SNC1_Done::
	msgbox ValorLakefront_Restaurant_Text_SNRRomanDef0, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_EventScript_SNC1_Ans::
	goto_if_eq VAR_RESULT, NO, ValorLakefront_Restaurant_EventScript_SNC_End
	closemessage
	trainerbattle_two_trainers TRAINER_LEONEL_SINNOH, ValorLakefront_Restaurant_Text_SNRRomanLose, TRAINER_CALLIE_SINNOH, ValorLakefront_Restaurant_Text_SNRKylieLose
	special SinnohRestaurantVariant
	switch VAR_RESULT
	case 1, ValorLakefront_Restaurant_EventScript_SNC1_D1
	case 2, ValorLakefront_Restaurant_EventScript_SNC1_D2
	goto ValorLakefront_Restaurant_EventScript_SNC1_Done

ValorLakefront_Restaurant_EventScript_SNC1_D2::
	msgbox ValorLakefront_Restaurant_Text_SNRKylieDef2, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNRKylieDef2::
	.string "La cocina de tu padre tiene algo\n"
	.string "mágico.\p"
	.string "Parece llenar de energía a la gente.$"

ValorLakefront_Restaurant_EventScript_SNC1_D1::
	msgbox ValorLakefront_Restaurant_Text_SNRRomanDef1, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNRRomanDef1::
	.string "Por fin. Ahora podremos disfrutar de\n"
	.string "nuestra comida sin interrupciones.$"

ValorLakefront_Restaurant_Text_SNRKylieLose::
	.string "¡Oh!$"

ValorLakefront_Restaurant_Text_SNRRomanLose::
	.string "¡Oh!$"

ValorLakefront_Restaurant_Text_SNRRomanDef0::
	.string "Hemos perdido, ¡pero brindemos\n"
	.string "igualmente por nuestro futuro!$"

ValorLakefront_Restaurant_Text_SNRRomanAsk0::
	.string "¿Qué pasa? ¿Un combate? ¡Jajaja…!\n"
	.string "¿Crees que puedes ganarme?$"

ValorLakefront_Restaurant_Text_SNRRomanIntro0::
	.string "De hecho, resulta que mi padre es\n"
	.string "el chef de este restaurante.$"

ValorLakefront_Restaurant_EventScript_SNC1_V2::
	msgbox ValorLakefront_Restaurant_Text_SNRKylieIntro2, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNRKylieAsk2, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC1_Ans

ValorLakefront_Restaurant_Text_SNRKylieAsk2::
	.string "Esta fabulosa comida me ha levantado\n"
	.string "mucho el ánimo.\p"
	.string "¿Echas un combate con nosotros?$"

ValorLakefront_Restaurant_Text_SNRKylieIntro2::
	.string "¡Qué sabor tan rico! Me recuerda a\n"
	.string "un viaje que hice por el mundo.\p"
	.string "Mi padre y yo viajamos por doquier\n"
	.string "comiendo en los mejores sitios.$"

ValorLakefront_Restaurant_EventScript_SNC1_V1::
	msgbox ValorLakefront_Restaurant_Text_SNRRomanIntro1, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNRRomanAsk1, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC1_Ans

ValorLakefront_Restaurant_Text_SNRRomanAsk1::
	.string "…¿Me estás retando a un combate?\p"
	.string "¡Pues claro! ¡Nunca rechazo un\n"
	.string "desafío!$"

ValorLakefront_Restaurant_Text_SNRRomanIntro1::
	.string "Hay que reconocerlo: ¡mi padre hace\n"
	.string "unos entremeses deliciosos!$"

ValorLakefront_Restaurant_EventScript_SNC1_Need::
	msgbox ValorLakefront_Restaurant_Text_SNRRomanNeed, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNRRomanNeed::
	.string "Si quieres desafiarnos, trae algún\n"
	.string "Pokémon más.$"

ValorLakefront_Restaurant_EventScript_SNC0::
	goto_if_defeated TRAINER_DAYTON_SINNOH, ValorLakefront_Restaurant_EventScript_SNC0_Done
	specialvar VAR_RESULT, CountPartyAliveNonEggMons
	goto_if_lt VAR_RESULT, 2, ValorLakefront_Restaurant_EventScript_SNC0_Need
	special SinnohRestaurantVariant
	switch VAR_RESULT
	case 1, ValorLakefront_Restaurant_EventScript_SNC0_V1
	case 2, ValorLakefront_Restaurant_EventScript_SNC0_V2
	msgbox ValorLakefront_Restaurant_Text_SNRIsmaelIntro0, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNRIsmaelAsk0, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC0_Ans

ValorLakefront_Restaurant_EventScript_SNC0_Done::
	msgbox ValorLakefront_Restaurant_Text_SNRIsmaelDef0, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_EventScript_SNC0_Ans::
	goto_if_eq VAR_RESULT, NO, ValorLakefront_Restaurant_EventScript_SNC_End
	closemessage
	trainerbattle_two_trainers TRAINER_DAYTON_SINNOH, ValorLakefront_Restaurant_Text_SNRIsmaelLose, TRAINER_RACHEL_SINNOH, ValorLakefront_Restaurant_Text_SNRHarleyLose
	special SinnohRestaurantVariant
	switch VAR_RESULT
	case 1, ValorLakefront_Restaurant_EventScript_SNC0_D1
	case 2, ValorLakefront_Restaurant_EventScript_SNC0_D2
	goto ValorLakefront_Restaurant_EventScript_SNC0_Done

ValorLakefront_Restaurant_EventScript_SNC0_D2::
	msgbox ValorLakefront_Restaurant_Text_SNRHarleyDef2, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNRHarleyDef2::
	.string "Las modelos de los grandes cuadros\n"
	.string "solían estar bastante rellenitas.\p"
	.string "¡Eso significa que puedo comer sin\n"
	.string "obsesionarme con mi figura!$"

ValorLakefront_Restaurant_EventScript_SNC0_D1::
	msgbox ValorLakefront_Restaurant_Text_SNRIsmaelDef1, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNRIsmaelDef1::
	.string "Se me han quedado fríos los\n"
	.string "entremeses…$"

ValorLakefront_Restaurant_Text_SNRHarleyLose::
	.string "¡Oh!$"

ValorLakefront_Restaurant_Text_SNRIsmaelLose::
	.string "¡Oh!$"

ValorLakefront_Restaurant_Text_SNRIsmaelDef0::
	.string "Aunque hayamos perdido… ¡Brindo por\n"
	.string "tu belleza, que ningún cuadro\p"
	.string "podrá llegar a plasmar jamás!$"

ValorLakefront_Restaurant_Text_SNRIsmaelAsk0::
	.string "¿Qué ocurre? ¿Deseas un combate?$"

ValorLakefront_Restaurant_Text_SNRIsmaelIntro0::
	.string "¡Con alguien tan bella como tú de\n"
	.string "modelo, seguro que pintaré\p"
	.string "una obra maestra!$"

ValorLakefront_Restaurant_EventScript_SNC0_V2::
	msgbox ValorLakefront_Restaurant_Text_SNRHarleyIntro2, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNRHarleyAsk2, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC0_Ans

ValorLakefront_Restaurant_Text_SNRHarleyAsk2::
	.string "Me da apuro ponerme a comer todas\n"
	.string "estas delicias así sin más.\p"
	.string "¡Yo también me uno al combate!$"

ValorLakefront_Restaurant_Text_SNRHarleyIntro2::
	.string "¡El plato principal de hoy está\n"
	.string "exquisito!\p"
	.string "¡Si puedo seguir comiendo así, haré\n"
	.string "de modelo siempre que pueda!$"

ValorLakefront_Restaurant_EventScript_SNC0_V1::
	msgbox ValorLakefront_Restaurant_Text_SNRIsmaelIntro1, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNRIsmaelAsk1, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC0_Ans

ValorLakefront_Restaurant_Text_SNRIsmaelAsk1::
	.string "¿Qué pasa? ¿También tienes hambre?\p"
	.string "¡Ah, ya veo, no es eso! ¡Querías\n"
	.string "un combate!$"

ValorLakefront_Restaurant_Text_SNRIsmaelIntro1::
	.string "No hay precio demasiado alto en pos\n"
	.string "de mi arte…\p"
	.string "Dicho esto, madre mía, estos platos\n"
	.string "parecen carísimos…$"

ValorLakefront_Restaurant_EventScript_SNC0_Need::
	msgbox ValorLakefront_Restaurant_Text_SNRIsmaelNeed, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNRIsmaelNeed::
	.string "Antes de brindar, esperaba echar\n"
	.string "un combate…\p"
	.string "Pero parece que te falta algún\n"
	.string "Pokémon para eso.$"

ValorLakefront_Restaurant_EventScript_SNT1::
	setvar VAR_0x8004, 1
	goto ValorLakefront_Restaurant_EventScript_SNTable

ValorLakefront_Restaurant_EventScript_SNT2::
	setvar VAR_0x8004, 2
	goto ValorLakefront_Restaurant_EventScript_SNTable

ValorLakefront_Restaurant_EventScript_SNT3::
	setvar VAR_0x8004, 3
	goto ValorLakefront_Restaurant_EventScript_SNTable

ValorLakefront_Restaurant_EventScript_SNT4::
	setvar VAR_0x8004, 4
	goto ValorLakefront_Restaurant_EventScript_SNTable

ValorLakefront_Restaurant_EventScript_SNPtWAITER::
	msgbox ValorLakefront_Restaurant_Text_SNRWaiter, MSGBOX_NPC
	end

@ Cada mesa: VAR_0x8004 = mesa; el special pone en VAR_RESULT la pareja de hoy (0-8)

ValorLakefront_Restaurant_Text_SNRWaiter::
	.string "En nuestro restaurante no solo\n"
	.string "disfrutarás de una cocina exquisita.\p"
	.string "También podrás librar combates.\n"
	.string "¡Buen provecho!$"
