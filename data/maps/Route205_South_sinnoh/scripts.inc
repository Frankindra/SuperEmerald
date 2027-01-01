Route205_South_sinnoh_MapScripts::
	.byte 0

Route205_South_EventScript_Daniel::
	trainerbattle_single TRAINER_LEAH_SINNOH, Route205_South_Text_DanielIntro, Route205_South_Text_DanielDefeat
	msgbox Route205_South_Text_DanielPost, MSGBOX_AUTOCLOSE
	end

Route205_South_Text_DanielPost::
	.string "Se pueden encontrar los mismos tipos\n"
	.string "de Pokémon en todo tipo de lugares.\p"
	.string "¡Ninguna ley dice que un Montañero\n"
	.string "no pueda buscar por la montaña!$"

Route205_South_Text_DanielDefeat::
	.string "¡Oh, sí! ¡Qué combate más\n"
	.string "refrescante!$"

Route205_South_Text_DanielIntro::
	.string "Aquí no hay montañas, ¡pero vengo\n"
	.string "equipado para la ruta! ¡Gajaja!\l"
	.string "¡Allá voy!$"

Route205_South_EventScript_Elizabeth::
	trainerbattle_single TRAINER_FELIX_SINNOH, Route205_South_Text_ElizabethIntro, Route205_South_Text_ElizabethDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route205_South_EventScript_Elizabeth_Rematch
	msgbox Route205_South_Text_ElizabethPost, MSGBOX_AUTOCLOSE
	end

Route205_South_Text_ElizabethPost::
	.string "Si plantas muchas Bayas, podrás\n"
	.string "rodearte de dulces aromas.$"

Route205_South_EventScript_Elizabeth_Rematch::
	trainerbattle_rematch TRAINER_FELIX_SINNOH, Route205_South_Text_ElizabethIntro, Route205_South_Text_ElizabethDefeat
	msgbox Route205_South_Text_ElizabethPost, MSGBOX_AUTOCLOSE
	end

Route205_South_Text_ElizabethDefeat::
	.string "¿Has entendido lo que decía?\n"
	.string "¿A que mis Pokémon olían genial?$"

Route205_South_Text_ElizabethIntro::
	.string "Me encantan los Pokémon de dulce\n"
	.string "aroma. ¡Como este, huélelo bien!$"

Route205_South_EventScript_Jacob::
	trainerbattle_single TRAINER_VIOLET_SINNOH, Route205_South_Text_JacobIntro, Route205_South_Text_JacobDefeat
	msgbox Route205_South_Text_JacobPost, MSGBOX_AUTOCLOSE
	end

Route205_South_Text_JacobPost::
	.string "He oído que en el Bosque Vetusto\n"
	.string "salen Pokémon muy fuertes.\p"
	.string "¡Tengo que prepararme mucho mejor!$"

Route205_South_Text_JacobDefeat::
	.string "Eso sí que me ha bajado los ánimos.$"

Route205_South_Text_JacobIntro::
	.string "Oye, ¿qué te parece si combatimos\n"
	.string "antes de entrar al Bosque Vetusto?$"

Route205_South_EventScript_Siena::
	trainerbattle_single TRAINER_CHIP_SINNOH, Route205_South_Text_SienaIntro, Route205_South_Text_SienaDefeat
	msgbox Route205_South_Text_SienaPost, MSGBOX_AUTOCLOSE
	end

Route205_South_Text_SienaPost::
	.string "¡Sé un montón de cosas sobre los\n"
	.string "Pokémon!\p"
	.string "A ver… Hay machos y hembras,\n"
	.string "¡y algunos no son ni uno ni otro!$"

Route205_South_Text_SienaDefeat::
	.string "¡Qué sorpresa! ¿Cómo he perdido?$"

Route205_South_Text_SienaIntro::
	.string "¿Qué clase de Pokémon vivirán por\n"
	.string "aquí?$"

Route205_South_EventScript_Nicholas::
	trainerbattle_single TRAINER_FOSTER_SINNOH, Route205_South_Text_NicholasIntro, Route205_South_Text_NicholasDefeat
	msgbox Route205_South_Text_NicholasPost, MSGBOX_AUTOCLOSE
	end

Route205_South_Text_NicholasPost::
	.string "De tanto perderme en la montaña,\n"
	.string "acabé haciéndome Montañero…$"

Route205_South_Text_NicholasDefeat::
	.string "Tras perder el camino, el Entrenador\n"
	.string "también perdió el combate…$"

Route205_South_Text_NicholasIntro::
	.string "Me he perdido… Y precisamente aquí…$"

Route205_South_EventScript_Kelsey::
	trainerbattle_single TRAINER_AUSTINA_SINNOH, Route205_South_Text_KelseyIntro, Route205_South_Text_KelseyDefeat
	msgbox Route205_South_Text_KelseyPost, MSGBOX_AUTOCLOSE
	end

Route205_South_Text_KelseyPost::
	.string "¡Jiyaa! ¡Me has puesto en mi sitio!\n"
	.string "¡Te lo agradezco!$"

Route205_South_Text_KelseyDefeat::
	.string "¡Me… me rindo! Creo que estás a\n"
	.string "otro nivel…$"

Route205_South_Text_KelseyIntro::
	.string "¡Jiyaa! ¡No pienso contenerme nada!$"

Route205_South_EventScript_Karina::
	trainerbattle_single TRAINER_GWEN_SINNOH, Route205_South_Text_KarinaIntro, Route205_South_Text_KarinaDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route205_South_EventScript_Karina_Rematch
	msgbox Route205_South_Text_KarinaPost, MSGBOX_AUTOCLOSE
	end

Route205_South_Text_KarinaPost::
	.string "Escucha con mucha atención… ¿Oyes\n"
	.string "los gritos de los Pokémon?$"

Route205_South_EventScript_Karina_Rematch::
	trainerbattle_rematch TRAINER_GWEN_SINNOH, Route205_South_Text_KarinaIntro, Route205_South_Text_KarinaDefeat
	msgbox Route205_South_Text_KarinaPost, MSGBOX_AUTOCLOSE
	end

Route205_South_Text_KarinaDefeat::
	.string "¡Buuu! ¡Qué ofensa!$"

Route205_South_Text_KarinaIntro::
	.string "Ay, no sé. ¿Debería jugar un poco?$"

Route205_South_EventScript_Zackary::
	trainerbattle_single TRAINER_SIMON_SINNOH, Route205_South_Text_ZackaryIntro, Route205_South_Text_ZackaryDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route205_South_EventScript_Zackary_Rematch
	msgbox Route205_South_Text_ZackaryPost, MSGBOX_AUTOCLOSE
	end

Route205_South_Text_ZackaryPost::
	.string "¡Acampar con Pokémon! ¿Te haces una\n"
	.string "idea de lo divertido que es?$"

Route205_South_EventScript_Zackary_Rematch::
	trainerbattle_rematch TRAINER_SIMON_SINNOH, Route205_South_Text_ZackaryIntro, Route205_South_Text_ZackaryDefeat
	msgbox Route205_South_Text_ZackaryPost, MSGBOX_AUTOCLOSE
	end

Route205_South_Text_ZackaryDefeat::
	.string "¡Buahhh! ¡Me he quedado sin Pokémon\n"
	.string "para luchar!$"

Route205_South_Text_ZackaryIntro::
	.string "Hay un buen trecho entre Aromaflor\n"
	.string "y Ciudad Vetusta. ¡Así que a luchar!$"

Route205_South_EventScript_PtNpc1::
	msgbox Route205_South_Text_PtNpc1, MSGBOX_NPC
	end

Route205_South_Text_PtNpc1::
	.string "Muchos Pokémon de tipo Veneno viven\n"
	.string "en el Bosque Vetusto.\p"
	.string "Pero no he comprado Antídotos. ¿Qué\n"
	.string "hago ahora?\p"
	.string "¿Sigo adelante o doy media vuelta?$"

Route205_South_EventScript_SNHoneyTree::
	lock
	setvar VAR_0x8004, 1
	special SinnohHoneyState
	goto_if_eq VAR_RESULT, 0, Route205_South_EventScript_SNHoneyTree_Fresh
	goto_if_eq VAR_RESULT, 2, Route205_South_EventScript_SNHoneyTree_Battle
	msgbox SN_HoneyTree_Text_Wait, MSGBOX_DEFAULT
	release
	end

Route205_South_EventScript_SNHoneyTree_Battle::
	setvar VAR_0x8004, 1
	special SinnohHoneyClear
	setwildbattle SPECIES_WURMPLE, 5
	special SinnohHoneyTreeMon
	msgbox SN_HoneyTree_Text_Mon, MSGBOX_DEFAULT
	closemessage
	dowildbattle
	release
	end

Route205_South_EventScript_SNHoneyTree_End::
	release
	end

Route205_South_EventScript_SNHoneyTree_Fresh::
	msgbox SN_HoneyTree_Text_Scent, MSGBOX_DEFAULT
	checkitem ITEM_HONEY
	goto_if_eq VAR_RESULT, FALSE, Route205_South_EventScript_SNHoneyTree_End
	msgbox SN_HoneyTree_Text_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route205_South_EventScript_SNHoneyTree_End
	removeitem ITEM_HONEY
	setvar VAR_0x8004, 1
	special SinnohHoneySlather
	msgbox SN_HoneyTree_Text_Done, MSGBOX_DEFAULT
	goto Route205_South_EventScript_SNHoneyTree_End

Route205_South_EventScript_Sign1::
	msgbox Route205_South_Text_Sign1, MSGBOX_SIGN
	end

Route205_South_Text_Sign1::
	.string "Ruta 205\p"
	.string "Pueblo Aromaflor / Bosque Vetusto$"

Route205_South_EventScript_Sign2::
	msgbox Route205_South_Text_Sign2, MSGBOX_SIGN
	end

Route205_South_Text_Sign2::
	.string "PISTAS ENTRENADOR\p"
	.string "Algunos árboles se pueden talar con\n"
	.string "el movimiento de MO CORTE.$"

Route205_South_EventScript_Sign3::
	msgbox Route205_South_Text_Sign3, MSGBOX_SIGN
	end

Route205_South_Text_Sign3::
	.string "Ruta 205\p"
	.string "Pueblo Aromaflor / Bosque Vetusto$"
