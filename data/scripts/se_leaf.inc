@ Super Emerald: Leaf, the Kanto rival.
@ She meets the player at the Vermilion dock after Prof. Oak's Kanto starter, waits at Indigo
@ Plateau with the eight Kanto badges and gives a last battle in Pallet Town after the League
@ rematch. Then she goes home to Viridian City. VAR_SE_LEAF_QUEST counts her lost battles and
@ she takes the starter that beats the player's (VAR_SE_KANTO_STARTER), as in FireRed / LeafGreen.

@ Called before Prof. Oak hands over the Kanto starter (VAR_0x8004 = species)
SE_EventScript_LeafStoreStarter::
	setvar VAR_SE_KANTO_STARTER, 3
	call_if_eq VAR_0x8004, SPECIES_BULBASAUR, SE_EventScript_LeafStarterBulbasaur
	call_if_eq VAR_0x8004, SPECIES_CHARMANDER, SE_EventScript_LeafStarterCharmander
	return

SE_EventScript_LeafStarterBulbasaur::
	setvar VAR_SE_KANTO_STARTER, 1
	return

SE_EventScript_LeafStarterCharmander::
	setvar VAR_SE_KANTO_STARTER, 2
	return

@ ---------------------------------------------------------------------------
@ Vermilion City
SE_EventScript_LeafVermilionScene::
	addobject LOCALID_VERMILION_SE_LEAF
	playse SE_PIN
	applymovement LOCALID_VERMILION_SE_LEAF, Common_Movement_ExclamationMark
	waitmovement 0
	goto SE_EventScript_LeafVermilionStart
	end

SE_EventScript_LeafVermilionTalk::
	lockall
	faceplayer
SE_EventScript_LeafVermilionStart::
	msgbox SE_Text_LeafVermilionIntro, MSGBOX_DEFAULT
	switch VAR_SE_KANTO_STARTER
	case 1, SE_EventScript_Leaf1Charizard
	case 2, SE_EventScript_Leaf1Blastoise
	trainerbattle_no_intro TRAINER_SE_LEAF_1_VENUSAUR, SE_Text_LeafVermilionDefeat
	goto SE_EventScript_LeafVermilionAfter
	end

SE_EventScript_Leaf1Charizard::
	trainerbattle_no_intro TRAINER_SE_LEAF_1_CHARIZARD, SE_Text_LeafVermilionDefeat
	goto SE_EventScript_LeafVermilionAfter
	end

SE_EventScript_Leaf1Blastoise::
	trainerbattle_no_intro TRAINER_SE_LEAF_1_BLASTOISE, SE_Text_LeafVermilionDefeat
	goto SE_EventScript_LeafVermilionAfter
	end

SE_EventScript_LeafVermilionAfter::
	msgbox SE_Text_LeafVermilionAfter, MSGBOX_DEFAULT
	setvar VAR_SE_LEAF_QUEST, 1
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_VERMILION_SE_LEAF
	fadescreenswapbuffers FADE_FROM_BLACK
	releaseall
	end

@ ---------------------------------------------------------------------------
@ Indigo Plateau
SE_EventScript_LeafIndigoTalk::
	lockall
	faceplayer
	msgbox SE_Text_LeafIndigoIntro, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_EventScript_LeafNotNow
	switch VAR_SE_KANTO_STARTER
	case 1, SE_EventScript_Leaf2Charizard
	case 2, SE_EventScript_Leaf2Blastoise
	trainerbattle_no_intro TRAINER_SE_LEAF_2_VENUSAUR, SE_Text_LeafIndigoDefeat
	goto SE_EventScript_LeafIndigoAfter
	end

SE_EventScript_Leaf2Charizard::
	trainerbattle_no_intro TRAINER_SE_LEAF_2_CHARIZARD, SE_Text_LeafIndigoDefeat
	goto SE_EventScript_LeafIndigoAfter
	end

SE_EventScript_Leaf2Blastoise::
	trainerbattle_no_intro TRAINER_SE_LEAF_2_BLASTOISE, SE_Text_LeafIndigoDefeat
	goto SE_EventScript_LeafIndigoAfter
	end

SE_EventScript_LeafIndigoAfter::
	msgbox SE_Text_LeafIndigoAfter, MSGBOX_DEFAULT
	setvar VAR_SE_LEAF_QUEST, 2
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_INDIGO_SE_LEAF
	fadescreenswapbuffers FADE_FROM_BLACK
	releaseall
	end

SE_EventScript_LeafNotNow::
	msgbox SE_Text_LeafNotNow, MSGBOX_DEFAULT
	releaseall
	end

@ ---------------------------------------------------------------------------
@ Pallet Town
SE_EventScript_LeafPalletTalk::
	lockall
	faceplayer
	msgbox SE_Text_LeafPalletIntro, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_EventScript_LeafNotNow
	switch VAR_SE_KANTO_STARTER
	case 1, SE_EventScript_Leaf3Charizard
	case 2, SE_EventScript_Leaf3Blastoise
	trainerbattle_no_intro TRAINER_SE_LEAF_3_VENUSAUR, SE_Text_LeafPalletDefeat
	goto SE_EventScript_LeafPalletAfter
	end

SE_EventScript_Leaf3Charizard::
	trainerbattle_no_intro TRAINER_SE_LEAF_3_CHARIZARD, SE_Text_LeafPalletDefeat
	goto SE_EventScript_LeafPalletAfter
	end

SE_EventScript_Leaf3Blastoise::
	trainerbattle_no_intro TRAINER_SE_LEAF_3_BLASTOISE, SE_Text_LeafPalletDefeat
	goto SE_EventScript_LeafPalletAfter
	end

SE_EventScript_LeafPalletAfter::
	msgbox SE_Text_LeafPalletAfter, MSGBOX_DEFAULT
	setvar VAR_SE_LEAF_QUEST, 3
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_PALLET_SE_LEAF
	fadescreenswapbuffers FADE_FROM_BLACK
	releaseall
	end

@ ---------------------------------------------------------------------------
@ Viridian City: Leaf's house
ViridianCity_EventScript_LeafHouseSign::
	msgbox ViridianCity_Text_LeafHouseSign, MSGBOX_SIGN
	end

ViridianCity_Leaf_House_EventScript_Dad::
	lock
	faceplayer
	goto_if_ge VAR_SE_LEAF_QUEST, 3, ViridianCity_Leaf_House_EventScript_DadHome
	msgbox ViridianCity_Leaf_House_Text_DadWaiting, MSGBOX_DEFAULT
	release
	end

ViridianCity_Leaf_House_EventScript_DadHome::
	msgbox ViridianCity_Leaf_House_Text_DadHome, MSGBOX_DEFAULT
	release
	end

ViridianCity_Leaf_House_EventScript_Leaf::
	msgbox ViridianCity_Leaf_House_Text_Leaf, MSGBOX_NPC
	end

@ ---------------------------------------------------------------------------
SE_Text_LeafVermilionIntro:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Hoja:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola! Así que tú eres\n"
	.string "quien esperaba el Prof. Oak.\p"
	.string "Soy Hoja, de Ciudad Verde. Hace\n"
	.string "años partí de Pueblo Paleta\l"
	.string "junto a Rojo y Azul.\p"
	.string "Rojo se fue a entrenar por ahí,\n"
	.string "y Azul dirige ahora el Gimnasio\l"
	.string "de Ciudad Verde.\p"
	.string "¡Pero yo sigo viajando por todo\n"
	.string "Kanto!\p"
	.string "Acabas de conseguir un inicial de\n"
	.string "Kanto, ¿no? ¡Deja que te enseñe\l"
	.string "hasta dónde puede llegar!$"

SE_Text_LeafVermilionDefeat:
	.string "Vaya… ¡Eres increíble de verdad!$"

SE_Text_LeafVermilionAfter:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Hoja:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Kanto tiene ocho Gimnasios.\n"
	.string "Consigue todas sus Medallas y te\l"
	.string "esperaré en la Meseta Añil.\p"
	.string "¡Nos vemos allí!$"

SE_Text_LeafIndigoIntro:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Hoja:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ahí estás! Las ocho\n"
	.string "Medallas de Kanto, tal como pensé.\p"
	.string "Antes de afrontar la Liga, veamos\n"
	.string "cuánto has crecido. ¿Todo listo?$"

SE_Text_LeafIndigoDefeat:
	.string "Eso es… ¡Ya estás a punto para\n"
	.string "la Liga!$"

SE_Text_LeafIndigoAfter:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Hoja:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Adelante, el Alto Mando\n"
	.string "te espera.\p"
	.string "Cuando acabes, pásate por Pueblo\n"
	.string "Paleta. Estaré allí.$"

SE_Text_LeafNotNow:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Hoja:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Vale! Vuelve cuando\n"
	.string "lo tengas todo listo.$"

SE_Text_LeafPalletIntro:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Hoja:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Campeón de Kanto…\n"
	.string "Rojo y Azul alucinarían.\p"
	.string "Aquí empezó mi viaje. Un último\n"
	.string "combate, en este lugar. ¿Vamos?$"

SE_Text_LeafPalletDefeat:
	.string "Lo he dado todo… ¡Gracias!$"

SE_Text_LeafPalletAfter:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Hoja:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Creo que ya va siendo\n"
	.string "hora de volver a casa un tiempo.\l"
	.string "Mi padre me echará de menos.\p"
	.string "Si algún día pasas por Ciudad\n"
	.string "Verde, ¡ven a saludar!$"

ViridianCity_Text_LeafHouseSign:
	.string "Casa de Hoja$"

ViridianCity_Leaf_House_Text_DadWaiting:
	.string "Hace años, mi hija partió de viaje\n"
	.string "con dos chicos de Pueblo Paleta.\p"
	.string "Todavía no ha vuelto a casa. Anda\n"
	.string "por algún lugar de Kanto,\l"
	.string "viajando y combatiendo.\p"
	.string "Si te la encuentras, dile que su\n"
	.string "padre la echa de menos. ¡Ja, ja!$"

ViridianCity_Leaf_House_Text_DadHome:
	.string "¡Por fin ha vuelto Hoja a casa! El\n"
	.string "hogar vuelve a llenarse de vida.\p"
	.string "Dice que la venciste en buena lid.\n"
	.string "¡Gracias por traerla de vuelta!$"

ViridianCity_Leaf_House_Text_Leaf:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Hoja:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Qué alegría verte! Mi padre\n"
	.string "aún no se cree que haya vuelto.\p"
	.string "Seguro que Rojo sigue entrenando\n"
	.string "en el Monte Plateado. ¡Hay cosas\l"
	.string "que nunca cambian!$"
