Route210_North_sinnoh_MapScripts::
	.byte 0


Route210_North_EventScript_Ernest::
	trainerbattle_single TRAINER_DOUGLAS_SINNOH, Route210_North_Text_ErnestIntro, Route210_North_Text_ErnestDefeat
	msgbox Route210_North_Text_ErnestPost, MSGBOX_AUTOCLOSE
	end

Route210_North_Text_ErnestPost::
	.string "Parece que tienes muchísimo talento.\n"
	.string "Es increíble.$"

Route210_North_Text_ErnestDefeat::
	.string "¡Ja, ja! ¡Derrota total por mi\n"
	.string "parte!$"

Route210_North_Text_ErnestIntro::
	.string "Se te ve muy seguro de ti mismo.\n"
	.string "¡Veamos si tienes motivos!$"

Route210_North_EventScript_Alyssa::
	trainerbattle_single TRAINER_DARRIN_SINNOH, Route210_North_Text_AlyssaIntro, Route210_North_Text_AlyssaDefeat
	msgbox Route210_North_Text_AlyssaPost, MSGBOX_AUTOCLOSE
	end

Route210_North_Text_AlyssaPost::
	.string "¡Cómo te atreves a ganarnos! ¡Vete!\n"
	.string "¡Fuera!$"

Route210_North_Text_AlyssaDefeat::
	.string "¡Aaaay! ¡Hemos perdido!$"

Route210_North_Text_AlyssaIntro::
	.string "Como Entrenadora Guay, debo tomarme\n"
	.string "los combates con filosofía.\p"
	.string "Debo mantener la calma, tanto si\n"
	.string "gano como si pierdo.$"

Route210_North_EventScript_Joel::
	trainerbattle_single TRAINER_JEROME_SINNOH, Route210_North_Text_JoelIntro, Route210_North_Text_JoelDefeat
	msgbox Route210_North_Text_JoelPost, MSGBOX_AUTOCLOSE
	end

Route210_North_Text_JoelPost::
	.string "Esperaba una reacción más fuerte.\n"
	.string "¡Ahora me siento tonto por ocultarme!$"

Route210_North_Text_JoelDefeat::
	.string "¿Qué es esto? Se supone que debías\n"
	.string "pillar un buen susto.$"

Route210_North_Text_JoelIntro::
	.string "¡Te he dado un susto de muerte!\p"
	.string "¡Antes de que te recuperes del todo,\n"
	.string "ya seré el ganador!$"

Route210_North_EventScript_Nathan::
	trainerbattle_single TRAINER_MATTHEW_SINNOH, Route210_North_Text_NathanIntro, Route210_North_Text_NathanDefeat
	msgbox Route210_North_Text_NathanPost, MSGBOX_AUTOCLOSE
	end

Route210_North_Text_NathanPost::
	.string "Cuando me escondo, pienso en qué\n"
	.string "sentirán los Pokémon dentro de sus\l"
	.string "Poké Balls.$"

Route210_North_Text_NathanDefeat::
	.string "No me esperaba perder…$"

Route210_North_Text_NathanIntro::
	.string "¡Los ninjas aparecemos donde menos\n"
	.string "te lo esperas!$"

Route210_North_EventScript_Davido::
	trainerbattle_single TRAINER_DAVID_SINNOH, Route210_North_Text_DavidoIntro, Route210_North_Text_DavidoDefeat
	msgbox Route210_North_Text_DavidoPost, MSGBOX_AUTOCLOSE
	end

Route210_North_Text_DavidoPost::
	.string "Hay un Líder de Gimnasio ninja muy\n"
	.string "lejos de aquí.\p"
	.string "Debería hacerme discípulo suyo.$"

Route210_North_Text_DavidoDefeat::
	.string "Mmm… Mis técnicas ninja han\n"
	.string "fallado…$"

Route210_North_Text_DavidoIntro::
	.string "Un ninja domina todo tipo de artes.\n"
	.string "¡Como esto y aquello!$"

Route210_North_EventScript_Patrick::
	trainerbattle_single TRAINER_SPENCER_SINNOH, Route210_North_Text_PatrickIntro, Route210_North_Text_PatrickDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route210_North_EventScript_Patrick_Rematch
	msgbox Route210_North_Text_PatrickPost, MSGBOX_AUTOCLOSE
	end

Route210_North_Text_PatrickPost::
	.string "¡El auténtico poder de un Pokémon\n"
	.string "dragón no se parece en nada al mío!$"

Route210_North_EventScript_Patrick_Rematch::
	trainerbattle_rematch TRAINER_SPENCER_SINNOH, Route210_North_Text_PatrickIntro, Route210_North_Text_PatrickDefeat
	msgbox Route210_North_Text_PatrickPost, MSGBOX_AUTOCLOSE
	end

Route210_North_Text_PatrickDefeat::
	.string "Ay, madre… Qué barbaridad…$"

Route210_North_Text_PatrickIntro::
	.string "¡Intenta no quedarte helado cuando\n"
	.string "veas a mi Pokémon!$"

Route210_North_EventScript_Brianna::
	trainerbattle_single TRAINER_ROLAND_SINNOH, Route210_North_Text_BriannaIntro, Route210_North_Text_BriannaDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route210_North_EventScript_Brianna_Rematch
	msgbox Route210_North_Text_BriannaPost, MSGBOX_AUTOCLOSE
	end

Route210_North_Text_BriannaPost::
	.string "Verte combatir… ¡Ha sido una\n"
	.string "auténtica maravilla!$"

Route210_North_EventScript_Brianna_Rematch::
	trainerbattle_rematch TRAINER_ROLAND_SINNOH, Route210_North_Text_BriannaIntro, Route210_North_Text_BriannaDefeat
	msgbox Route210_North_Text_BriannaPost, MSGBOX_AUTOCLOSE
	end

Route210_North_Text_BriannaDefeat::
	.string "¡Vaya, qué sorpresa!$"

Route210_North_Text_BriannaIntro::
	.string "¡Te enseñaré el encanto de los\n"
	.string "Pokémon pájaro!$"

Route210_North_EventScript_ZacJen::
	trainerbattle_double TRAINER_NOLEN_SINNOH, Route210_North_Text_ZacJenIntro, Route210_North_Text_ZacJenDefeat, Route210_North_Text_ZacJenNotEnough
	msgbox Route210_North_Text_ZacJenPost, MSGBOX_AUTOCLOSE
	end

Route210_North_Text_ZacJenPost::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Zac:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Me da igual conocer al mejor\n"
	.string "Entrenador de toda la región…\p"
	.string "Prefiero seguir aprendiendo de Jen.$"

Route210_North_Text_ZacJenNotEnough::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Zac:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Te apetecería combatir\n"
	.string "contra los dos a la vez?\p"
	.string "Es decir, ¿llevas contigo al menos\n"
	.string "dos Pokémon?$"

Route210_North_Text_ZacJenDefeat::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Zac:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Guau. Alguien incluso mejor\n"
	.string "que Jen…$"

Route210_North_Text_ZacJenIntro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Zac:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Jen, mira esto! ¡Voy a usar\n"
	.string "todo lo que me has enseñado!$"

Route210_North_EventScript_Brian::
	trainerbattle_single TRAINER_STAN_SINNOH, Route210_North_Text_BrianIntro, Route210_North_Text_BrianDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route210_North_EventScript_Brian_Rematch
	msgbox Route210_North_Text_BrianPost, MSGBOX_AUTOCLOSE
	end

Route210_North_Text_BrianPost::
	.string "¡Sí! ¡Es divertidísimo! ¡Los Pokémon\n"
	.string "son geniales!\p"
	.string "¿Retirarme? ¡Ni pensarlo!\p"
	.string "Me haré mucho más fuerte. ¡La\n"
	.string "próxima vez ganaré yo!$"

Route210_North_EventScript_Brian_Rematch::
	trainerbattle_rematch TRAINER_STAN_SINNOH, Route210_North_Text_BrianIntro, Route210_North_Text_BrianDefeat
	msgbox Route210_North_Text_BrianPost, MSGBOX_AUTOCLOSE
	end

Route210_North_Text_BrianDefeat::
	.string "He perdido, pero… ¡¿Qué es esta\n"
	.string "emoción que siento?!$"

Route210_North_Text_BrianIntro::
	.string "Muy bien. Ya está decidido.\p"
	.string "Combatiré contigo por última vez y\n"
	.string "luego me retiraré como Entrenador.$"

Route210_North_EventScript_Adam::
	trainerbattle_single TRAINER_BARRY_SINNOH, Route210_North_Text_AdamIntro, Route210_North_Text_AdamDefeat
	msgbox Route210_North_Text_AdamPost, MSGBOX_AUTOCLOSE
	end

Route210_North_Text_AdamPost::
	.string "¿Por qué? ¡¿Acaso no entreno lo\n"
	.string "suficiente?!$"

Route210_North_Text_AdamDefeat::
	.string "¡P-pero si estoy hecho un toro!$"

Route210_North_Text_AdamIntro::
	.string "¡Estos músculos no son solo para\n"
	.string "presumir!$"

Route210_North_EventScript_PtNpc1::
	msgbox Route210_North_Text_PtNpc1, MSGBOX_NPC
	end

Route210_North_Text_PtNpc1::
	.string "Si pudiera usar el movimiento oculto\n"
	.string "DESPEJAR, quitaría esta niebla.\p"
	.string "¿Cómo funciona DESPEJAR?\p"
	.string "¿Los Pokémon pájaro y bicho baten\n"
	.string "las alas para disipar la niebla?$"

Route210_North_EventScript_PtSign1::
	msgbox Route210_North_Text_PtSign1, MSGBOX_SIGN
	end

Route210_North_Text_PtSign1::
	.string "Ruta 210 - Pueblo Caelestis$"

Route210_North_EventScript_PtSign2::
	msgbox Route210_North_Text_PtSign2, MSGBOX_SIGN
	end

Route210_North_Text_PtSign2::
	.string "Casa de la Abuela Wilma$"

Route210_North_sinnoh_EventScript_SNHoneyTree::
	lock
	setvar VAR_0x8004, 8
	special SinnohHoneyState
	goto_if_eq VAR_RESULT, 0, Route210_North_sinnoh_EventScript_SNHoneyTree_Fresh
	goto_if_eq VAR_RESULT, 2, Route210_North_sinnoh_EventScript_SNHoneyTree_Battle
	msgbox SN_HoneyTree_Text_Wait, MSGBOX_DEFAULT
	release
	end

Route210_North_sinnoh_EventScript_SNHoneyTree_Battle::
	setvar VAR_0x8004, 8
	special SinnohHoneyClear
	setwildbattle SPECIES_WURMPLE, 5
	special SinnohHoneyTreeMon
	msgbox SN_HoneyTree_Text_Mon, MSGBOX_DEFAULT
	closemessage
	dowildbattle
	release
	end

Route210_North_sinnoh_EventScript_SNHoneyTree_End::
	release
	end

Route210_North_sinnoh_EventScript_SNHoneyTree_Fresh::
	msgbox SN_HoneyTree_Text_Scent, MSGBOX_DEFAULT
	checkitem ITEM_HONEY
	goto_if_eq VAR_RESULT, FALSE, Route210_North_sinnoh_EventScript_SNHoneyTree_End
	msgbox SN_HoneyTree_Text_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route210_North_sinnoh_EventScript_SNHoneyTree_End
	removeitem ITEM_HONEY
	setvar VAR_0x8004, 8
	special SinnohHoneySlather
	msgbox SN_HoneyTree_Text_Done, MSGBOX_DEFAULT
	goto Route210_North_sinnoh_EventScript_SNHoneyTree_End
