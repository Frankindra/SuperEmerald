Route208_sinnoh_MapScripts::
	.byte 0


Route208_EventScript_Robert::
	trainerbattle_single TRAINER_EDGAR_SINNOH, Route208_Text_RobertIntro, Route208_Text_RobertDefeat
	msgbox Route208_Text_RobertPost, MSGBOX_AUTOCLOSE
	end

Route208_Text_RobertPost::
	.string "¡Vaya, eres impresionante!\p"
	.string "Supongo que en los combates da\n"
	.string "igual ser joven o mayor.$"

Route208_Text_RobertDefeat::
	.string "¡Madre mía, todo un hombrón como yo\n"
	.string "vencido por alguien tan joven!$"

Route208_Text_RobertIntro::
	.string "¡Gajajaja! ¡Si aún eres muy joven!\p"
	.string "¿Cómo pretendes vencer a un hombrón\n"
	.string "como yo?$"

Route208_EventScript_Alexander::
	trainerbattle_single TRAINER_ALBERT_SINNOH, Route208_Text_AlexanderIntro, Route208_Text_AlexanderDefeat
	msgbox Route208_Text_AlexanderPost, MSGBOX_AUTOCLOSE
	end

Route208_Text_AlexanderPost::
	.string "¡Un buen consejo del Hombre Eco!\p"
	.string "Si no sabes adónde ir, ¡consulta\n"
	.string "el MAPA!$"

Route208_Text_AlexanderDefeat::
	.string "Ohh… Yo… Yodelay…$"

Route208_Text_AlexanderIntro::
	.string "¡Me llaman el Hombre Eco! ¡Combate\n"
	.string "conmigo! ¡Yajuuu!$"

Route208_EventScript_Jonathan::
	trainerbattle_single TRAINER_KINDRA_SINNOH, Route208_Text_JonathanIntro, Route208_Text_JonathanDefeat
	msgbox Route208_Text_JonathanPost, MSGBOX_AUTOCLOSE
	end

Route208_Text_JonathanPost::
	.string "Ay… Ahora tengo aún más hambre…\n"
	.string "Igual me zampo unas Bayas…\p"
	.string "Qué asco, ¿no? ¿Qué soy yo,\n"
	.string "un Pokémon?$"

Route208_Text_JonathanDefeat::
	.string "Nos moríamos de hambre y ahora\n"
	.string "también nos morimos por ganar…$"

Route208_Text_JonathanIntro::
	.string "Si te gano, ¿compartirás algo de\n"
	.string "comida conmigo?$"

Route208_EventScript_Kyle::
	trainerbattle_single TRAINER_TAMMY_SINNOH, Route208_Text_KyleIntro, Route208_Text_KyleDefeat
	msgbox Route208_Text_KylePost, MSGBOX_AUTOCLOSE
	end

Route208_Text_KylePost::
	.string "Está claro que mis Pokémon y yo\n"
	.string "debemos entrenar más duro.\p"
	.string "Oye, si tienes un BUSCAPELEAS,\n"
	.string "úsalo bien.\p"
	.string "No hay nada como repetir combates\n"
	.string "para fortalecer a tus Pokémon.$"

Route208_Text_KyleDefeat::
	.string "Nos han pulverizado…$"

Route208_Text_KyleIntro::
	.string "¡Este karateka te va a pulverizar!$"

Route208_EventScript_Cody::
	trainerbattle_single TRAINER_TASHA_SINNOH, Route208_Text_CodyIntro, Route208_Text_CodyDefeat
	msgbox Route208_Text_CodyPost, MSGBOX_AUTOCLOSE
	end

Route208_Text_CodyPost::
	.string "Necesitas una CAÑA BUENA si quieres\n"
	.string "atrapar buenos Pokémon.$"

Route208_Text_CodyDefeat::
	.string "Contenerse es mi palabra favorita.\n"
	.string "Vamos… evitar aplastar al rival.$"

Route208_Text_CodyIntro::
	.string "Mujiji… ¡Te voy a pescar de lleno!$"

Route208_EventScript_Hannah::
	trainerbattle_single TRAINER_NAOMI_SINNOH, Route208_Text_HannahIntro, Route208_Text_HannahDefeat
	msgbox Route208_Text_HannahPost, MSGBOX_AUTOCLOSE
	end

Route208_Text_HannahPost::
	.string "Tus Pokémon y tú tenéis muchísima\n"
	.string "energía.\p"
	.string "Creo que también se os darían bien\n"
	.string "los concursos.$"

Route208_Text_HannahDefeat::
	.string "Oh, nos habéis superado.$"

Route208_Text_HannahIntro::
	.string "Oh, ¿quieres combatir?\p"
	.string "Pensaba ir a un concurso, pero\n"
	.string "vencerte no me llevará nada…$"

Route208_EventScript_William::
	trainerbattle_single TRAINER_MELISSA_SINNOH, Route208_Text_WilliamIntro, Route208_Text_WilliamDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route208_EventScript_William_Rematch
	msgbox Route208_Text_WilliamPost, MSGBOX_AUTOCLOSE
	end

Route208_Text_WilliamPost::
	.string "¡Ese combate será sin duda una obra\n"
	.string "maestra de la pintura!\p"
	.string "Lo titularé…\p"
	.string "“¡Mi Pokémon es combate”!$"

Route208_EventScript_William_Rematch::
	trainerbattle_rematch TRAINER_MELISSA_SINNOH, Route208_Text_WilliamIntro, Route208_Text_WilliamDefeat
	msgbox Route208_Text_WilliamPost, MSGBOX_AUTOCLOSE
	end

Route208_Text_WilliamDefeat::
	.string "¡Magnífico! ¡Reboso inspiración!$"

Route208_Text_WilliamIntro::
	.string "¡Tú y yo!\p"
	.string "¡Creemos una escena! ¡Un fantástico\n"
	.string "cuadro de combate!$"

Route208_EventScript_PtNpc1::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_ROUTE208_ODD_KEYSTONE, Route208_EventScript_PtNpc1_Received
	msgbox Route208_Text_PtNpc1, MSGBOX_DEFAULT
	giveitem ITEM_ODD_KEYSTONE, 1
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_ROUTE208_ODD_KEYSTONE
	release
	end

Route208_Text_PtNpc1::
	.string "…No digas ni pío. Solo tómala.$"

Route208_EventScript_PtNpc1_Received::
	msgbox Route208_Text_PtNpc1_Received, MSGBOX_DEFAULT
	release
	end

Route208_Text_PtNpc1_Received::
	.string "¡Ve a la Ruta 209!\p"
	.string "¡Coloca esa PIEDRA ESPÍRITU en el\n"
	.string "pilar de piedra en ruinas de allí!$"

Route208_EventScript_SNHoneyTree::
	lock
	setvar VAR_0x8004, 5
	special SinnohHoneyState
	goto_if_eq VAR_RESULT, 0, Route208_EventScript_SNHoneyTree_Fresh
	goto_if_eq VAR_RESULT, 2, Route208_EventScript_SNHoneyTree_Battle
	msgbox SN_HoneyTree_Text_Wait, MSGBOX_DEFAULT
	release
	end

Route208_EventScript_SNHoneyTree_Battle::
	setvar VAR_0x8004, 5
	special SinnohHoneyClear
	setwildbattle SPECIES_WURMPLE, 5
	special SinnohHoneyTreeMon
	msgbox SN_HoneyTree_Text_Mon, MSGBOX_DEFAULT
	closemessage
	dowildbattle
	release
	end

Route208_EventScript_SNHoneyTree_End::
	release
	end

Route208_EventScript_SNHoneyTree_Fresh::
	msgbox SN_HoneyTree_Text_Scent, MSGBOX_DEFAULT
	checkitem ITEM_HONEY
	goto_if_eq VAR_RESULT, FALSE, Route208_EventScript_SNHoneyTree_End
	msgbox SN_HoneyTree_Text_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route208_EventScript_SNHoneyTree_End
	removeitem ITEM_HONEY
	setvar VAR_0x8004, 5
	special SinnohHoneySlather
	msgbox SN_HoneyTree_Text_Done, MSGBOX_DEFAULT
	goto Route208_EventScript_SNHoneyTree_End

Route208_EventScript_PtSign1::
	msgbox Route208_Text_PtSign1, MSGBOX_SIGN
	end

Route208_Text_PtSign1::
	.string "Ruta 208 - Ciudad Corazón$"

Route208_EventScript_PtSign2::
	msgbox Route208_Text_PtSign2, MSGBOX_SIGN
	end

Route208_Text_PtSign2::
	.string "Casa del Bayólogo\n"
	.string "¡Bayas gratis!$"

Route208_EventScript_PtSign3::
	msgbox Route208_Text_PtSign3, MSGBOX_SIGN
	end

Route208_Text_PtSign3::
	.string "Ruta 208 - Monte Corona$"

Route208_EventScript_PtSign4::
	msgbox Route208_Text_PtSign4, MSGBOX_SIGN
	end

Route208_Text_PtSign4::
	.string "PISTAS ENTRENADOR Tras plantar una\n"
	.string "Baya, observa el color del suelo.\p"
	.string "Si la tierra está oscura, significa\n"
	.string "que tiene bastante humedad.\p"
	.string "Si tiene un color más claro, riégala\n"
	.string "con tu Psyduckregadera.$"
