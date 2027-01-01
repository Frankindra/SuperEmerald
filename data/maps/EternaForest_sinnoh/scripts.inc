EternaForest_sinnoh_MapScripts::
	.byte 0

EternaForest_EventScript_Cheryl::
	lockall
	goto_if_ne VAR_SN_SINNOH_STORY, 22, EternaForest_EventScript_CherylEnd
	applymovement LOCALID_FOREST_CHERYL, Common_Movement_FacePlayer
	waitmovement 0
	goto_if_set FLAG_SN_CHERYL_MET, EternaForest_EventScript_SNCherylAgain
	setflag FLAG_SN_CHERYL_MET
	msgbox EternaForest_Text_CherylAsk, MSGBOX_DEFAULT
	goto EternaForest_EventScript_SNCherylGo

EternaForest_EventScript_CherylEnd::
	releaseall
	end

EternaForest_EventScript_SNCherylGo::
	closemessage
	special HealPlayerParty
	setfollowernpc LOCALID_FOREST_CHERYL, FNPC_ALL_LAND, EternaForest_EventScript_CherylHeal, PARTNER_CHERYL
	setvar VAR_SN_SINNOH_STORY, 23
	goto EternaForest_EventScript_CherylEnd

EternaForest_EventScript_CherylHeal::
	lock
	msgbox EternaForest_Text_CherylHeal, MSGBOX_DEFAULT
	special HealPlayerParty
	release
	end

EternaForest_Text_CherylHeal::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Malta:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Mantendré a tus Pokémon en\n"
	.string "perfecto estado.$"

EternaForest_Text_CherylAsk::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Malta:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Hola, me llamo Malta. ¿Y tú…?\p"
	.string "Vale, así que eres {PLAYER}. Me\n"
	.string "alegra mucho conocerte.\p"
	.string "{PLAYER}, ¿puedo pedirte un gran favor?\p"
	.string "Quiero cruzar este bosque, pero me\n"
	.string "da miedo hacerlo sola.\p"
	.string "He oído que merodea un grupo\n"
	.string "siniestro llamado Equipo Galaxia.\p"
	.string "Creo que juntos estaremos más\n"
	.string "seguros. ¿Puedo ir contigo?\p"
	.string "¡{PLAYER} decidió acompañar a Malta!$"

EternaForest_EventScript_SNCherylAgain::
	msgbox EternaForest_Text_SNCherylAgain, MSGBOX_DEFAULT
	goto EternaForest_EventScript_SNCherylGo

EternaForest_Text_SNCherylAgain::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Malta:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola, {PLAYER}! Te estaba\n"
	.string "esperando, tal como te dije.\p"
	.string "Crucemos este bosque juntos.$"

EternaForest_EventScript_Jack::
	trainerbattle_single TRAINER_JODY_SINNOH, EternaForest_Text_JackIntro, EternaForest_Text_JackDefeat
	msgbox EternaForest_Text_JackPost, MSGBOX_AUTOCLOSE
	end

EternaForest_Text_JackPost::
	.string "Parece que ser guay no basta para\n"
	.string "ganar combates…$"

EternaForest_Text_JackDefeat::
	.string "¡No ignores a los Pokémon Bicho!\n"
	.string "¡Eso me molesta mucho!$"

EternaForest_Text_JackIntro::
	.string "¿Qué mola, me preguntas? ¿No?\n"
	.string "¡Pues te lo digo igual: los Bicho!$"

EternaForest_EventScript_Briana::
	trainerbattle_single TRAINER_WENDY_SINNOH, EternaForest_Text_BrianaIntro, EternaForest_Text_BrianaDefeat
	msgbox EternaForest_Text_BrianaPost, MSGBOX_AUTOCLOSE
	end

EternaForest_Text_BrianaPost::
	.string "Es imposible evitar a los Pokémon\n"
	.string "Bicho en el bosque.\p"
	.string "Encima no llevaba ningún Antídoto.\n"
	.string "¡Ha sido lo peor!$"

EternaForest_Text_BrianaDefeat::
	.string "¡Oh, serás…!$"

EternaForest_Text_BrianaIntro::
	.string "¡Solo hemos salido a caminar rápido!$"

EternaForest_EventScript_Lindsey::
	trainerbattle_single TRAINER_KEIRA_SINNOH, EternaForest_Text_LindseyIntro, EternaForest_Text_LindseyDefeat
	msgbox EternaForest_Text_LindseyPost, MSGBOX_AUTOCLOSE
	end

EternaForest_Text_LindseyPost::
	.string "La Vieja Mansión… No debería haber\n"
	.string "nadie vivo dentro…\p"
	.string "Y aun así se percibe una extraña\n"
	.string "presencia por todas partes…$"

EternaForest_Text_LindseyDefeat::
	.string "Soy yo quien ha caído derrotada.$"

EternaForest_Text_LindseyIntro::
	.string "Lo veo… Lo veo…\p"
	.string "Veo cómo caes en la derrota…$"

EternaForest_EventScript_Elijah::
	trainerbattle_single TRAINER_JENNIFER_SINNOH, EternaForest_Text_ElijahIntro, EternaForest_Text_ElijahDefeat
	msgbox EternaForest_Text_ElijahPost, MSGBOX_AUTOCLOSE
	end

EternaForest_Text_ElijahPost::
	.string "Aún quedan muchos misterios por\n"
	.string "resolver en este extraño mundo…$"

EternaForest_Text_ElijahDefeat::
	.string "Mmmm… Mmmmmmmm…$"

EternaForest_Text_ElijahIntro::
	.string "Cuando un Entrenador y un Pokémon\n"
	.string "se unen en uno, nace un gran poder…$"

EternaForest_EventScript_Phillip::
	trainerbattle_single TRAINER_HOPE_SINNOH, EternaForest_Text_PhillipIntro, EternaForest_Text_PhillipDefeat
	msgbox EternaForest_Text_PhillipPost, MSGBOX_AUTOCLOSE
	end

EternaForest_Text_PhillipPost::
	.string "Existe una habilidad Pokémon llamada\n"
	.string "Enjambre.$"

EternaForest_Text_PhillipDefeat::
	.string "Uuuuf…$"

EternaForest_Text_PhillipIntro::
	.string "¡Ahí va el enjambre!$"

EternaForest_EventScript_Donald::
	trainerbattle_single TRAINER_SHANNON_SINNOH, EternaForest_Text_DonaldIntro, EternaForest_Text_DonaldDefeat
	msgbox EternaForest_Text_DonaldPost, MSGBOX_AUTOCLOSE
	end

EternaForest_Text_DonaldPost::
	.string "¡Creí que era un Pokémon raro, pero\n"
	.string "resultó ser solo un Entrenador!$"

EternaForest_Text_DonaldDefeat::
	.string "Aaaayayay…$"

EternaForest_Text_DonaldIntro::
	.string "Mis sentidos vibran… ¡He visto un\n"
	.string "Pokémon raro!$"

EternaForest_EventScript_Kody::
	trainerbattle_single TRAINER_MICHELLE_SINNOH, EternaForest_Text_KodyIntro, EternaForest_Text_KodyDefeat
	msgbox EternaForest_Text_KodyPost, MSGBOX_AUTOCLOSE
	end

EternaForest_Text_KodyPost::
	.string "La Vieja Mansión… Siento… una\n"
	.string "presencia muy fuerte allí.$"

EternaForest_Text_KodyDefeat::
	.string "¡Oh, no! ¡Mi Meditite!$"

EternaForest_Text_KodyIntro::
	.string "Noto una presencia extraña…\n"
	.string "¡Emana de… ti!$"

EternaForest_EventScript_Rachael::
	trainerbattle_single TRAINER_CAROLINE_SINNOH, EternaForest_Text_RachaelIntro, EternaForest_Text_RachaelDefeat
	msgbox EternaForest_Text_RachaelPost, MSGBOX_AUTOCLOSE
	end

EternaForest_Text_RachaelPost::
	.string "Los bosques son misteriosos… Parecen\n"
	.string "reunir una energía inexplicable.$"

EternaForest_Text_RachaelDefeat::
	.string "Tu victoria… No tiene nada de\n"
	.string "extraño.$"

EternaForest_Text_RachaelIntro::
	.string "Este bosque es extraño, ¿sabes?…\n"
	.string "Parece llenarme de energía…$"

EternaForest_EventScript_PtNpc1::
	msgbox EternaForest_Text_PtNpc1, MSGBOX_NPC
	end

EternaForest_Text_PtNpc1::
	.string "Busco Pokémon Bicho para ganar en\n"
	.string "el Gimnasio de Vetusta.\p"
	.string "Los Pokémon Bicho son geniales,\n"
	.string "¿sabes? ¡Crecen rapidísimo!$"

EternaForest_EventScript_SNHoneyTree::
	lock
	setvar VAR_0x8004, 18
	special SinnohHoneyState
	goto_if_eq VAR_RESULT, 0, EternaForest_EventScript_SNHoneyTree_Fresh
	goto_if_eq VAR_RESULT, 2, EternaForest_EventScript_SNHoneyTree_Battle
	msgbox SN_HoneyTree_Text_Wait, MSGBOX_DEFAULT
	release
	end

EternaForest_EventScript_SNHoneyTree_Battle::
	setvar VAR_0x8004, 18
	special SinnohHoneyClear
	setwildbattle SPECIES_WURMPLE, 5
	special SinnohHoneyTreeMon
	msgbox SN_HoneyTree_Text_Mon, MSGBOX_DEFAULT
	closemessage
	dowildbattle
	release
	end

EternaForest_EventScript_SNHoneyTree_End::
	release
	end

EternaForest_EventScript_SNHoneyTree_Fresh::
	msgbox SN_HoneyTree_Text_Scent, MSGBOX_DEFAULT
	checkitem ITEM_HONEY
	goto_if_eq VAR_RESULT, FALSE, EternaForest_EventScript_SNHoneyTree_End
	msgbox SN_HoneyTree_Text_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, EternaForest_EventScript_SNHoneyTree_End
	removeitem ITEM_HONEY
	setvar VAR_0x8004, 18
	special SinnohHoneySlather
	msgbox SN_HoneyTree_Text_Done, MSGBOX_DEFAULT
	goto EternaForest_EventScript_SNHoneyTree_End

EternaForest_EventScript_SNMossRock::
	msgbox EternaForest_EventScript_SNMossRock_Text, MSGBOX_SIGN
	end

EternaForest_EventScript_SNMossRock_Text::
	.string "La roca está cubierta de musgo.\n"
	.string "Resulta agradablemente fresca.$"

EternaForest_EventScript_Sign2::
	msgbox EternaForest_Text_Sign2, MSGBOX_SIGN
	end

EternaForest_Text_Sign2::
	.string "Bosque Vetusto$"

EternaForest_EventScript_Sign1::
	msgbox EternaForest_Text_Sign1, MSGBOX_SIGN
	end

EternaForest_Text_Sign1::
	.string "Bosque Vetusto$"
