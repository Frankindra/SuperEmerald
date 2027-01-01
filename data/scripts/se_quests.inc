@ Super Emerald: side quests that link the four regions together.
@  - Wally's journey: Ecruteak City -> Celadon City -> Hearthome City (VAR_SE_WALLY_QUEST)
@  - Steven's journey: Ruins of Alph -> Pewter City -> Oreburgh City (VAR_SE_STEVEN_QUEST)
@  - Pokemon requests: researchers in the Goldenrod, Celadon and Hearthome Pokemon Centers
@ The quest characters use FLAG_SE_QUEST_* flags, which are never set: IsObjectTemplateHidden
@ shows each of them only at its own quest stage.

SE_EventScript_QuestBagFull::
	msgbox SE_Text_QuestBagFull, MSGBOX_DEFAULT
	release
	end

SE_EventScript_QuestLeave::
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject VAR_LAST_TALKED
	fadescreenswapbuffers FADE_FROM_BLACK
	release
	end

@ ---------------------------------------------------------------------------
@ Wally
@ ---------------------------------------------------------------------------
SE_EventScript_WallyJohto::
	lock
	faceplayer
	msgbox SE_Text_WallyJohto, MSGBOX_DEFAULT
	call SE_EventScript_WallyMysticTicket
	setvar VAR_SE_WALLY_QUEST, 1
	goto SE_EventScript_QuestLeave

SE_EventScript_WallyKanto::
	lock
	faceplayer
	call SE_EventScript_WallyMysticTicket
	goto_if_defeated TRAINER_SE_WALLY_KANTO, SE_EventScript_WallyKanto_Reward
	msgbox SE_Text_WallyKanto, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_EventScript_WallyNotNow
	cleartrainerflag TRAINER_SE_WALLY_KANTO
	trainerbattle_no_intro TRAINER_SE_WALLY_KANTO, SE_Text_WallyKantoDefeat
SE_EventScript_WallyKanto_Reward::
	msgbox SE_Text_WallyKantoAfter, MSGBOX_DEFAULT
	giveitem ITEM_PP_MAX, 3
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	msgbox SE_Text_WallyKantoBye, MSGBOX_DEFAULT
	setvar VAR_SE_WALLY_QUEST, 2
	goto SE_EventScript_QuestLeave

SE_EventScript_WallySinnoh::
	lock
	faceplayer
	call SE_EventScript_WallyMysticTicket
	goto_if_defeated TRAINER_SE_WALLY_SINNOH, SE_EventScript_WallySinnoh_Reward
	goto_if_unset FLAG_SE_SINNOH_LEAGUE_CLEARED, SE_EventScript_WallySinnohWait
	msgbox SE_Text_WallySinnoh, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_EventScript_WallyNotNow
	cleartrainerflag TRAINER_SE_WALLY_SINNOH
	trainerbattle_no_intro TRAINER_SE_WALLY_SINNOH, SE_Text_WallySinnohDefeat
SE_EventScript_WallySinnoh_Reward::
	msgbox SE_Text_WallySinnohAfter, MSGBOX_DEFAULT
	giveitem ITEM_ABILITY_PATCH
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	msgbox SE_Text_WallySinnohBye, MSGBOX_DEFAULT
	setvar VAR_SE_WALLY_QUEST, 3
	goto SE_EventScript_QuestLeave

SE_EventScript_WallySinnohWait::
	msgbox SE_Text_WallySinnohWait, MSGBOX_DEFAULT
	release
	end

SE_EventScript_WallyNotNow::
	msgbox SE_Text_WallyNotNow, MSGBOX_DEFAULT
	release
	end

@ ---------------------------------------------------------------------------
@ Steven
@ ---------------------------------------------------------------------------
SE_EventScript_StevenJohto::
	lock
	faceplayer
	msgbox SE_Text_StevenJohto, MSGBOX_DEFAULT
	giveitem ITEM_ABILITY_CAPSULE
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	msgbox SE_Text_StevenJohtoBye, MSGBOX_DEFAULT
	setvar VAR_SE_STEVEN_QUEST, 1
	goto SE_EventScript_QuestLeave

SE_EventScript_StevenKanto::
	lock
	faceplayer
	msgbox SE_Text_StevenKanto, MSGBOX_DEFAULT
	giveitem ITEM_RARE_CANDY, 5
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	msgbox SE_Text_StevenKantoBye, MSGBOX_DEFAULT
	setvar VAR_SE_STEVEN_QUEST, 2
	goto SE_EventScript_QuestLeave

SE_EventScript_StevenSinnoh::
	lock
	faceplayer
	goto_if_defeated TRAINER_SE_STEVEN_SINNOH, SE_EventScript_StevenSinnoh_Reward
	goto_if_unset FLAG_SE_SINNOH_LEAGUE_CLEARED, SE_EventScript_StevenSinnohWait
	msgbox SE_Text_StevenSinnoh, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_EventScript_StevenNotNow
	cleartrainerflag TRAINER_SE_STEVEN_SINNOH
	trainerbattle_no_intro TRAINER_SE_STEVEN_SINNOH, SE_Text_StevenSinnohDefeat
SE_EventScript_StevenSinnoh_Reward::
	msgbox SE_Text_StevenSinnohAfter, MSGBOX_DEFAULT
	giveitem ITEM_METAGROSSITE
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	msgbox SE_Text_StevenSinnohBye, MSGBOX_DEFAULT
	setvar VAR_SE_STEVEN_QUEST, 3
	goto SE_EventScript_QuestLeave

SE_EventScript_StevenSinnohWait::
	msgbox SE_Text_StevenSinnohWait, MSGBOX_DEFAULT
	release
	end

SE_EventScript_StevenNotNow::
	msgbox SE_Text_StevenNotNow, MSGBOX_DEFAULT
	release
	end

@ ---------------------------------------------------------------------------
@ Pokemon requests. VAR_0x8004/VAR_0x8005 = the two species that count.
@ ---------------------------------------------------------------------------
SE_EventScript_RequestCheck::
	checkspecies VAR_0x8004
	goto_if_eq VAR_RESULT, TRUE, SE_EventScript_RequestHas
	checkspecies VAR_0x8005
	goto_if_eq VAR_RESULT, TRUE, SE_EventScript_RequestHas
	setvar VAR_RESULT, FALSE
	return
SE_EventScript_RequestHas::
	setvar VAR_RESULT, TRUE
	return

@ Goldenrod: Pokemon from Hoenn
SE_EventScript_RequestJohto::
	lock
	faceplayer
	goto_if_ge VAR_SE_REQUEST_JOHTO, 3, SE_EventScript_RequestJohtoDone
	goto_if_ge VAR_SE_REQUEST_JOHTO, 1, SE_EventScript_RequestJohtoNext
	msgbox SE_Text_RequestJohtoIntro, MSGBOX_DEFAULT
	setflag FLAG_SE_JOURNAL_REQ_JOHTO
SE_EventScript_RequestJohtoNext::
	switch VAR_SE_REQUEST_JOHTO
	case 0, SE_EventScript_RequestJohto0
	case 1, SE_EventScript_RequestJohto1
	case 2, SE_EventScript_RequestJohto2
SE_EventScript_RequestJohto0::
	setvar VAR_0x8004, SPECIES_WINGULL
	setvar VAR_0x8005, SPECIES_PELIPPER
	msgbox SE_Text_RequestJohto0, MSGBOX_DEFAULT
	call SE_EventScript_RequestCheck
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_RequestNotYet
	msgbox SE_Text_RequestThanks, MSGBOX_DEFAULT
	giveitem ITEM_RARE_CANDY, 3
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	setvar VAR_SE_REQUEST_JOHTO, 1
	goto SE_EventScript_RequestMore
SE_EventScript_RequestJohto1::
	setvar VAR_0x8004, SPECIES_SPINDA
	setvar VAR_0x8005, SPECIES_SPINDA
	msgbox SE_Text_RequestJohto1, MSGBOX_DEFAULT
	call SE_EventScript_RequestCheck
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_RequestNotYet
	msgbox SE_Text_RequestThanks, MSGBOX_DEFAULT
	giveitem ITEM_PP_UP, 3
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	setvar VAR_SE_REQUEST_JOHTO, 2
	goto SE_EventScript_RequestMore
SE_EventScript_RequestJohto2::
	setvar VAR_0x8004, SPECIES_ABSOL
	setvar VAR_0x8005, SPECIES_ABSOL
	msgbox SE_Text_RequestJohto2, MSGBOX_DEFAULT
	call SE_EventScript_RequestCheck
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_RequestNotYet
	msgbox SE_Text_RequestThanksLast, MSGBOX_DEFAULT
	giveitem ITEM_ABILITY_CAPSULE
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	setvar VAR_SE_REQUEST_JOHTO, 3
SE_EventScript_RequestJohtoDone::
	msgbox SE_Text_RequestJohtoDone, MSGBOX_DEFAULT
	release
	end

@ Celadon: Pokemon from Johto
SE_EventScript_RequestKanto::
	lock
	faceplayer
	goto_if_ge VAR_SE_REQUEST_KANTO, 3, SE_EventScript_RequestKantoDone
	goto_if_ge VAR_SE_REQUEST_KANTO, 1, SE_EventScript_RequestKantoNext
	msgbox SE_Text_RequestKantoIntro, MSGBOX_DEFAULT
	setflag FLAG_SE_JOURNAL_REQ_KANTO
SE_EventScript_RequestKantoNext::
	switch VAR_SE_REQUEST_KANTO
	case 0, SE_EventScript_RequestKanto0
	case 1, SE_EventScript_RequestKanto1
	case 2, SE_EventScript_RequestKanto2
SE_EventScript_RequestKanto0::
	setvar VAR_0x8004, SPECIES_GIRAFARIG
	setvar VAR_0x8005, SPECIES_FARIGIRAF
	msgbox SE_Text_RequestKanto0, MSGBOX_DEFAULT
	call SE_EventScript_RequestCheck
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_RequestNotYet
	msgbox SE_Text_RequestThanks, MSGBOX_DEFAULT
	giveitem ITEM_RARE_CANDY, 3
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	setvar VAR_SE_REQUEST_KANTO, 1
	goto SE_EventScript_RequestMore
SE_EventScript_RequestKanto1::
	setvar VAR_0x8004, SPECIES_SNEASEL
	setvar VAR_0x8005, SPECIES_WEAVILE
	msgbox SE_Text_RequestKanto1, MSGBOX_DEFAULT
	call SE_EventScript_RequestCheck
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_RequestNotYet
	msgbox SE_Text_RequestThanks, MSGBOX_DEFAULT
	giveitem ITEM_PP_MAX, 2
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	setvar VAR_SE_REQUEST_KANTO, 2
	goto SE_EventScript_RequestMore
SE_EventScript_RequestKanto2::
	setvar VAR_0x8004, SPECIES_MANTINE
	setvar VAR_0x8005, SPECIES_MANTYKE
	msgbox SE_Text_RequestKanto2, MSGBOX_DEFAULT
	call SE_EventScript_RequestCheck
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_RequestNotYet
	msgbox SE_Text_RequestThanksLast, MSGBOX_DEFAULT
	giveitem ITEM_ABILITY_PATCH
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	setvar VAR_SE_REQUEST_KANTO, 3
SE_EventScript_RequestKantoDone::
	msgbox SE_Text_RequestKantoDone, MSGBOX_DEFAULT
	release
	end

@ Hearthome: Pokemon from Kanto
SE_EventScript_RequestSinnoh::
	lock
	faceplayer
	goto_if_ge VAR_SE_REQUEST_SINNOH, 3, SE_EventScript_RequestSinnohDone
	goto_if_ge VAR_SE_REQUEST_SINNOH, 1, SE_EventScript_RequestSinnohNext
	msgbox SE_Text_RequestSinnohIntro, MSGBOX_DEFAULT
	setflag FLAG_SE_JOURNAL_REQ_SINNOH
SE_EventScript_RequestSinnohNext::
	switch VAR_SE_REQUEST_SINNOH
	case 0, SE_EventScript_RequestSinnoh0
	case 1, SE_EventScript_RequestSinnoh1
	case 2, SE_EventScript_RequestSinnoh2
SE_EventScript_RequestSinnoh0::
	setvar VAR_0x8004, SPECIES_TAUROS
	setvar VAR_0x8005, SPECIES_TAUROS
	msgbox SE_Text_RequestSinnoh0, MSGBOX_DEFAULT
	call SE_EventScript_RequestCheck
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_RequestNotYet
	msgbox SE_Text_RequestThanks, MSGBOX_DEFAULT
	giveitem ITEM_RARE_CANDY, 5
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	setvar VAR_SE_REQUEST_SINNOH, 1
	goto SE_EventScript_RequestMore
SE_EventScript_RequestSinnoh1::
	setvar VAR_0x8004, SPECIES_KANGASKHAN
	setvar VAR_0x8005, SPECIES_KANGASKHAN
	msgbox SE_Text_RequestSinnoh1, MSGBOX_DEFAULT
	call SE_EventScript_RequestCheck
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_RequestNotYet
	msgbox SE_Text_RequestThanks, MSGBOX_DEFAULT
	giveitem ITEM_GOLD_BOTTLE_CAP
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	setvar VAR_SE_REQUEST_SINNOH, 2
	goto SE_EventScript_RequestMore
SE_EventScript_RequestSinnoh2::
	setvar VAR_0x8004, SPECIES_CHANSEY
	setvar VAR_0x8005, SPECIES_BLISSEY
	msgbox SE_Text_RequestSinnoh2, MSGBOX_DEFAULT
	call SE_EventScript_RequestCheck
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_RequestNotYet
	msgbox SE_Text_RequestThanksLast, MSGBOX_DEFAULT
	giveitem ITEM_MASTER_BALL
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	setvar VAR_SE_REQUEST_SINNOH, 3
SE_EventScript_RequestSinnohDone::
	msgbox SE_Text_RequestSinnohDone, MSGBOX_DEFAULT
	release
	end

SE_EventScript_RequestNotYet::
	msgbox SE_Text_RequestNotYet, MSGBOX_DEFAULT
	release
	end

SE_EventScript_RequestMore::
	msgbox SE_Text_RequestMore, MSGBOX_DEFAULT
	release
	end

@ ---------------------------------------------------------------------------
@ Texts
@ ---------------------------------------------------------------------------
SE_Text_QuestBagFull:
	.string "Vaya, tienes la Mochila llena.\n"
	.string "¡Haz algo de sitio y vuelve!$"

SE_Text_WallyJohto:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Blasco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡{PLAYER}! ¡No me lo creo!\n"
	.string "¡Campeón de Hoenn, aquí en Johto!\p"
	.string "Tras ganarme en la Calle Victoria,\n"
	.string "decidí salir a ver mundo también.\p"
	.string "En Ciudad Iris dicen que en estas\n"
	.string "torres vivieron Pokémon\l"
	.string "legendarios…\p"
	.string "A Gallade y a mí nos queda mucho\n"
	.string "por aprender. Iré al este, a Kanto.\p"
	.string "Cuando volvamos a vernos, ¡quiero\n"
	.string "enseñarte cuánto hemos mejorado!$"

SE_Text_WallyKanto:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Blasco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡{PLAYER}! Sabía que\n"
	.string "vendrías a Kanto tras ganar la LIGA\l"
	.string "de Johto. ¡Todos hablan de ello!\p"
	.string "He estado entrenando en las rutas\n"
	.string "de Ciudad Azulona. ¿Combatimos?$"

SE_Text_WallyKantoDefeat:
	.string "Sigues estando muy por delante…$"

SE_Text_WallyKantoAfter:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Blasco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ja, ja… Volví a perder,\n"
	.string "pero estuve más cerca, ¿verdad?\p"
	.string "En Ciudad Iris solo atacaba. Aquí\n"
	.string "aprendí a cambiar y a esperar el\l"
	.string "momento oportuno.\p"
	.string "Toma, quédatelos. Ayudaron mucho\n"
	.string "a mi equipo mientras entrenaba.$"

SE_Text_WallyKantoBye:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Blasco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Dicen que muy al norte\n"
	.string "hay una región llamada Sinnoh.\p"
	.string "Iré a entrenar allí. ¡Nos vemos en\n"
	.string "Ciudad Corazón, {PLAYER}!$"

SE_Text_WallySinnohWait:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Blasco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡{PLAYER}! ¡Tú también\n"
	.string "has llegado a Sinnoh!\p"
	.string "Quiero que nuestro próximo combate\n"
	.string "sea el mejor de todos.\p"
	.string "Vuelve cuando hayas ganado la\n"
	.string "LIGA de Sinnoh, ¿vale?$"

SE_Text_WallySinnoh:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Blasco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Has ganado la LIGA de\n"
	.string "Sinnoh! ¿Recuerdas nuestro primer\l"
	.string "viaje juntos?\p"
	.string "Cuando nos conocimos, ni siquiera\n"
	.string "podía atrapar un Pokémon solo.\p"
	.string "Mi equipo y yo ya estamos listos.\n"
	.string "¡{PLAYER}, combatamos con todo!$"

SE_Text_WallySinnohDefeat:
	.string "¡Así es un campeón de verdad!$"

SE_Text_WallySinnohAfter:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Blasco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …Volví a perder. Pero no\n"
	.string "estoy triste. Lo he dado todo.\p"
	.string "Planifiqué el combate en torno a\n"
	.string "mi Gallade, como tú con tu equipo.\l"
	.string "¡Y por poco funciona!\p"
	.string "Por favor, toma esto. Es mi forma\n"
	.string "de agradecerte todo lo que me\l"
	.string "has enseñado.$"

SE_Text_WallySinnohBye:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Blasco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Vuelvo a casa, a Pueblo\n"
	.string "Verdegal. Mi familia ya estará\l"
	.string "preocupada por mí.\p"
	.string "{PLAYER}, gracias. Por todo.$"

SE_Text_WallyNotNow:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Blasco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ah… Vale. ¡Seguiré\n"
	.string "entrenando aquí hasta que quieras!$"

SE_Text_StevenJohto:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Máximo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Vaya, {PLAYER}! El campeón\n"
	.string "de Hoenn, tan lejos, en Johto.\p"
	.string "Estas RUINAS son fascinantes. Los\n"
	.string "grabados de Unown hablan de piedras\l"
	.string "que despiertan un poder oculto en\l"
	.string "los Pokémon.\p"
	.string "Sigo esas leyendas de región en\n"
	.string "región. Toma esto, lo encontré en\l"
	.string "las ruinas.$"

SE_Text_StevenJohtoBye:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Máximo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Mi investigación me llevará\n"
	.string "ahora a Ciudad Plateada, en Kanto.\p"
	.string "Tiene un famoso MUSEO de la\n"
	.string "CIENCIA. ¡Ven a buscarme allí!$"

SE_Text_StevenKanto:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Máximo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}, nos vemos de nuevo.\p"
	.string "Los fósiles del Museo de Plateada\n"
	.string "son más antiguos que cualquier\l"
	.string "piedra que haya visto.\p"
	.string "Las piedras de las Ruinas Alfa y\n"
	.string "estos fósiles comparten las mismas\l"
	.string "vetas cristalinas.\p"
	.string "Esa roca se forma bajo una enorme\n"
	.string "presión, dentro de una montaña…\p"
	.string "Las piedras legendarias parecen\n"
	.string "surgir del fondo de las montañas\l"
	.string "de Sinnoh.\p"
	.string "Has ayudado a mi estudio más de lo\n"
	.string "que crees. Por favor, quédatelos.$"

SE_Text_StevenKantoBye:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Máximo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Estaré en Ciudad Pirita,\n"
	.string "en Sinnoh, junto a la vieja mina\l"
	.string "de carbón.\p"
	.string "Cuando llegues… libremos un\n"
	.string "combate digno de dos campeones.$"

SE_Text_StevenSinnohWait:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Máximo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡{PLAYER}! Esta mina está\n"
	.string "llena de piedras que nunca vi.\p"
	.string "Conviértete primero en campeón de\n"
	.string "Sinnoh. Luego combatiremos de\l"
	.string "campeón a campeón.$"

SE_Text_StevenSinnoh:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Máximo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Así que has ganado en\n"
	.string "Sinnoh! Has llegado muy lejos\l"
	.string "desde Hoenn.\p"
	.string "Las vetas de carbón llegan al\n"
	.string "MONTE CORONA. Allí se formaron las\l"
	.string "de las Ruinas Alfa y Plateada.\p"
	.string "Mi equipo ha entrenado en cada\n"
	.string "región que visité, igual que tú.\p"
	.string "¿Vemos quién de los dos es el más\n"
	.string "fuerte de verdad?$"

SE_Text_StevenSinnohDefeat:
	.string "Lo sabía… Eres lo mejor que hay.$"

SE_Text_StevenSinnohAfter:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Máximo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Menudo combate! Las\n"
	.string "piedras legendarias acertaron\l"
	.string "contigo.\p"
	.string "Esta es la piedra con la que empezó\n"
	.string "mi viaje. Quiero que sea tuya.$"

SE_Text_StevenSinnohBye:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Máximo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Mi búsqueda ha acabado.\n"
	.string "Volveré a casa, a Ciudad Algaria.\p"
	.string "Ven a verme cuando estés en Hoenn.\n"
	.string "Cuídate, {PLAYER}.$"

SE_Text_StevenNotNow:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Máximo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Esperaré aquí. Vuelve\n"
	.string "cuando lo tengas todo listo.$"

SE_Text_RequestJohtoIntro:
	.string "¡Anda! Vienes de Hoenn, ¿verdad?\n"
	.string "Soy investigador Pokémon.\p"
	.string "Estudio cómo viven en Johto los\n"
	.string "Pokémon de otras regiones.\p"
	.string "¿Me enseñas algunos Pokémon de\n"
	.string "Hoenn? ¡Te recompensaré, claro!$"

SE_Text_RequestJohto0:
	.string "Primero, me encantaría ver un\n"
	.string "Wingull o un Pelipper en tu equipo.$"

SE_Text_RequestJohto1:
	.string "Ahora enséñame un Spinda, por\n"
	.string "favor. ¡Quiero ver sus manchas!$"

SE_Text_RequestJohto2:
	.string "¡El último! El raro Absol. Dicen\n"
	.string "que vive en la Ruta 120 de Hoenn.$"

SE_Text_RequestJohtoDone:
	.string "Gracias a ti, ¡mi estudio sobre\n"
	.string "Pokémon de Hoenn está completo!\p"
	.string "Dicen que un colega mío en Ciudad\n"
	.string "Azulona estudia Pokémon de Johto.$"

SE_Text_RequestKantoIntro:
	.string "¡Tú eres quien ganó la LIGA de\n"
	.string "Johto! ¡Menuda suerte!\p"
	.string "Investigo Pokémon que viven en\n"
	.string "Johto, pero no en Kanto.\p"
	.string "¿Me enseñas unos cuantos? ¡Te daré\n"
	.string "algo bueno por cada uno!$"

SE_Text_RequestKanto0:
	.string "Primero, un Girafarig, por favor.\n"
	.string "¡Su cola tiene cerebro propio!$"

SE_Text_RequestKanto1:
	.string "Ahora un Sneasel o un Weavile.\n"
	.string "Viven en la Ruta Helada de Johto.$"

SE_Text_RequestKanto2:
	.string "¡El último! Un Mantine o Mantyke.\n"
	.string "Nadan cerca de Ciudad Orquídea.$"

SE_Text_RequestKantoDone:
	.string "¡Mis notas sobre Pokémon de Johto\n"
	.string "están completas! ¡Muchas gracias!\p"
	.string "Un amigo en Ciudad Corazón,\n"
	.string "Sinnoh, estudia Pokémon de Kanto.$"

SE_Text_RequestSinnohIntro:
	.string "¡Vaya, has estado en Hoenn, Johto\n"
	.string "y Kanto!\p"
	.string "Escribo un libro sobre Pokémon de\n"
	.string "Kanto. ¿Me echas una mano?\p"
	.string "Enséñame los Pokémon que te pida.\n"
	.string "¡Te recompensaré bien!$"

SE_Text_RequestSinnoh0:
	.string "Primero, un Tauros. Se encuentran\n"
	.string "en la Zona Safari de Kanto.$"

SE_Text_RequestSinnoh1:
	.string "Ahora un Kangaskhan. Dicen que\n"
	.string "viven en el Túnel Roca.$"

SE_Text_RequestSinnoh2:
	.string "¡El último! Un Chansey o Blissey.\n"
	.string "Por favor, ¡nunca he visto uno\l"
	.string "de cerca!$"

SE_Text_RequestSinnohDone:
	.string "¡Mi libro sobre Pokémon de Kanto\n"
	.string "está acabado, todo gracias a ti!\p"
	.string "Eres de verdad un Entrenador de\n"
	.string "todo el MUNDO.$"

SE_Text_RequestNotYet:
	.string "¡Vuelve cuando lleves uno en tu\n"
	.string "equipo!$"

SE_Text_RequestThanks:
	.string "¡Ah! ¡Es ese! ¡Muchas gracias!\n"
	.string "Aquí tienes tu recompensa.$"

SE_Text_RequestThanksLast:
	.string "¡Genial! ¡Ese era el último!\n"
	.string "Toma, te lo has ganado.$"

SE_Text_RequestMore:
	.string "Tengo otro encargo para ti.\n"
	.string "Vuelve a hablarme cuando puedas.$"
