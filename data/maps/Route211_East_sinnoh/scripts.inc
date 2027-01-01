Route211_East_sinnoh_MapScripts::
	.byte 0


Route211_East_EventScript_Katherine::
	trainerbattle_single TRAINER_DUDLEY_SINNOH, Route211_East_Text_KatherineIntro, Route211_East_Text_KatherineDefeat
	msgbox Route211_East_Text_KatherinePost, MSGBOX_AUTOCLOSE
	end

Route211_East_Text_KatherinePost::
	.string "¡Hasta en los días fríos, estar con\n"
	.string "mi Noctowl me mantiene calentita!$"

Route211_East_Text_KatherineDefeat::
	.string "Lo hicimos lo mejor posible. Eso es\n"
	.string "lo que importa, ¿verdad?$"

Route211_East_Text_KatherineIntro::
	.string "Voy a todas partes con mi Noctowl.\n"
	.string "¡Te daremos una lección nocturna!$"

Route211_East_EventScript_Nick::
	trainerbattle_single TRAINER_CHAD_SINNOH, Route211_East_Text_NickIntro, Route211_East_Text_NickDefeat
	msgbox Route211_East_Text_NickPost, MSGBOX_AUTOCLOSE
	end

Route211_East_Text_NickPost::
	.string "¡Esperaré aquí a un Entrenador más\n"
	.string "débil para tenderle una emboscada!$"

Route211_East_Text_NickDefeat::
	.string "Y eso que me oculté muy bien…$"

Route211_East_Text_NickIntro::
	.string "¡La velocidad es la mejor arma de un\n"
	.string "ninja! ¿Podrás seguirme el ritmo?$"

Route211_East_EventScript_Sean::
	trainerbattle_single TRAINER_HITOSHI_SINNOH, Route211_East_Text_SeanIntro, Route211_East_Text_SeanDefeat
	msgbox Route211_East_Text_SeanPost, MSGBOX_AUTOCLOSE
	end

Route211_East_Text_SeanPost::
	.string "No añoro el ayer ni pienso en el\n"
	.string "mañana.\p"
	.string "Solo vivo el presente al máximo.\p"
	.string "¡Esa es mi filosofía!$"

Route211_East_Text_SeanDefeat::
	.string "No entiendo por qué no ganamos.$"

Route211_East_Text_SeanIntro::
	.string "¡Ja, ja! ¡Estoy motivadísimo! ¡Allá\n"
	.string "vamos!$"

Route211_East_EventScript_Harry::
	trainerbattle_single TRAINER_KIYO_SINNOH, Route211_East_Text_HarryIntro, Route211_East_Text_HarryDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route211_East_EventScript_Harry_Rematch
	msgbox Route211_East_Text_HarryPost, MSGBOX_AUTOCLOSE
	end

Route211_East_Text_HarryPost::
	.string "Pueblo Caelestis es muy antiguo.\n"
	.string "Seguro que hallo algo interesante.$"

Route211_East_EventScript_Harry_Rematch::
	trainerbattle_rematch TRAINER_KIYO_SINNOH, Route211_East_Text_HarryIntro, Route211_East_Text_HarryDefeat
	msgbox Route211_East_Text_HarryPost, MSGBOX_AUTOCLOSE
	end

Route211_East_Text_HarryDefeat::
	.string "¡Mi investigación revela que eres\n"
	.string "un Entrenador muy duro! Ay…$"

Route211_East_Text_HarryIntro::
	.string "¡Explorando las ruinas vi a alguien!\n"
	.string "¡Debo investigarlo de inmediato!$"

Route211_East_EventScript_SNPtACETRAINERM::
	msgbox Route211_East_EventScript_SNPtACETRAINERM_Text, MSGBOX_NPC
	end

Route211_East_EventScript_SNPtACETRAINERM_Text::
	.string "Te explicaré cómo funciona ese\n"
	.string "movimiento sin muchos tecnicismos.\p"
	.string "Digamos que tu rival sube su\n"
	.string "Defensa usando FORTALEZA.\p"
	.string "Tu Pokémon puede usar MÁS PSIQUE\n"
	.string "para copiar esa subida de Defensa.\p"
	.string "En resumen, tu Pokémon copia las\n"
	.string "mejoras de estado de su objetivo.$"

Route211_East_EventScript_PtSign1::
	msgbox Route211_East_Text_PtSign1, MSGBOX_SIGN
	end

Route211_East_Text_PtSign1::
	.string "PISTAS ENTRENADOR: Hasta los\n"
	.string "veteranos se pierden en el Monte\l"
	.string "Corona.\p"
	.string "Se aconseja revisar las medicinas y\n"
	.string "objetos antes de adentrarse en él.$"

Route211_East_EventScript_PtSign2::
	msgbox Route211_East_Text_PtSign2, MSGBOX_SIGN
	end

Route211_East_Text_PtSign2::
	.string "Ruta 211\n"
	.string "Monte Corona$"

Route211_East_EventScript_PtSign3::
	msgbox Route211_East_Text_PtSign3, MSGBOX_SIGN
	end

Route211_East_Text_PtSign3::
	.string "Ruta 211\n"
	.string "Pueblo Caelestis$"

Route211_East_sinnoh_EventScript_SNHoneyTree::
	lock
	setvar VAR_0x8004, 20
	special SinnohHoneyState
	goto_if_eq VAR_RESULT, 0, Route211_East_sinnoh_EventScript_SNHoneyTree_Fresh
	goto_if_eq VAR_RESULT, 2, Route211_East_sinnoh_EventScript_SNHoneyTree_Battle
	msgbox SN_HoneyTree_Text_Wait, MSGBOX_DEFAULT
	release
	end

Route211_East_sinnoh_EventScript_SNHoneyTree_Battle::
	setvar VAR_0x8004, 20
	special SinnohHoneyClear
	setwildbattle SPECIES_WURMPLE, 5
	special SinnohHoneyTreeMon
	msgbox SN_HoneyTree_Text_Mon, MSGBOX_DEFAULT
	closemessage
	dowildbattle
	release
	end

Route211_East_sinnoh_EventScript_SNHoneyTree_End::
	release
	end

Route211_East_sinnoh_EventScript_SNHoneyTree_Fresh::
	msgbox SN_HoneyTree_Text_Scent, MSGBOX_DEFAULT
	checkitem ITEM_HONEY
	goto_if_eq VAR_RESULT, FALSE, Route211_East_sinnoh_EventScript_SNHoneyTree_End
	msgbox SN_HoneyTree_Text_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route211_East_sinnoh_EventScript_SNHoneyTree_End
	removeitem ITEM_HONEY
	setvar VAR_0x8004, 20
	special SinnohHoneySlather
	msgbox SN_HoneyTree_Text_Done, MSGBOX_DEFAULT
	goto Route211_East_sinnoh_EventScript_SNHoneyTree_End
