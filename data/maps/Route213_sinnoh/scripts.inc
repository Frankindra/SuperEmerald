Route213_sinnoh_MapScripts::
	.byte 0

Route213_EventScript_Sheltin::
	trainerbattle_single TRAINER_PAUL_SINNOH, Route213_Text_SheltinIntro, Route213_Text_SheltinDefeat
	msgbox Route213_Text_SheltinPost, MSGBOX_AUTOCLOSE
	end

Route213_Text_SheltinPost::
	.string "En alta mar, los Pokémon de tipo\n"
	.string "Agua parecen más animados.$"

Route213_Text_SheltinDefeat::
	.string "¡He perdido en el mar! ¡Pero nado\n"
	.string "aquí durante todo el año!$"

Route213_Text_SheltinIntro::
	.string "Nado aquí todo el año. ¡No pienso\n"
	.string "perder un combate en el mar!$"

Route213_EventScript_Evan::
	trainerbattle_single TRAINER_GEORGIA_SINNOH, Route213_Text_EvanIntro, Route213_Text_EvanDefeat
	msgbox Route213_Text_EvanPost, MSGBOX_AUTOCLOSE
	end

Route213_Text_EvanPost::
	.string "Mírame los labios… ¡Tienen color\n"
	.string "de ciruela pasa!$"

Route213_Text_EvanDefeat::
	.string "El frío del mar y la frialdad de\n"
	.string "la derrota…\p"
	.string "Menudo golpe doble.$"

Route213_Text_EvanIntro::
	.string "Brr… Empiezo a tener frío. Me\n"
	.string "vendría bien ganar para entrar en\l"
	.string "calor.$"

Route213_EventScript_Mary::
	trainerbattle_single TRAINER_KATE_AND_JOY_SINNOH, Route213_Text_MaryIntro, Route213_Text_MaryDefeat
	msgbox Route213_Text_MaryPost, MSGBOX_AUTOCLOSE
	end

Route213_Text_MaryPost::
	.string "No hay muchas rutas marítimas donde\n"
	.string "nadar en Sinnoh.\p"
	.string "Me entran ganas de irme de\n"
	.string "vacaciones a la región de Hoenn.$"

Route213_Text_MaryDefeat::
	.string "¿Qué es más salado? ¿Mis lágrimas\n"
	.string "o el mar?$"

Route213_Text_MaryIntro::
	.string "¡Hola! ¿No vas a darte un baño?$"

Route213_EventScript_Haley::
	trainerbattle_single TRAINER_VICTOR_SINNOH, Route213_Text_HaleyIntro, Route213_Text_HaleyDefeat
	msgbox Route213_Text_HaleyPost, MSGBOX_AUTOCLOSE
	end

Route213_Text_HaleyPost::
	.string "Quizá debería pasarme también a\n"
	.string "hacer surf…$"

Route213_Text_HaleyDefeat::
	.string "Me has dado toda una lección.$"

Route213_Text_HaleyIntro::
	.string "¡Hola, Entrenador sobre las olas!\n"
	.string "¿Qué tal un combate en el mar?$"

Route213_EventScript_Jared::
	trainerbattle_single TRAINER_COLTON_SINNOH, Route213_Text_JaredIntro, Route213_Text_JaredDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route213_EventScript_Jared_Rematch
	msgbox Route213_Text_JaredPost, MSGBOX_AUTOCLOSE
	end

Route213_Text_JaredPost::
	.string "Mamá me hinchó el flotador.\n"
	.string "¡Me quedé sin aire solo al abrirlo!$"

Route213_EventScript_Jared_Rematch::
	trainerbattle_rematch TRAINER_COLTON_SINNOH, Route213_Text_JaredIntro, Route213_Text_JaredDefeat
	msgbox Route213_Text_JaredPost, MSGBOX_AUTOCLOSE
	end

Route213_Text_JaredDefeat::
	.string "No es fácil intentar moverse\n"
	.string "agarrado a este flotador.$"

Route213_Text_JaredIntro::
	.string "¿A que está genial? ¡Me encanta\n"
	.string "mi flotador!$"

Route213_EventScript_Chelsea::
	trainerbattle_single TRAINER_VICTORIA_SINNOH, Route213_Text_ChelseaIntro, Route213_Text_ChelseaDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route213_EventScript_Chelsea_Rematch
	msgbox Route213_Text_ChelseaPost, MSGBOX_AUTOCLOSE
	end

Route213_Text_ChelseaPost::
	.string "¡Esa nube parece un helado gigante!\n"
	.string "¡Seguro que está riquísima!$"

Route213_EventScript_Chelsea_Rematch::
	trainerbattle_rematch TRAINER_VICTORIA_SINNOH, Route213_Text_ChelseaIntro, Route213_Text_ChelseaDefeat
	msgbox Route213_Text_ChelseaPost, MSGBOX_AUTOCLOSE
	end

Route213_Text_ChelseaDefeat::
	.string "Perder me ha dado un hambre…$"

Route213_Text_ChelseaIntro::
	.string "Je, je… ¡Yo también sé combatir!$"

Route213_EventScript_Cyndy::
	trainerbattle_single TRAINER_VANESSA_SINNOH, Route213_Text_CyndyIntro, Route213_Text_CyndyDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route213_EventScript_Cyndy_Rematch
	msgbox Route213_Text_CyndyPost, MSGBOX_AUTOCLOSE
	end

Route213_Text_CyndyPost::
	.string "¡Eres mucho mejor Entrenador de lo\n"
	.string "que pareces!$"

Route213_EventScript_Cyndy_Rematch::
	trainerbattle_rematch TRAINER_VANESSA_SINNOH, Route213_Text_CyndyIntro, Route213_Text_CyndyDefeat
	msgbox Route213_Text_CyndyPost, MSGBOX_AUTOCLOSE
	end

Route213_Text_CyndyDefeat::
	.string "¡Madre mía! ¿Atacas así de\n"
	.string "salvajemente?$"

Route213_Text_CyndyIntro::
	.string "Déjame mostrarte mi técnica. Así\n"
	.string "combate esta adulta.$"

Route213_EventScript_Kenneth::
	trainerbattle_single TRAINER_VICKY_SINNOH, Route213_Text_KennethIntro, Route213_Text_KennethDefeat
	msgbox Route213_Text_KennethPost, MSGBOX_AUTOCLOSE
	end

Route213_Text_KennethPost::
	.string "Anda, no te cortes en acercarte a\n"
	.string "la gente para oír lo que tienen\l"
	.string "que decir…\p"
	.string "Pero a mí no me hables.$"

Route213_Text_KennethDefeat::
	.string "Tendrías que respetar más a los\n"
	.string "mayores…$"

Route213_Text_KennethIntro::
	.string "¡Aaah! ¡Ahora! ¡Justo ahora!\n"
	.string "¡Estaba a punto de sacarlo!$"

Route213_EventScript_Paul::
	trainerbattle_single TRAINER_QUINCY_SINNOH, Route213_Text_PaulIntro, Route213_Text_PaulDefeat
	msgbox Route213_Text_PaulPost, MSGBOX_AUTOCLOSE
	end

Route213_Text_PaulPost::
	.string "Igual vuelvo a entrenarme otra vez\n"
	.string "en el restaurante.\p"
	.string "Allí va gente distinta cada día y a\n"
	.string "todos les gustan los combates.$"

Route213_Text_PaulDefeat::
	.string "¡Qué fuerza tienes, renacuajo!$"

Route213_Text_PaulIntro::
	.string "¿Viajas a solas? ¡Qué mérito!\n"
	.string "¿Qué tal si libramos un combate?$"

Route213_EventScript_PtNpc1::
	msgbox Route213_Text_PtNpc1, MSGBOX_NPC
	end

Route213_Text_PtNpc1::
	.string "Hay un hotel lujoso en un sitio\n"
	.string "lujoso con un restaurante lujoso.\p"
	.string "El restaurante lujoso está lleno\n"
	.string "de gente estirada que se cree\l"
	.string "demasiado fina para luchar sola.$"

Route213_EventScript_PtNpc2::
	msgbox Route213_Text_PtNpc2, MSGBOX_NPC
	end

Route213_Text_PtNpc2::
	.string "Prefiero la piscina al mar.\p"
	.string "El sabor salado del mar me recuerda\n"
	.string "a mis lágrimas tras trabajar duro…$"

Route213_EventScript_PtNpc3::
	msgbox Route213_Text_PtNpc3, MSGBOX_NPC
	end

Route213_Text_PtNpc3::
	.string "¡Seguro que hay algo encima de este\n"
	.string "acantilado enorme!\p"
	.string "Me lo dice el instinto, pero ¿cómo\n"
	.string "voy a subir hasta allí?$"

Route213_EventScript_SNHoneyTree::
	lock
	setvar VAR_0x8004, 10
	special SinnohHoneyState
	goto_if_eq VAR_RESULT, 0, Route213_EventScript_SNHoneyTree_Fresh
	goto_if_eq VAR_RESULT, 2, Route213_EventScript_SNHoneyTree_Battle
	msgbox SN_HoneyTree_Text_Wait, MSGBOX_DEFAULT
	release
	end

Route213_EventScript_SNHoneyTree_Battle::
	setvar VAR_0x8004, 10
	special SinnohHoneyClear
	setwildbattle SPECIES_WURMPLE, 5
	special SinnohHoneyTreeMon
	msgbox SN_HoneyTree_Text_Mon, MSGBOX_DEFAULT
	closemessage
	dowildbattle
	release
	end

Route213_EventScript_SNHoneyTree_End::
	release
	end

Route213_EventScript_SNHoneyTree_Fresh::
	msgbox SN_HoneyTree_Text_Scent, MSGBOX_DEFAULT
	checkitem ITEM_HONEY
	goto_if_eq VAR_RESULT, FALSE, Route213_EventScript_SNHoneyTree_End
	msgbox SN_HoneyTree_Text_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route213_EventScript_SNHoneyTree_End
	removeitem ITEM_HONEY
	setvar VAR_0x8004, 10
	special SinnohHoneySlather
	msgbox SN_HoneyTree_Text_Done, MSGBOX_DEFAULT
	goto Route213_EventScript_SNHoneyTree_End

Route213_EventScript_PtSign1::
	msgbox Route213_Text_PtSign1, MSGBOX_SIGN
	end

Route213_Text_PtSign1::
	.string "Ruta 213 - Ciudad Pradera$"

Route213_EventScript_PtSign2::
	msgbox Route213_Text_PtSign2, MSGBOX_SIGN
	end

Route213_Text_PtSign2::
	.string "Casa del Dr. Pisadas:\n"
	.string "Las huellas lo revelan todo$"

Route213_EventScript_PtSign3::
	msgbox Route213_Text_PtSign3, MSGBOX_SIGN
	end

Route213_Text_PtSign3::
	.string "Hotel Gran Lago:\n"
	.string "Otro mundo junto al Lago Valor$"
