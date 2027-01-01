Route215_sinnoh_MapScripts::
	.byte 0


Route215_EventScript_Derek::
	trainerbattle_single TRAINER_CARTER_SINNOH, Route215_Text_DerekIntro, Route215_Text_DerekDefeat
	msgbox Route215_Text_DerekPost, MSGBOX_AUTOCLOSE
	end

Route215_Text_DerekPost::
	.string "¡Volvemos a entrenar!$"

Route215_Text_DerekDefeat::
	.string "Has mellado su filo…$"

Route215_Text_DerekIntro::
	.string "Comprueba el filo de los ataques\n"
	.string "de mi Pokémon luchador.$"

Route215_EventScript_Gregory::
	trainerbattle_single TRAINER_RONALD_SINNOH, Route215_Text_GregoryIntro, Route215_Text_GregoryDefeat
	msgbox Route215_Text_GregoryPost, MSGBOX_AUTOCLOSE
	end

Route215_Text_GregoryPost::
	.string "Si pierdo aquí, no tendría nada que\n"
	.string "hacer en el Frente de Batalla.\p"
	.string "¡Contra esos profesionales tan duros\n"
	.string "no duraría ni un asalto!$"

Route215_Text_GregoryDefeat::
	.string "Glup…$"

Route215_Text_GregoryIntro::
	.string "¡Vienes con el corazón a mil por\n"
	.string "hora!\p"
	.string "¡¿Crees que ganarás así?!\n"
	.string "¡Jiyaa!$"

Route215_EventScript_Nathaniel::
	trainerbattle_single TRAINER_JACOB_SINNOH, Route215_Text_NathanielIntro, Route215_Text_NathanielDefeat
	msgbox Route215_Text_NathanielPost, MSGBOX_AUTOCLOSE
	end

Route215_Text_NathanielPost::
	.string "Hora de entrenar de nuevo. ¡Cuanto\n"
	.string "más sudo, más duro me vuelvo!$"

Route215_Text_NathanielDefeat::
	.string "¡Seguro que peso menos con todo el\n"
	.string "sudor que acabo de soltar!$"

Route215_Text_NathanielIntro::
	.string "¡Cada gota de sudor que derramo\n"
	.string "me hace mucho más fuerte!$"

Route215_EventScript_Scott::
	trainerbattle_single TRAINER_ANTHONY_SINNOH, Route215_Text_ScottIntro, Route215_Text_ScottDefeat
	msgbox Route215_Text_ScottPost, MSGBOX_AUTOCLOSE
	end

Route215_Text_ScottPost::
	.string "Hasta-uf luego-uf. Uf, uf,\n"
	.string "uf, uf.$"

Route215_Text_ScottDefeat::
	.string "Uf, uf, hemos-uf perdido-uf.$"

Route215_Text_ScottIntro::
	.string "Ufff, uf, uf, uf. ¿Quieres-uf\n"
	.string "combatir-uf?$"

Route215_EventScript_Calvin::
	trainerbattle_single TRAINER_JASMINE_SINNOH, Route215_Text_CalvinIntro, Route215_Text_CalvinDefeat
	msgbox Route215_Text_CalvinPost, MSGBOX_AUTOCLOSE
	end

Route215_Text_CalvinPost::
	.string "Si buscas tesoros, quizá sea mejor\n"
	.string "ir al SUBSUELO.$"

Route215_Text_CalvinDefeat::
	.string "No puedo ganar. Tienes demasiada\n"
	.string "fuerza para mí.$"

Route215_Text_CalvinIntro::
	.string "Soy cazatesoros.\p"
	.string "¡Hoy el botín es ganarte a ti!$"

Route215_EventScript_Dennis::
	trainerbattle_single TRAINER_CAMDEN_SINNOH, Route215_Text_DennisIntro, Route215_Text_DennisDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route215_EventScript_Dennis_Rematch
	msgbox Route215_Text_DennisPost, MSGBOX_AUTOCLOSE
	end

Route215_Text_DennisPost::
	.string "En un combate Pokémon no importa\n"
	.string "si eres joven o mayor.\p"
	.string "Tampoco importa si eres chico o\n"
	.string "chica. ¡Nada de eso cuenta!$"

Route215_EventScript_Dennis_Rematch::
	trainerbattle_rematch TRAINER_CAMDEN_SINNOH, Route215_Text_DennisIntro, Route215_Text_DennisDefeat
	msgbox Route215_Text_DennisPost, MSGBOX_AUTOCLOSE
	end

Route215_Text_DennisDefeat::
	.string "Tú ganaste y yo perdí, pero ambos\n"
	.string "hemos sacado algo en claro.$"

Route215_Text_DennisIntro::
	.string "¡Me enfrento a cualquiera! ¡Eso\n"
	.string "solo puede hacerme más fuerte!$"

Route215_EventScript_Maya::
	trainerbattle_single TRAINER_DEMETRIUS_SINNOH, Route215_Text_MayaIntro, Route215_Text_MayaDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route215_EventScript_Maya_Rematch
	msgbox Route215_Text_MayaPost, MSGBOX_AUTOCLOSE
	end

Route215_Text_MayaPost::
	.string "Pienso en Pokémon todo el día.\n"
	.string "Estaba muy segura, ¿sabes?$"

Route215_EventScript_Maya_Rematch::
	trainerbattle_rematch TRAINER_DEMETRIUS_SINNOH, Route215_Text_MayaIntro, Route215_Text_MayaDefeat
	msgbox Route215_Text_MayaPost, MSGBOX_AUTOCLOSE
	end

Route215_Text_MayaDefeat::
	.string "…Mi confianza está por los suelos.$"

Route215_Text_MayaIntro::
	.string "Voy a retar al Gimnasio de\n"
	.string "Ciudad Rocavelo. Pero antes…$"

Route215_EventScript_Craig::
	trainerbattle_single TRAINER_CHASE_SINNOH, Route215_Text_CraigIntro, Route215_Text_CraigDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route215_EventScript_Craig_Rematch
	msgbox Route215_Text_CraigPost, MSGBOX_AUTOCLOSE
	end

Route215_Text_CraigPost::
	.string "Seguir tus propias metas es más\n"
	.string "importante de lo que parece.\p"
	.string "Si copias las de otra persona,\n"
	.string "perderás tu identidad.$"

Route215_EventScript_Craig_Rematch::
	trainerbattle_rematch TRAINER_CHASE_SINNOH, Route215_Text_CraigIntro, Route215_Text_CraigDefeat
	msgbox Route215_Text_CraigPost, MSGBOX_AUTOCLOSE
	end

Route215_Text_CraigDefeat::
	.string "He perdido el ritmo por completo…$"

Route215_Text_CraigIntro::
	.string "Si combato ahora, ¿no perderé mi\n"
	.string "ritmo habitual?$"

Route215_EventScript_SNHoneyTree::
	lock
	setvar VAR_0x8004, 12
	special SinnohHoneyState
	goto_if_eq VAR_RESULT, 0, Route215_EventScript_SNHoneyTree_Fresh
	goto_if_eq VAR_RESULT, 2, Route215_EventScript_SNHoneyTree_Battle
	msgbox SN_HoneyTree_Text_Wait, MSGBOX_DEFAULT
	release
	end

Route215_EventScript_SNHoneyTree_Battle::
	setvar VAR_0x8004, 12
	special SinnohHoneyClear
	setwildbattle SPECIES_WURMPLE, 5
	special SinnohHoneyTreeMon
	msgbox SN_HoneyTree_Text_Mon, MSGBOX_DEFAULT
	closemessage
	dowildbattle
	release
	end

Route215_EventScript_SNHoneyTree_End::
	release
	end

Route215_EventScript_SNHoneyTree_Fresh::
	msgbox SN_HoneyTree_Text_Scent, MSGBOX_DEFAULT
	checkitem ITEM_HONEY
	goto_if_eq VAR_RESULT, FALSE, Route215_EventScript_SNHoneyTree_End
	msgbox SN_HoneyTree_Text_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route215_EventScript_SNHoneyTree_End
	removeitem ITEM_HONEY
	setvar VAR_0x8004, 12
	special SinnohHoneySlather
	msgbox SN_HoneyTree_Text_Done, MSGBOX_DEFAULT
	goto Route215_EventScript_SNHoneyTree_End

Route215_EventScript_PtSign1::
	msgbox Route215_Text_PtSign1, MSGBOX_SIGN
	end

Route215_Text_PtSign1::
	.string "Pueblo Caelestis - Pueblo Sosiego$"

Route215_EventScript_PtSign2::
	msgbox Route215_Text_PtSign2, MSGBOX_SIGN
	end

Route215_Text_PtSign2::
	.string "Ruta 215 - Ciudad Rocavelo$"

Route215_EventScript_PtSign3::
	msgbox Route215_Text_PtSign3, MSGBOX_SIGN
	end

Route215_Text_PtSign3::
	.string "CONSEJOS para ENTRENADORES:\n"
	.string "Los ataques de los POKéMON se\l"
	.string "clasifican en físicos o especiales.\p"
	.string "Un ataque físico se basa en el\n"
	.string "Ataque del POKéMON.\p"
	.string "Del mismo modo, uno especial se\n"
	.string "basa en el Ataque Especial.$"
