@ Super Emerald: new Hoenn story scenes (AUDIT pass 57). The rival in Mossdeep City (after HM08 Dive)
@ and at the Victory Road entrance in Ever Grande City (eight badges, one last battle).

SE_EventScript_MossdeepRival::
	lock
	faceplayer
	checkplayergender
	goto_if_eq VAR_RESULT, FEMALE, SE_EventScript_MossdeepBrendan
	playbgm MUS_ENCOUNTER_MAY, TRUE
	msgbox SE_Text_MossdeepMay, MSGBOX_DEFAULT
	giveitem ITEM_DIVE_BALL, 5
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_MossdeepRivalBagFull
	msgbox SE_Text_MossdeepMayAfter, MSGBOX_DEFAULT
	goto SE_EventScript_MossdeepRivalLeave

SE_EventScript_MossdeepBrendan::
	playbgm MUS_ENCOUNTER_BRENDAN, TRUE
	msgbox SE_Text_MossdeepBrendan, MSGBOX_DEFAULT
	giveitem ITEM_DIVE_BALL, 5
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_MossdeepRivalBagFull
	msgbox SE_Text_MossdeepBrendanAfter, MSGBOX_DEFAULT
SE_EventScript_MossdeepRivalLeave::
	setflag FLAG_SE_HOENN_RIVAL_MOSSDEEP
	goto SE_EventScript_RivalFlyAway

SE_EventScript_MossdeepRivalBagFull::
	msgbox gText_TooBadBagIsFull, MSGBOX_DEFAULT
	savebgm MUS_DUMMY
	fadedefaultbgm
	release
	end

SE_EventScript_RivalFlyAway::
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	delay 50
	setfieldeffectargument 0, 1
	dofieldeffect FLDEFF_NPCFLY_OUT
	delay 15
	removeobject VAR_LAST_TALKED
	waitfieldeffect FLDEFF_NPCFLY_OUT
	savebgm MUS_DUMMY
	fadedefaultbgm
	release
	end

SE_EventScript_EverGrandeRival::
	lock
	faceplayer
	checkplayergender
	goto_if_eq VAR_RESULT, FEMALE, SE_EventScript_EverGrandeBrendan
	playbgm MUS_ENCOUNTER_MAY, TRUE
	msgbox SE_Text_EverGrandeMay, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_EventScript_EverGrandeMayNotYet
	switch VAR_STARTER_MON
	case 1, SE_EventScript_EverGrandeMayTorchic
	case 2, SE_EventScript_EverGrandeMayMudkip
	trainerbattle_no_intro TRAINER_SE_MAY_EVERGRANDE_TREECKO, SE_Text_EverGrandeMayDefeat
	goto SE_EventScript_EverGrandeMayWon
SE_EventScript_EverGrandeMayTorchic::
	trainerbattle_no_intro TRAINER_SE_MAY_EVERGRANDE_TORCHIC, SE_Text_EverGrandeMayDefeat
	goto SE_EventScript_EverGrandeMayWon
SE_EventScript_EverGrandeMayMudkip::
	trainerbattle_no_intro TRAINER_SE_MAY_EVERGRANDE_MUDKIP, SE_Text_EverGrandeMayDefeat
SE_EventScript_EverGrandeMayWon::
	msgbox SE_Text_EverGrandeMayAfter, MSGBOX_DEFAULT
	setflag FLAG_SE_HOENN_RIVAL_EVERGRANDE
	goto SE_EventScript_RivalFlyAway

SE_EventScript_EverGrandeMayNotYet::
	msgbox SE_Text_EverGrandeMayNotYet, MSGBOX_DEFAULT
	savebgm MUS_DUMMY
	fadedefaultbgm
	release
	end

SE_EventScript_EverGrandeBrendan::
	playbgm MUS_ENCOUNTER_BRENDAN, TRUE
	msgbox SE_Text_EverGrandeBrendan, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_EventScript_EverGrandeBrendanNotYet
	switch VAR_STARTER_MON
	case 1, SE_EventScript_EverGrandeBrendanTorchic
	case 2, SE_EventScript_EverGrandeBrendanMudkip
	trainerbattle_no_intro TRAINER_SE_BRENDAN_EVERGRANDE_TREECKO, SE_Text_EverGrandeBrendanDefeat
	goto SE_EventScript_EverGrandeBrendanWon
SE_EventScript_EverGrandeBrendanTorchic::
	trainerbattle_no_intro TRAINER_SE_BRENDAN_EVERGRANDE_TORCHIC, SE_Text_EverGrandeBrendanDefeat
	goto SE_EventScript_EverGrandeBrendanWon
SE_EventScript_EverGrandeBrendanMudkip::
	trainerbattle_no_intro TRAINER_SE_BRENDAN_EVERGRANDE_MUDKIP, SE_Text_EverGrandeBrendanDefeat
SE_EventScript_EverGrandeBrendanWon::
	msgbox SE_Text_EverGrandeBrendanAfter, MSGBOX_DEFAULT
	setflag FLAG_SE_HOENN_RIVAL_EVERGRANDE
	goto SE_EventScript_RivalFlyAway

SE_EventScript_EverGrandeBrendanNotYet::
	msgbox SE_Text_EverGrandeBrendanNotYet, MSGBOX_DEFAULT
	savebgm MUS_DUMMY
	fadedefaultbgm
	release
	end

SE_Text_MossdeepMay:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Aura:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡{PLAYER}{KUN}! ¿Es verdad?\n"
	.string "¿Detuviste al Equipo Magma en el\l"
	.string "Centro Espacial?\p"
	.string "Guau… Qué fuerte te has hecho\n"
	.string "desde Villa Raíz.\p"
	.string "Mi padre quiere que estudie los\n"
	.string "Pokémon que viven bajo el mar.\p"
	.string "Pero con Buceo llegarás antes.\n"
	.string "¡Toma estas Buceo Balls!$"

SE_Text_MossdeepMayAfter:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Aura:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Las Buceo Balls van mejor\n"
	.string "con Pokémon que ves bajo el agua.\p"
	.string "El mar cerca de Arrecípolis se ve\n"
	.string "raro últimamente… ¡Ten cuidado!$"

SE_Text_MossdeepBrendan:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Bruno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Eh, {PLAYER}!\n"
	.string "¿Así que detuviste al Equipo Magma\l"
	.string "en el Centro Espacial?\p"
	.string "Je… Al parecer, ahora me superas\n"
	.string "en fuerza.\p"
	.string "Mi padre me tiene estudiando los\n"
	.string "Pokémon que viven bajo el mar.\p"
	.string "Pero tienes Buceo, así que me\n"
	.string "ganarás ahí abajo. ¡Toma esto!$"

SE_Text_MossdeepBrendanAfter:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Bruno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Las Buceo Balls van mejor\n"
	.string "con Pokémon que ves bajo el agua.\p"
	.string "El mar cerca de Arrecípolis se ve\n"
	.string "raro últimamente. ¡Ten cuidado!$"

SE_Text_EverGrandeMay:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Aura:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡{PLAYER}{KUN}!\n"
	.string "Sabía que vendrías por aquí.\p"
	.string "Ocho Medallas… ¡Vas a desafiar\n"
	.string "a la Liga Pokémon!\p"
	.string "Antes de entrar en Calle Victoria,\n"
	.string "¿combates conmigo una última vez?$"

SE_Text_EverGrandeMayNotYet:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Aura:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oh… Pues cura a tu equipo\n"
	.string "y vuelve. ¡Te espero aquí mismo!$"

SE_Text_EverGrandeMayDefeat:
	.string "… … … … … …\p"
	.string "Lo tienes todo a punto, {PLAYER}{KUN}.\n"
	.string "Sin ninguna duda.$"

SE_Text_EverGrandeMayAfter:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Aura:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} En la Ruta 103 era yo\n"
	.string "quien te enseñaba a ti…\p"
	.string "¡Y mírate ahora! Ve a enseñar al\n"
	.string "Alto Mando lo que sabes hacer.\p"
	.string "¡Te animaré desde Villa Raíz!$"

SE_Text_EverGrandeBrendan:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Bruno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ya era hora de que\n"
	.string "llegaras, {PLAYER}.\p"
	.string "¿Ocho Medallas? Así que vas a\n"
	.string "desafiar a la Liga de verdad.\p"
	.string "Antes de entrar en Calle Victoria,\n"
	.string "lucha conmigo una vez más. ¿Vamos?$"

SE_Text_EverGrandeBrendanNotYet:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Bruno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Aún no? Vale. Cúrate.\n"
	.string "No me voy a ningún sitio.$"

SE_Text_EverGrandeBrendanDefeat:
	.string "…Sí. Me lo imaginaba.\p"
	.string "Eres increíble, {PLAYER}.$"

SE_Text_EverGrandeBrendanAfter:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Bruno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Te llevaba ventaja y aun\n"
	.string "así me dejaste atrás.\p"
	.string "Más te vale ganar. ¡No me hagas\n"
	.string "quedar mal ahí dentro!\p"
	.string "Te esperaré en Villa Raíz.$"
