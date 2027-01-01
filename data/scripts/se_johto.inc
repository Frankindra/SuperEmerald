@ Pokémon Super Emerald: hand-made Johto scripts (the HnS ones are in data/maps/*_hns).

@ ---------------------------------------------------------------------------
@ Petalburg Gym: Norman gives the Johto Ticket after the Hoenn League
SE_EventScript_NormanTickets::
	checkitem ITEM_JOHTO_TICKET
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_NormanJohtoTicket
	call_if_set FLAG_SE_KANTO_CHAMPION, SE_EventScript_NormanCheckJourney
	@ farewell once per visit to the Gym, until the player first reaches JOHTO
	goto_if_set FLAG_SE_JOHTO_INITIALIZED, Common_EventScript_NopReturn
	goto_if_set FLAG_TEMP_1, Common_EventScript_NopReturn
	setflag FLAG_TEMP_1
	msgbox SE_Text_NormanFarewell, MSGBOX_DEFAULT
	release
	end

SE_EventScript_NormanJohtoTicket::
	msgbox SE_Text_NormanJohtoTicket, MSGBOX_DEFAULT
	giveitem ITEM_JOHTO_TICKET
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_NormanJohtoTicketBagFull
	setflag FLAG_SE_RECEIVED_JOHTO_TICKET
	msgbox SE_Text_NormanJohtoTicketExplain, MSGBOX_DEFAULT
	release
	end

SE_EventScript_NormanJohtoTicketBagFull::
	call Common_EventScript_BagIsFull
	release
	end

SE_EventScript_NormanCheckJourney::
	goto_if_set FLAG_SE_HEARD_NORMAN_EPILOGUE, Common_EventScript_NopReturn
	goto_if_lt VAR_SE_ROCKET_QUEST, 7, Common_EventScript_NopReturn
	goto_if_lt VAR_SE_GALACTIC_QUEST, 9, Common_EventScript_NopReturn
	goto_if_defeated TRAINER_SE_RED, SE_EventScript_NormanJourneyEpilogue
	return

SE_EventScript_NormanJourneyEpilogue::
	msgbox SE_Text_NormanJourneyEpilogue, MSGBOX_DEFAULT
	setflag FLAG_SE_HEARD_NORMAN_EPILOGUE
	release
	end

SE_Text_NormanJourneyEpilogue:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Norman:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Te di ese ticket\n"
	.string "para que volvieras a ver Olivo.\p"
	.string "Desde entonces, has ayudado a\n"
	.string "gente desde Azalea hasta Sinnoh.\p"
	.string "Y me han llegado noticias de tu\n"
	.string "combate en el Monte Plateado.\p"
	.string "Estoy orgulloso de ti, {PLAYER}.\n"
	.string "Siempre tendrás tu sitio en Hoenn.$"

SE_Text_NormanJohtoTicket:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Norman:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}, ya eres\n"
	.string "Campeón de Hoenn. Qué orgullo.\p"
	.string "¿Sabes? Antes de mudarnos aquí,\n"
	.string "vivíamos en Ciudad Olivo, en Johto.\p"
	.string "Eras muy peque… ¿Te acordarás\n"
	.string "aún de tus viejos amigos de allí?\p"
	.string "¿Por qué no vas a ver tu región\n"
	.string "natal con tus propios ojos?\p"
	.string "Toma, quédate esto.$"

SE_Text_NormanFarewell:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Norman:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Sales ya de viaje?\p"
	.string "El S.S. Marea zarpa de Portual.\n"
	.string "Tu madre te ha preparado comida.\p"
	.string "Yasmina lleva el Gimnasio de Olivo.\n"
	.string "Es amable, pero sus Pokémon de\l"
	.string "ACERO no ceden ni un milímetro.\p"
	.string "Y, {PLAYER}… saluda al viejo FARO\n"
	.string "de mi parte.$"

SE_Text_NormanJohtoTicketExplain:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Norman:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Con ese TICKET JOHTO\n"
	.string "puedes subir al S.S. Marea en\l"
	.string "Ciudad Portual.\p"
	.string "Navega hasta Ciudad Olivo.\p"
	.string "Al bajar al muelle, mira hacia\n"
	.string "el FARO. Antes ibas corriendo allí\l"
	.string "a diario. A ver si aún recuerdas\l"
	.string "el camino.\p"
	.string "Johto tiene ocho Gimnasios.\n"
	.string "¡Demuéstrales de qué pasta está\l"
	.string "hecho el Campeón de Hoenn!$"

@ ---------------------------------------------------------------------------
@ Slateport harbor: S.S. Tidal to Olivine City with the Johto Ticket
SE_EventScript_SlateportOfferJohto::
	checkitem ITEM_CANALAVE_TICKET
	goto_if_eq VAR_RESULT, TRUE, SE_EventScript_SlateportOfferJohtoSinnoh
	checkitem ITEM_JOHTO_TICKET
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_NopReturn
	msgbox SE_Text_HarborJohtoTicket, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Common_EventScript_NopReturn
	goto_if_ne VAR_SE_JOHTO_ARRIVAL, 0, SE_EventScript_SlateportToOlivine
	setvar VAR_SE_JOHTO_ARRIVAL, 1
SE_EventScript_SlateportToOlivine::
	call SlateportCity_Harbor_EventScript_BoardFerry
	setvar VAR_SE_CRUISE_DEST, 1
	goto SE_EventScript_BoardTidal
	waitstate
	release
	end

SE_Text_HarborJohtoTicket:
	.string "¡Ah, llevas un TICKET JOHTO!\p"
	.string "¿Te gustaría zarpar rumbo a\n"
	.string "Ciudad Olivo, en Johto?$"

@ ---------------------------------------------------------------------------
@ Olivine Port: the S.S. Aqua / S.S. Tidal sailor
SE_EventScript_OlivinePortSailor::
	lock
	faceplayer
	setvar VAR_0x8008, 1
	goto SE_EventScript_ShipSailor
	end

SE_EventScript_OlivinePortSailorKanto::
	message SE_Text_OlivineSailorWhere
	waitmessage
	dynmultipush SE_Text_ChoiceSlateport, 0
	dynmultipush SE_Text_ChoiceVermilion, 1
	dynmultistack 18, 6, FALSE, 2, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	switch VAR_RESULT
	case 0, SE_EventScript_OlivineToSlateport
	case 1, SE_EventScript_OlivineToVermilion
	goto SE_EventScript_OlivinePortSailorDeclined
	end

SE_EventScript_OlivineToSlateport::
	msgbox SE_Text_OlivineSailorAllAboard, MSGBOX_DEFAULT
	closemessage
	playse SE_SHIP
	fadescreenspeed FADE_TO_BLACK, 12
	delay 60
	setvar VAR_SE_CRUISE_DEST, 2
	goto SE_EventScript_BoardTidal
	waitstate
	release
	end

SE_EventScript_OlivineToVermilion::
	msgbox SE_Text_OlivineSailorAllAboard, MSGBOX_DEFAULT
	closemessage
	call SE_EventScript_InitKantoPostgame
	playse SE_SHIP
	fadescreenspeed FADE_TO_BLACK, 12
	delay 60
	setvar VAR_SE_CRUISE_DEST, 3
	goto SE_EventScript_BoardAqua
	waitstate
	release
	end

SE_EventScript_OlivinePortSailorDeclined::
	msgbox SE_Text_OlivineSailorComeBack, MSGBOX_DEFAULT
	release
	end

SE_Text_OlivineSailorSlateport:
	.string "El S.S. Marea pone rumbo a\n"
	.string "Ciudad Portual, en Hoenn.\p"
	.string "¿Quieres subir a bordo?$"

SE_Text_OlivineSailorWhere:
	.string "¿Adónde quieres zarpar?$"

SE_Text_ChoiceSlateport:
	.string "Portual$"

SE_Text_ChoiceOlivine:
	.string "Olivo$"

SE_Text_ChoiceVermilion:
	.string "Carmín$"

SE_Text_OlivineSailorAllAboard:
	.string "¡Todos a bordo!$"

SE_Text_OlivineSailorComeBack:
	.string "Vuelve cuando estés listo\n"
	.string "para zarpar.$"

@ ---------------------------------------------------------------------------
@ Olivine Port: Jasmine meets her childhood friend
SE_EventScript_OlivineJasmineArrival::
	lockall
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_FaceUp
	waitmovement 0
	clearflag FLAG_SE_HIDE_OLIVINE_PORT_JASMINE
	addobject LOCALID_OLIVINEPORT_SE_JASMINE
	applymovement LOCALID_OLIVINEPORT_SE_JASMINE, SE_Movement_JasmineApproach
	waitmovement 0
	playse SE_PIN
	applymovement LOCALID_OLIVINEPORT_SE_JASMINE, Common_Movement_ExclamationMark
	waitmovement 0
	msgbox SE_Text_JasmineWelcome, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_OLIVINEPORT_SE_JASMINE, SE_Movement_JasmineLeave
	waitmovement 0
	removeobject LOCALID_OLIVINEPORT_SE_JASMINE
	setflag FLAG_SE_HIDE_OLIVINE_PORT_JASMINE
	setvar VAR_SE_JOHTO_ARRIVAL, 2
	releaseall
	end

SE_Movement_JasmineApproach:
	walk_down
	walk_down
	walk_down
	step_end

SE_Movement_JasmineLeave:
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

SE_Text_JasmineWelcome:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Yasmina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Esto… Perdona…\p"
	.string "¿Eres… {PLAYER}? ¡Sí que eres tú!\p"
	.string "¡Soy yo, Yasmina! Jugábamos junto\n"
	.string "al FARO cuando éramos pequeños,\l"
	.string "¿te acuerdas?\p"
	.string "Oí que ganaste la Liga de Hoenn…\n"
	.string "Es increíble.\p"
	.string "Ahora soy la Líder de Gimnasio\n"
	.string "de Olivo. Mis Pokémon de tipo\l"
	.string "ACERO y yo somos muy fuertes ya.\p"
	.string "Si vas a desafiar los Gimnasios\n"
	.string "de Johto… ven a verme al mío,\l"
	.string "por favor. Te estaré esperando.\p"
	.string "Bienvenido a casa, {PLAYER}.$"

@ ---------------------------------------------------------------------------
@ Olivine City: the neighbor from the player's old house
SE_EventScript_OlivineNeighbor::
	lock
	faceplayer
	goto_if_set FLAG_SE_TALKED_OLIVINE_NEIGHBOR, SE_EventScript_OlivineNeighborAgain
	setflag FLAG_SE_TALKED_OLIVINE_NEIGHBOR
	msgbox SE_Text_OlivineNeighbor, MSGBOX_DEFAULT
	release
	end

SE_EventScript_OlivineNeighborAgain::
	msgbox SE_Text_OlivineNeighborAgain, MSGBOX_DEFAULT
	release
	end

SE_Text_OlivineNeighbor:
	.string "Vaya, vaya… ¿Eres tú, {PLAYER}?\p"
	.string "¡Reconocería esa cara donde fuera!\n"
	.string "Tu familia vivía justo aquí, en\l"
	.string "esta misma casa, antes de\l"
	.string "mudaros todos a Hoenn.\p"
	.string "La pequeña Yasmina y tú siempre\n"
	.string "ibais corriendo juntos al FARO.\p"
	.string "¡Mírate ahora, todo un Entrenador!\n"
	.string "Ponte cómodo, estás en tu casa.$"

SE_Text_OlivineNeighborAgain:
	.string "Esta casa también será siempre\n"
	.string "tu hogar, {PLAYER}.$"

@ ---------------------------------------------------------------------------
@ Johto Gym Leaders (Super Emerald teams, HGSS-era Gym badges)
SE_EventScript_JohtoLeader_Falkner::
	trainerbattle_single TRAINER_SE_LEADER_FALKNER, SE_Text_FalknerIntro, SE_Text_FalknerDefeat, SE_EventScript_FalknerDefeated, NO_MUSIC
	setvar VAR_0x8004, TRAINER_SE_LEADER_FALKNER
	specialvar VAR_RESULT, SE_TrainerWantsRematch
	goto_if_eq VAR_RESULT, TRUE, SE_EventScript_LeaderRematch_FALKNER
	goto_if_unset FLAG_SE_RECEIVED_JOHTO_TM1, SE_EventScript_FalknerGiveTM
	msgbox SE_Text_FalknerPost, MSGBOX_DEFAULT
	release
	end

SE_EventScript_FalknerDefeated::
	message SE_Text_ReceivedFalknerBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	setflag FLAG_JOHTO_BADGE1_GET
	goto SE_EventScript_FalknerGiveTM
	end

SE_EventScript_FalknerGiveTM::
	giveitem ITEM_TM_STEEL_WING
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_SE_RECEIVED_JOHTO_TM1
	msgbox SE_Text_FalknerPost, MSGBOX_DEFAULT
	release
	end

SE_Text_FalknerIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Pegaso:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Soy Pegaso, el Líder de\n"
	.string "Gimnasio de Ciudad Malva!\p"
	.string "Dicen que se pueden cortar las alas\n"
	.string "a un tipo VOLADOR con una simple\l"
	.string "descarga eléctrica…\p"
	.string "¡No consentiré que nadie diga eso\n"
	.string "de mis magníficos Pokémon pájaro!$"

SE_Text_FalknerDefeat:
	.string "¡Maldición! Los adorados POKéMON\n"
	.string "pájaro de mi padre… Vale. Toma.$"

SE_Text_FalknerPost:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Pegaso:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Hay Gimnasios Pokémon en\n"
	.string "ciudades de todo Johto.\p"
	.string "¡Voy a entrenar más duro para ser\n"
	.string "el mejor maestro de aves!$"

SE_Text_ReceivedFalknerBadge:
	.string "{PLAYER} recibió la MEDALLA CÉFIRO\n"
	.string "de manos de Pegaso.$"

SE_EventScript_JohtoLeader_Bugsy::
	trainerbattle_single TRAINER_SE_LEADER_BUGSY, SE_Text_BugsyIntro, SE_Text_BugsyDefeat, SE_EventScript_BugsyDefeated, NO_MUSIC
	setvar VAR_0x8004, TRAINER_SE_LEADER_BUGSY
	specialvar VAR_RESULT, SE_TrainerWantsRematch
	goto_if_eq VAR_RESULT, TRUE, SE_EventScript_LeaderRematch_BUGSY
	goto_if_unset FLAG_SE_RECEIVED_JOHTO_TM2, SE_EventScript_BugsyGiveTM
	msgbox SE_Text_BugsyPost, MSGBOX_DEFAULT
	release
	end

SE_EventScript_BugsyDefeated::
	message SE_Text_ReceivedBugsyBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	setflag FLAG_JOHTO_BADGE2_GET
	goto SE_EventScript_BugsyGiveTM
	end

SE_EventScript_BugsyGiveTM::
	giveitem ITEM_TM_GIGA_DRAIN
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_SE_RECEIVED_JOHTO_TM2
	msgbox SE_Text_BugsyPost, MSGBOX_DEFAULT
	release
	end

SE_Text_BugsyIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Antón:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Soy Antón! Nunca pierdo\n"
	.string "cuando se trata de Pokémon bicho.\p"
	.string "¡Mi investigación me convertirá en\n"
	.string "la eminencia en Pokémon bicho!\p"
	.string "Deja que te demuestre lo que he\n"
	.string "aprendido con mis estudios.$"

SE_Text_BugsyDefeat:
	.string "¡Guau, increíble! ¡Eres un experto\n"
	.string "en POKéMON! Aún me queda mucho por\l"
	.string "investigar. Vale, toma la medalla.$"

SE_Text_BugsyPost:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Antón:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Los Pokémon bicho son\n"
	.string "fascinantes. Aún quedan misterios.\p"
	.string "Estudia a fondo a tus favoritos.$"

SE_Text_ReceivedBugsyBadge:
	.string "{PLAYER} recibió la MEDALLA COLMENA\n"
	.string "de manos de Antón.$"

SE_EventScript_JohtoLeader_Whitney::
	trainerbattle_single TRAINER_SE_LEADER_WHITNEY, SE_Text_WhitneyIntro, SE_Text_WhitneyDefeat, SE_EventScript_WhitneyDefeated, NO_MUSIC
	setvar VAR_0x8004, TRAINER_SE_LEADER_WHITNEY
	specialvar VAR_RESULT, SE_TrainerWantsRematch
	goto_if_eq VAR_RESULT, TRUE, SE_EventScript_LeaderRematch_WHITNEY
	goto_if_unset FLAG_SE_RECEIVED_JOHTO_TM3, SE_EventScript_WhitneyGiveTM
	msgbox SE_Text_WhitneyPost, MSGBOX_DEFAULT
	release
	end

SE_EventScript_WhitneyDefeated::
	message SE_Text_ReceivedWhitneyBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	setflag FLAG_JOHTO_BADGE3_GET
	goto SE_EventScript_WhitneyGiveTM
	end

SE_EventScript_WhitneyGiveTM::
	giveitem ITEM_TM_ATTRACT
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_SE_RECEIVED_JOHTO_TM3
	msgbox SE_Text_WhitneyPost, MSGBOX_DEFAULT
	release
	end

SE_Text_WhitneyIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Blanca:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola! ¡Soy Blanca!\p"
	.string "¡A todo el mundo le gustaban los\n"
	.string "Pokémon, así que empecé yo también!\p"
	.string "¡Ahora solo uso Pokémon de tipo\n"
	.string "HADA! ¿A que son monísimos?\p"
	.string "¿Quieres combatir? Te aviso:\n"
	.string "¡soy buenísima!$"

SE_Text_WhitneyDefeat:
	.string "¡Buaaa! Mis preciosas HADAS…\n"
	.string "Snif… Vale, vale. Toma tu medalla.$"

SE_Text_WhitneyPost:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Blanca:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ah, qué pasada! ¡Qué ganas\n"
	.string "de enseñarte lo fuertes que serán\l"
	.string "mis hadas la próxima vez!$"

SE_Text_ReceivedWhitneyBadge:
	.string "{PLAYER} recibió la MEDALLA PLANICIE\n"
	.string "de manos de Blanca.$"

SE_EventScript_JohtoLeader_Morty::
	trainerbattle_single TRAINER_SE_LEADER_MORTY, SE_Text_MortyIntro, SE_Text_MortyDefeat, SE_EventScript_MortyDefeated, NO_MUSIC
	setvar VAR_0x8004, TRAINER_SE_LEADER_MORTY
	specialvar VAR_RESULT, SE_TrainerWantsRematch
	goto_if_eq VAR_RESULT, TRUE, SE_EventScript_LeaderRematch_MORTY
	goto_if_unset FLAG_SE_RECEIVED_JOHTO_TM4, SE_EventScript_MortyGiveTM
	goto SE_EventScript_MortyPostOrWing
	end

SE_EventScript_MortyDefeated::
	message SE_Text_ReceivedMortyBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	setflag FLAG_JOHTO_BADGE4_GET
	goto SE_EventScript_MortyGiveTM
	end

SE_EventScript_MortyGiveTM::
	giveitem ITEM_TM_SHADOW_BALL
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_SE_RECEIVED_JOHTO_TM4
	goto SE_EventScript_MortyPostOrWing
	end

@ With all eight Johto badges, Morty hands over the Rainbow Wing
SE_EventScript_MortyPostOrWing::
	goto_if_set FLAG_SE_RECEIVED_RAINBOW_WING, SE_EventScript_MortyPost
	call SE_EventScript_CheckJohtoBadges
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_MortyPost
	msgbox SE_Text_MortyRainbowWing, MSGBOX_DEFAULT
	giveitem ITEM_RAINBOW_WING
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_SE_RECEIVED_RAINBOW_WING
	msgbox SE_Text_MortyRainbowWingAfter, MSGBOX_DEFAULT
	release
	end

SE_EventScript_MortyPost::
	msgbox SE_Text_MortyPost, MSGBOX_DEFAULT
	release
	end

SE_Text_MortyIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Morti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Me alegra que hayas venido.\p"
	.string "Aquí en Ciudad Iris siempre se ha\n"
	.string "venerado a los Pokémon.\p"
	.string "Entreno aquí desde niño para ver\n"
	.string "lo que no se puede ver.\p"
	.string "Déjame mostrarte lo aprendido.$"

SE_Text_MortyDefeat:
	.string "Todavía no soy bastante bueno…\n"
	.string "Está bien. Esta medalla es tuya.$"

SE_Text_MortyPost:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Morti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ya veo… Tu viaje te ha\n"
	.string "llevado a tierras lejanas.\p"
	.string "Y has presenciado mucho más\n"
	.string "de lo que yo he visto.$"

SE_Text_ReceivedMortyBadge:
	.string "{PLAYER} recibió la MEDALLA NIEBLA\n"
	.string "de manos de Morti.$"

SE_EventScript_JohtoLeader_Chuck::
	trainerbattle_single TRAINER_SE_LEADER_CHUCK, SE_Text_ChuckIntro, SE_Text_ChuckDefeat, SE_EventScript_ChuckDefeated, NO_MUSIC
	setvar VAR_0x8004, TRAINER_SE_LEADER_CHUCK
	specialvar VAR_RESULT, SE_TrainerWantsRematch
	goto_if_eq VAR_RESULT, TRUE, SE_EventScript_LeaderRematch_CHUCK
	goto_if_unset FLAG_SE_RECEIVED_JOHTO_TM5, SE_EventScript_ChuckGiveTM
	msgbox SE_Text_ChuckPost, MSGBOX_DEFAULT
	release
	end

SE_EventScript_ChuckDefeated::
	message SE_Text_ReceivedChuckBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	setflag FLAG_JOHTO_BADGE5_GET
	goto SE_EventScript_ChuckGiveTM
	end

SE_EventScript_ChuckGiveTM::
	giveitem ITEM_TM_FOCUS_PUNCH
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_SE_RECEIVED_JOHTO_TM5
	msgbox SE_Text_ChuckPost, MSGBOX_DEFAULT
	release
	end

SE_Text_ChuckIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Aníbal:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡BUAHAHA!\p"
	.string "¡Conque has llegado hasta aquí!\p"
	.string "¡Te advierto que soy muy duro!\p"
	.string "¡Mis Pokémon pulverizan rocas y\n"
	.string "rompen huesos! ¡Observa esto!\p"
	.string "¡Ja! … … … ¡Al ataque!$"

SE_Text_ChuckDefeat:
	.string "¿Qué? ¿Eh? ¿He perdido?\n"
	.string "¡No está nada mal! ¡Mereces la\l"
	.string "MEDALLA TORMENTA!$"

SE_Text_ChuckPost:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Aníbal:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡BUAHAHA! ¡Qué buen combate!\p"
	.string "¡Pero perder es perder!\p"
	.string "¡De ahora en adelante entrenaré\n"
	.string "las 24 horas del día!$"

SE_Text_ReceivedChuckBadge:
	.string "{PLAYER} recibió la MEDALLA TORMENTA\n"
	.string "de manos de Aníbal.$"

SE_EventScript_JohtoLeader_Jasmine::
	trainerbattle_single TRAINER_SE_LEADER_JASMINE, SE_Text_JasmineIntro, SE_Text_JasmineDefeat, SE_EventScript_JasmineDefeated, NO_MUSIC
	setvar VAR_0x8004, TRAINER_SE_LEADER_JASMINE
	specialvar VAR_RESULT, SE_TrainerWantsRematch
	goto_if_eq VAR_RESULT, TRUE, SE_EventScript_LeaderRematch_JASMINE
	goto_if_unset FLAG_SE_RECEIVED_JOHTO_TM6, SE_EventScript_JasmineGiveTM
	goto SE_EventScript_JasminePostOrWing
	end

SE_EventScript_JasmineDefeated::
	message SE_Text_ReceivedJasmineBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	setflag FLAG_JOHTO_BADGE6_GET
	goto SE_EventScript_JasmineGiveTM
	end

SE_EventScript_JasmineGiveTM::
	giveitem ITEM_TM_IRON_TAIL
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_SE_RECEIVED_JOHTO_TM6
	goto SE_EventScript_JasminePostOrWing
	end

@ With all eight Johto badges, Jasmine hands over the Silver Wing
SE_EventScript_JasminePostOrWing::
	goto_if_set FLAG_SE_RECEIVED_SILVER_WING, SE_EventScript_JasminePost
	call SE_EventScript_CheckJohtoBadges
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_JasminePost
	msgbox SE_Text_JasmineSilverWing, MSGBOX_DEFAULT
	giveitem ITEM_SILVER_WING
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_SE_RECEIVED_SILVER_WING
	msgbox SE_Text_JasmineSilverWingAfter, MSGBOX_DEFAULT
	release
	end

SE_EventScript_JasminePost::
	goto_if_set FLAG_SE_JOHTO_LEAGUE_CLEARED, SE_EventScript_JasmineAfterLeague
	msgbox SE_Text_JasminePost, MSGBOX_DEFAULT
	release
	end

SE_EventScript_JasmineAfterLeague::
	msgbox SE_Text_JasmineAfterLeague, MSGBOX_DEFAULT
	release
	end

SE_Text_JasmineAfterLeague:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Yasmina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oí que venciste a Lance.\p"
	.string "Cuando echábamos carreras al FARO,\n"
	.string "siempre quería llegar la primera.\p"
	.string "Ahora me alegro de ver lo lejos\n"
	.string "que hemos llegado ambos.\p"
	.string "Zarpes hacia el puerto que zarpes,\n"
	.string "espero que vuelvas a Olivo.$"

SE_Text_JasmineIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Yasmina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}… Has venido.\p"
	.string "Llevo esperando este momento desde\n"
	.string "que éramos pequeños.\p"
	.string "Uso el… ¡clanc! ¡El tipo ACERO!\p"
	.string "Por favor, enséñame lo fuerte que\n"
	.string "eres ahora. No me contendré.$"

SE_Text_JasmineDefeat:
	.string "De verdad eres increíble, {PLAYER}.\n"
	.string "Por favor, acepta esta medalla.$"

SE_Text_JasminePost:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Yasmina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Luchar contigo ha sido\n"
	.string "como las carreras hacia el FARO.\p"
	.string "Subo allí con Amphy cuando el\n"
	.string "Gimnasio está tranquilo. Pásate\l"
	.string "por la cima algún día, ¿vale?$"

SE_Text_ReceivedJasmineBadge:
	.string "{PLAYER} recibió la MEDALLA MINERAL\n"
	.string "de manos de Yasmina.$"

SE_EventScript_JohtoLeader_Pryce::
	trainerbattle_single TRAINER_SE_LEADER_PRYCE, SE_Text_PryceIntro, SE_Text_PryceDefeat, SE_EventScript_PryceDefeated, NO_MUSIC
	setvar VAR_0x8004, TRAINER_SE_LEADER_PRYCE
	specialvar VAR_RESULT, SE_TrainerWantsRematch
	goto_if_eq VAR_RESULT, TRUE, SE_EventScript_LeaderRematch_PRYCE
	goto_if_unset FLAG_SE_RECEIVED_JOHTO_TM7, SE_EventScript_PryceGiveTM
	msgbox SE_Text_PrycePost, MSGBOX_DEFAULT
	release
	end

SE_EventScript_PryceDefeated::
	message SE_Text_ReceivedPryceBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	setflag FLAG_JOHTO_BADGE7_GET
	goto SE_EventScript_PryceGiveTM
	end

SE_EventScript_PryceGiveTM::
	giveitem ITEM_TM_HAIL
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_SE_RECEIVED_JOHTO_TM7
	msgbox SE_Text_PrycePost, MSGBOX_DEFAULT
	release
	end

SE_Text_PryceIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Fredo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Los Pokémon viven muchas\n"
	.string "experiencias, igual que nosotros.\p"
	.string "Yo también he visto y sufrido\n"
	.string "mucho en esta vida.\p"
	.string "Como soy mayor que tú, deja que\n"
	.string "te muestre a qué me refiero.$"

SE_Text_PryceDefeat:
	.string "Ah, me impresiona tu destreza.\n"
	.string "Has ganado la MEDALLA GLACIAR.$"

SE_Text_PrycePost:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Fredo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Cuando se funden el hielo y\n"
	.string "la nieve, llega la primavera.\p"
	.string "Tus Pokémon y tú seguiréis juntos\n"
	.string "durante muchos años.$"

SE_Text_ReceivedPryceBadge:
	.string "{PLAYER} recibió la MEDALLA GLACIAR\n"
	.string "de manos de Fredo.$"

SE_EventScript_JohtoLeader_Clair::
	trainerbattle_single TRAINER_SE_LEADER_CLAIR, SE_Text_ClairIntro, SE_Text_ClairDefeat, SE_EventScript_ClairDefeated, NO_MUSIC
	setvar VAR_0x8004, TRAINER_SE_LEADER_CLAIR
	specialvar VAR_RESULT, SE_TrainerWantsRematch
	goto_if_eq VAR_RESULT, TRUE, SE_EventScript_LeaderRematch_CLAIR
	goto_if_unset FLAG_SE_RECEIVED_JOHTO_TM8, SE_EventScript_ClairGiveTM
	msgbox SE_Text_ClairPost, MSGBOX_DEFAULT
	release
	end

SE_EventScript_ClairDefeated::
	message SE_Text_ReceivedClairBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	setflag FLAG_JOHTO_BADGE8_GET
	goto SE_EventScript_ClairGiveTM
	end

SE_EventScript_ClairGiveTM::
	giveitem ITEM_TM_DRAGON_CLAW
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_SE_RECEIVED_JOHTO_TM8
	msgbox SE_Text_ClairPost, MSGBOX_DEFAULT
	release
	end

SE_Text_ClairIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Débora:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Soy Débora.\p"
	.string "La mejor maestra dragón del mundo.\p"
	.string "Puedo plantar cara hasta al Alto\n"
	.string "Mando de la LIGA POKéMON.\p"
	.string "¿Aún quieres enfrentarte a mí?\n"
	.string "Bien. ¡Allá vamos!$"

SE_Text_ClairDefeat:
	.string "¿He perdido?\p"
	.string "No me lo creo. Debe de haber un\n"
	.string "error… Vale. Toma la\l"
	.string "MEDALLA DRAGÓN.$"

SE_Text_ClairPost:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Débora:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Con las ocho medallas de\n"
	.string "Johto, te espera la LIGA POKéMON.\p"
	.string "Ve al este de Pueblo Primavera,\n"
	.string "por la RUTA 27 y Cataratas Tohjo.$"

SE_Text_ReceivedClairBadge:
	.string "{PLAYER} recibió la MEDALLA DRAGÓN\n"
	.string "de manos de Débora.$"

@ ---------------------------------------------------------------------------
@ Pokemon League Reception Gate (Route 26 / Route 22 / Route 23 / Route 28)
SE_EventScript_ReceptionGateOnTransition::
	call SE_EventScript_UpdateKantoComplete
	call_if_set FLAG_SE_KANTO_COMPLETE, SE_EventScript_HideSilverGateGuard
	call_if_set FLAG_SE_JOHTO_LEAGUE_CLEARED, SE_EventScript_HideKantoGateGuard
	call SE_EventScript_CheckJohtoBadges
	call_if_eq VAR_RESULT, TRUE, SE_EventScript_ReceptionGateOpen
	end

SE_EventScript_ReceptionGateOpen::
	setvar VAR_TEMP_1, 1
	return

SE_EventScript_HideSilverGateGuard::
	setflag FLAG_SE_HIDE_SILVER_GATE_GUARD
	return

SE_EventScript_HideKantoGateGuard::
	setflag FLAG_SE_HIDE_KANTO_GATE_GUARD
	return

@ VAR_RESULT = TRUE if the player has all eight Johto badges
SE_EventScript_CheckJohtoBadges::
	setvar VAR_RESULT, FALSE
	goto_if_unset FLAG_JOHTO_BADGE1_GET, Common_EventScript_NopReturn
	goto_if_unset FLAG_JOHTO_BADGE2_GET, Common_EventScript_NopReturn
	goto_if_unset FLAG_JOHTO_BADGE3_GET, Common_EventScript_NopReturn
	goto_if_unset FLAG_JOHTO_BADGE4_GET, Common_EventScript_NopReturn
	goto_if_unset FLAG_JOHTO_BADGE5_GET, Common_EventScript_NopReturn
	goto_if_unset FLAG_JOHTO_BADGE6_GET, Common_EventScript_NopReturn
	goto_if_unset FLAG_JOHTO_BADGE7_GET, Common_EventScript_NopReturn
	goto_if_unset FLAG_JOHTO_BADGE8_GET, Common_EventScript_NopReturn
	setvar VAR_RESULT, TRUE
	return

@ Sets FLAG_SE_KANTO_COMPLETE once the player holds all eight Kanto badges
SE_EventScript_UpdateKantoComplete::
	goto_if_set FLAG_SE_KANTO_COMPLETE, Common_EventScript_NopReturn
	goto_if_unset FLAG_BADGE09_GET, Common_EventScript_NopReturn
	goto_if_unset FLAG_BADGE10_GET, Common_EventScript_NopReturn
	goto_if_unset FLAG_BADGE11_GET, Common_EventScript_NopReturn
	goto_if_unset FLAG_BADGE12_GET, Common_EventScript_NopReturn
	goto_if_unset FLAG_BADGE13_GET, Common_EventScript_NopReturn
	goto_if_unset FLAG_BADGE14_GET, Common_EventScript_NopReturn
	goto_if_unset FLAG_BADGE15_GET, Common_EventScript_NopReturn
	goto_if_unset FLAG_BADGE16_GET, Common_EventScript_NopReturn
	setflag FLAG_SE_KANTO_COMPLETE
	return

SE_EventScript_ReceptionGateBadgeCheck::
	lockall
	playse SE_PIN
	applymovement LOCALID_RECEPTIONGATE_OFFICER, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_RECEPTIONGATE_OFFICER, Common_Movement_WalkInPlaceFasterRight
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	msgbox SE_Text_ReceptionGateNotEnoughBadges, MSGBOX_DEFAULT
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, SE_Movement_WalkDown1
	waitmovement 0
	releaseall
	end

SE_EventScript_ReceptionGateOfficer::
	lock
	faceplayer
	call SE_EventScript_CheckJohtoBadges
	goto_if_eq VAR_RESULT, TRUE, SE_EventScript_ReceptionGateOfficerOK
	msgbox SE_Text_ReceptionGateNotEnoughBadges, MSGBOX_DEFAULT
	release
	end

SE_EventScript_ReceptionGateOfficerOK::
	goto_if_set FLAG_SE_JOHTO_LEAGUE_CLEARED, SE_EventScript_ReceptionGateChampion
	msgbox SE_Text_ReceptionGateEightBadges, MSGBOX_DEFAULT
	release
	end

SE_EventScript_ReceptionGateChampion::
	msgbox SE_Text_ReceptionGateChampion, MSGBOX_DEFAULT
	release
	end

SE_Text_ReceptionGateChampion:
	.string "Bienvenido de nuevo, Campeón.\p"
	.string "¿Vas al este? Tienes el camino\n"
	.string "abierto hacia Ciudad Verde.$"

SE_EventScript_ReceptionGateSilverGuard::
	msgbox SE_Text_ReceptionGateSilverGuard, MSGBOX_NPC
	end

SE_EventScript_ReceptionGateKantoGuard::
	msgbox SE_Text_ReceptionGateKantoGuard, MSGBOX_NPC
	end

SE_Text_ReceptionGateNotEnoughBadges:
	.string "Solo los Entrenadores con las ocho\n"
	.string "medallas de Johto pueden desafiar\l"
	.string "a la Liga Pokémon.\p"
	.string "Lo siento, pero aún no puedes\n"
	.string "pasar.$"

SE_Text_ReceptionGateEightBadges:
	.string "¡Tienes las 8 medallas de Johto!\p"
	.string "La Calle Victoria está más allá de\n"
	.string "la Ruta 23. ¡Buena suerte!$"

SE_Text_ReceptionGateSilverGuard:
	.string "En el Monte Plateado habitan\n"
	.string "Pokémon salvajes muy peligrosos.\p"
	.string "Solo pueden entrar Entrenadores con\n"
	.string "las ocho medallas de Kanto.$"

SE_Text_ReceptionGateKantoGuard:
	.string "La Ruta 22 lleva a Ciudad Verde,\n"
	.string "en Kanto.\p"
	.string "El paso solo está abierto para el\n"
	.string "Campeón de la LIGA de Johto.$"

@ ---------------------------------------------------------------------------
@ Hall of Fame (hall_of_fame_frlg.inc): the first time is the Johto League, the second
@ (after all eight Kanto badges) is the stronger League rematch.
SE_EventScript_LeagueCleared::
	setflag FLAG_DAILY_SE_KANTO_LEAGUE
	call_if_set FLAG_SE_KANTO_COMPLETE, SE_EventScript_KantoLeagueCleared
	setflag FLAG_SE_JOHTO_LEAGUE_CLEARED
	setflag FLAG_SE_HIDE_KANTO_GATE_GUARD
	setflag FLAG_SAFARI_ZONE_WEST_EXPANSION @ the Safari Zone workers leave
	return

@ Super Emerald: the Safari Zone's new area (Paldea Pokémon) opens after the JOHTO LEAGUE.
@ Also run on entering the Safari Zone, for saves that beat the League before this existed.
SE_JohtoSafari_OnTransitionExpansion::
	call_if_set FLAG_SE_JOHTO_LEAGUE_CLEARED, SE_JohtoSafari_OpenExpansion
	end

SE_JohtoSafari_OpenExpansion::
	setflag FLAG_SAFARI_ZONE_WEST_EXPANSION
	return

SE_EventScript_KantoLeagueCleared::
	setflag FLAG_SE_KANTO_CHAMPION
	setflag FLAG_HIDE_CERULEAN_CAVE_GUARD @ as in HGSS, Cerulean Cave opens after the rematch
	return

SE_EventScript_KantoRibbonRegion::
	setvar VAR_0x8004, 1 @ Kanto League ribbon (the rematch after the eight Kanto badges)
	special SE_GiveLeagueRibbon
	return

SE_EventScript_HallOfFameRespawn::
	goto_if_set FLAG_SE_KANTO_COMPLETE, SE_EventScript_HallOfFameRespawnKanto
	setrespawn HEAL_LOCATION_NEW_BARK_TOWN_HNS
	return

SE_EventScript_HallOfFameRespawnKanto::
	setrespawn HEAL_LOCATION_PALLET_TOWN
	return

@ ---------------------------------------------------------------------------
@ Red at the summit of Mt. Silver
SE_EventScript_MtSilverRed::
	lock
	faceplayer
	goto_if_defeated TRAINER_SE_RED, SE_EventScript_MtSilverRedDefeated
	msgbox SE_Text_MtSilverRedIntro, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_SE_RED, SE_Text_MtSilverRedDefeat
	msgbox SE_Text_MtSilverRedIntro, MSGBOX_DEFAULT
	release
	end

SE_EventScript_MtSilverRedDefeated::
	msgbox SE_Text_MtSilverRedIntro, MSGBOX_DEFAULT
	release
	end

SE_Text_MtSilverRedIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Rojo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …\n"
	.string "…$"

SE_Text_MtSilverRedDefeat:
	.string "…$"

SE_Movement_WalkDown1:
	walk_down
	step_end

@ ---------------------------------------------------------------------------
@ Oro (Gold of New Bark), the Johto rival. He picks the starter strong against the
@ player's Johto starter (VAR_SE_JOHTO_STARTER: 1 Cyndaquil, 2 Totodile, 3 Chikorita).
@ VAR_SE_ORO_STATE: 1 after New Bark, 2 after Goldenrod, 3 after Victory Road.

SE_EventScript_OroNewBarkOnTransition::
	goto_if_ne VAR_SE_ORO_STATE, 0, SE_EventScript_OroHideNewBark
	clearflag FLAG_SE_HIDE_ORO_NEWBARK
	return

SE_EventScript_OroHideNewBark::
	setflag FLAG_SE_HIDE_ORO_NEWBARK
	return

SE_EventScript_OroNewBark::
	lock
	faceplayer
	playbgm MUS_HG_ENCOUNTER_RIVAL, FALSE
	msgbox SE_Text_OroNewBarkIntro, MSGBOX_DEFAULT
	goto_if_eq VAR_SE_JOHTO_STARTER, 2, SE_EventScript_OroNewBarkMeganium
	goto_if_eq VAR_SE_JOHTO_STARTER, 3, SE_EventScript_OroNewBarkTyphlosion
	trainerbattle_no_intro TRAINER_SE_ORO_1_FERALIGATR, SE_Text_OroNewBarkDefeat
	goto SE_EventScript_OroNewBarkWon

SE_EventScript_OroNewBarkMeganium::
	trainerbattle_no_intro TRAINER_SE_ORO_1_MEGANIUM, SE_Text_OroNewBarkDefeat
	goto SE_EventScript_OroNewBarkWon

SE_EventScript_OroNewBarkTyphlosion::
	trainerbattle_no_intro TRAINER_SE_ORO_1_TYPHLOSION, SE_Text_OroNewBarkDefeat
	goto SE_EventScript_OroNewBarkWon

SE_EventScript_OroNewBarkWon::
	msgbox SE_Text_OroNewBarkAfter, MSGBOX_DEFAULT
	closemessage
	setvar VAR_SE_ORO_STATE, 1
	fadescreen FADE_TO_BLACK
	removeobject LOCALID_NEWBARK_SE_ORO
	setflag FLAG_SE_HIDE_ORO_NEWBARK
	fadescreen FADE_FROM_BLACK
	release
	end

SE_EventScript_OroGoldenrodOnTransition::
	goto_if_ne VAR_SE_ORO_STATE, 1, SE_EventScript_OroHideGoldenrod
	clearflag FLAG_SE_HIDE_ORO_GOLDENROD
	return

SE_EventScript_OroHideGoldenrod::
	setflag FLAG_SE_HIDE_ORO_GOLDENROD
	return

SE_EventScript_OroGoldenrod::
	lock
	faceplayer
	playbgm MUS_HG_ENCOUNTER_RIVAL, FALSE
	msgbox SE_Text_OroGoldenrodIntro, MSGBOX_DEFAULT
	goto_if_eq VAR_SE_JOHTO_STARTER, 2, SE_EventScript_OroGoldenrodMeganium
	goto_if_eq VAR_SE_JOHTO_STARTER, 3, SE_EventScript_OroGoldenrodTyphlosion
	trainerbattle_no_intro TRAINER_SE_ORO_2_FERALIGATR, SE_Text_OroGoldenrodDefeat
	goto SE_EventScript_OroGoldenrodWon

SE_EventScript_OroGoldenrodMeganium::
	trainerbattle_no_intro TRAINER_SE_ORO_2_MEGANIUM, SE_Text_OroGoldenrodDefeat
	goto SE_EventScript_OroGoldenrodWon

SE_EventScript_OroGoldenrodTyphlosion::
	trainerbattle_no_intro TRAINER_SE_ORO_2_TYPHLOSION, SE_Text_OroGoldenrodDefeat
	goto SE_EventScript_OroGoldenrodWon

SE_EventScript_OroGoldenrodWon::
	msgbox SE_Text_OroGoldenrodAfter, MSGBOX_DEFAULT
	closemessage
	setvar VAR_SE_ORO_STATE, 2
	fadescreen FADE_TO_BLACK
	removeobject LOCALID_GOLDENROD_SE_ORO
	setflag FLAG_SE_HIDE_ORO_GOLDENROD
	fadescreen FADE_FROM_BLACK
	release
	end

SE_EventScript_OroVictoryRoadOnTransition::
	goto_if_ge VAR_SE_ORO_STATE, 3, SE_EventScript_OroHideVictoryRoad
	clearflag FLAG_SE_HIDE_ORO_VICTORY_ROAD
	return

SE_EventScript_OroHideVictoryRoad::
	setflag FLAG_SE_HIDE_ORO_VICTORY_ROAD
	return

SE_EventScript_OroVictoryRoad::
	lock
	faceplayer
	playbgm MUS_HG_ENCOUNTER_RIVAL, FALSE
	msgbox SE_Text_OroVictoryRoadIntro, MSGBOX_DEFAULT
	goto_if_eq VAR_SE_JOHTO_STARTER, 2, SE_EventScript_OroVictoryRoadMeganium
	goto_if_eq VAR_SE_JOHTO_STARTER, 3, SE_EventScript_OroVictoryRoadTyphlosion
	trainerbattle_no_intro TRAINER_SE_ORO_3_FERALIGATR, SE_Text_OroVictoryRoadDefeat
	goto SE_EventScript_OroVictoryRoadWon

SE_EventScript_OroVictoryRoadMeganium::
	trainerbattle_no_intro TRAINER_SE_ORO_3_MEGANIUM, SE_Text_OroVictoryRoadDefeat
	goto SE_EventScript_OroVictoryRoadWon

SE_EventScript_OroVictoryRoadTyphlosion::
	trainerbattle_no_intro TRAINER_SE_ORO_3_TYPHLOSION, SE_Text_OroVictoryRoadDefeat
	goto SE_EventScript_OroVictoryRoadWon

SE_EventScript_OroVictoryRoadWon::
	msgbox SE_Text_OroVictoryRoadAfter, MSGBOX_DEFAULT
	closemessage
	setvar VAR_SE_ORO_STATE, 3
	fadescreen FADE_TO_BLACK
	removeobject LOCALID_ROUTE23_SE_ORO
	setflag FLAG_SE_HIDE_ORO_VICTORY_ROAD
	fadescreen FADE_FROM_BLACK
	release
	end

SE_Text_OroNewBarkIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Oro:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Eh! Tú eres {PLAYER}, ¿no?\p"
	.string "Soy Oro. Vivo aquí, en Pueblo\n"
	.string "Primavera.\p"
	.string "Mi madre dice que vivíais en\n"
	.string "Olivo antes de iros a Hoenn.\p"
	.string "¿Y ahora eres Campeón de Hoenn?\n"
	.string "¡No pienso quedarme atrás!\p"
	.string "Venceré en todos los Gimnasios de\n"
	.string "Johto antes que tú. Pero primero…\p"
	.string "Quiero ver cómo combate alguien\n"
	.string "que ya ganó una LIGA.\l"
	.string "¡Veamos de qué es capaz un CAMPEÓN!$"

SE_Text_OroNewBarkDefeat:
	.string "Guau… Sí que eres bueno de verdad.$"

SE_Text_OroNewBarkAfter:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Oro:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Vale, esta vez he perdido.\p"
	.string "¡Pero Johto es mi terreno! Entrenaré\n"
	.string "más que nadie y te alcanzaré.\p"
	.string "¡Nos vemos, {PLAYER}!$"

SE_Text_OroGoldenrodIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Oro:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡{PLAYER}! ¡Qué casualidad\n"
	.string "verte por Ciudad Trigal!\p"
	.string "Tras Pueblo Primavera me di cuenta:\n"
	.string "estaba copiando tu estilo.\p"
	.string "Así que reorganicé mi equipo para\n"
	.string "cubrir sus puntos débiles.\l"
	.string "¡Esta vez gano yo!$"

SE_Text_OroGoldenrodDefeat:
	.string "¡¿Otra vez?! Venga ya…$"

SE_Text_OroGoldenrodAfter:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Oro:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Eres duro, {PLAYER}.\p"
	.string "Pero lo noto, cada vez me acerco\n"
	.string "más a tu nivel.\p"
	.string "Nos vemos en la LIGA Pokémon.\n"
	.string "¡Ni se te ocurra perder antes!$"

SE_Text_OroVictoryRoadIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Oro:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ahí estás, {PLAYER}!\p"
	.string "Pasada la Calle Victoria está la\n"
	.string "LIGA Pokémon.\p"
	.string "No voy a dejarte pasar sin echar\n"
	.string "un combate más.\p"
	.string "Sin copiar ni trucos. Ahora es mi\n"
	.string "propio estilo de combate.\p"
	.string "Con todo lo que tengo. ¡Vamos!$"

SE_Text_OroVictoryRoadDefeat:
	.string "Se acabó. Has ganado.\n"
	.string "Esta vez lo digo en serio.$"

SE_Text_OroVictoryRoadAfter:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Oro:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Tus Pokémon y tú confiáis\n"
	.string "plenamente el uno en el otro.\l"
	.string "Ahora lo entiendo.\p"
	.string "Ve a vencer al Alto Mando y a\n"
	.string "Lance. ¡Enséñales lo que vale\l"
	.string "el Campeón de Hoenn!\p"
	.string "Te estaré animando.$"

@ ---------------------------------------------------------------------------
@ Magnet Train: Goldenrod <-> Saffron, open once the Johto League is beaten
SE_EventScript_MagnetTrainGoldenrod::
	lock
	faceplayer
	checkitem ITEM_PASS
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_MagnetTrainClosed
	msgbox SE_Text_MagnetTrainToSaffron, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_EventScript_MagnetTrainNo
	msgbox SE_Text_MagnetTrainDepart, MSGBOX_DEFAULT
	closemessage
	playse SE_DOOR
	fadescreen FADE_TO_BLACK
	setvar VAR_SE_TRAIN_RIDE, 1
	warpsilent MAP_GOLDENROD_CITY_TRAIN_STATION_HNS, 12, 5
	waitstate
	release
	end

SE_EventScript_MagnetTrainSaffron::
	lock
	faceplayer
	checkitem ITEM_PASS
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_MagnetTrainClosed
	msgbox SE_Text_MagnetTrainToGoldenrod, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_EventScript_MagnetTrainNo
	msgbox SE_Text_MagnetTrainDepart, MSGBOX_DEFAULT
	closemessage
	playse SE_DOOR
	fadescreen FADE_TO_BLACK
	setvar VAR_SE_TRAIN_RIDE, 3
	warpsilent MAP_SAFFRON_CITY_MAGNET_TRAIN_STATION, 138, 5
	waitstate
	release
	end

SE_EventScript_SaffronStationNpc::
	msgbox SE_Text_SaffronStationNpc, MSGBOX_NPC
	end

SE_Text_SaffronStationNpc:
	.string "¡El Magnetotrén une Ciudad Azafrán\n"
	.string "y Ciudad Trigal en un instante!$"

SE_EventScript_MagnetTrainClosed::
	msgbox SE_Text_MagnetTrainClosed, MSGBOX_DEFAULT
	release
	end

SE_EventScript_MagnetTrainNo::
	msgbox SE_Text_MagnetTrainNo, MSGBOX_DEFAULT
	release
	end

SE_Text_MagnetTrainClosed:
	.string "Lo siento, no puedes subir al\n"
	.string "Magnetotrén sin un PASE.$"

SE_Text_MagnetTrainToSaffron:
	.string "¡Bienvenido al Magnetotrén!\p"
	.string "¿Quieres viajar hasta\n"
	.string "Ciudad Azafrán, en Kanto?$"

SE_Text_MagnetTrainToGoldenrod:
	.string "Soy el empleado del Magnetotrén.\p"
	.string "¿Quieres viajar hasta\n"
	.string "Ciudad Trigal, en Johto?$"

SE_Text_MagnetTrainDepart:
	.string "¡Pasajeros al tren!\n"
	.string "Esperamos que disfrutes del viaje.$"

SE_Text_MagnetTrainNo:
	.string "Esperamos volver a verte pronto.$"

SE_Text_MortyRainbowWing:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Morti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ocho medallas de Johto…\n"
	.string "Así que la leyenda era cierta.\p"
	.string "Se dice que Ho-Oh se aparece ante\n"
	.string "un Entrenador de gran valía.\p"
	.string "Mi familia ha custodiado esta\n"
	.string "pluma durante generaciones.\p"
	.string "Creo que estaba destinada a ti.$"

SE_Text_MortyRainbowWingAfter:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Morti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Lleva el ALA ARCOÍRIS a lo\n"
	.string "alto de la Torre Hojalata.\p"
	.string "Ho-Oh te estará esperando.$"

SE_Text_JasmineSilverWing:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Yasmina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}… Tienes las ocho\n"
	.string "medallas de Johto. Qué alegría.\p"
	.string "¿Recuerdas los cuentos que oíamos\n"
	.string "de niños sobre el guardián\l"
	.string "de los mares?\p"
	.string "Hace mucho, un marinero me dio\n"
	.string "esta pluma y la he guardado.\p"
	.string "Quiero que te la quedes.$"

SE_Text_JasmineSilverWingAfter:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Yasmina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Es el ALA PLATEADA.\p"
	.string "Dicen que Lugia duerme en lo hondo\n"
	.string "de las Islas Remolino…\p"
	.string "Quizá responda a la llamada de\n"
	.string "la pluma.$"

@ ---------------------------------------------------------------------------
@ Johto legendaries: Lugia (Silver Wing, Whirl Islands), Ho-Oh (Rainbow Wing, Tin Tower),
@ Suicune (Tin Tower after the Burned Tower); Raikou and Entei roam Johto.

SE_EventScript_Lugia::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_LUGIA, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	setvar VAR_LAST_TALKED, LOCALID_LUGIA
	setwildbattle SPECIES_LUGIA, 70
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	special BattleSetup_StartLegendaryBattle
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_WON, SE_EventScript_LugiaDefeated
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, SE_EventScript_LugiaRan
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, SE_EventScript_LugiaRan
	goto_if_ne VAR_RESULT, B_OUTCOME_CAUGHT, SE_EventScript_LugiaEnd
	setflag FLAG_SE_LUGIA_DONE
	goto Common_EventScript_RemoveStaticPokemon
SE_EventScript_LugiaEnd:
	release
	end

@ Knocked out: it flies away and is back the next time you enter the map
SE_EventScript_LugiaDefeated::
	setvar VAR_0x8004, SPECIES_LUGIA
	goto Common_EventScript_LegendaryFlewAway
	end

SE_EventScript_LugiaRan::
	setvar VAR_0x8004, SPECIES_LUGIA
	goto Common_EventScript_LegendaryFlewAway
	end

SE_EventScript_HoOh::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_HO_OH, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	setvar VAR_LAST_TALKED, LOCALID_HO_OH
	setwildbattle SPECIES_HO_OH, 70
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	special BattleSetup_StartLegendaryBattle
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_WON, SE_EventScript_HoOhDefeated
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, SE_EventScript_HoOhRan
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, SE_EventScript_HoOhRan
	goto_if_ne VAR_RESULT, B_OUTCOME_CAUGHT, SE_EventScript_HoOhEnd
	setflag FLAG_SE_HO_OH_DONE
	goto Common_EventScript_RemoveStaticPokemon
SE_EventScript_HoOhEnd:
	release
	end

@ Knocked out: it flies away and is back the next time you enter the map
SE_EventScript_HoOhDefeated::
	setvar VAR_0x8004, SPECIES_HO_OH
	goto Common_EventScript_LegendaryFlewAway
	end

SE_EventScript_HoOhRan::
	setvar VAR_0x8004, SPECIES_HO_OH
	goto Common_EventScript_LegendaryFlewAway
	end

SE_EventScript_Suicune::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SUICUNE, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	setvar VAR_LAST_TALKED, LOCALID_TINTOWER_SE_SUICUNE
	setwildbattle SPECIES_SUICUNE, 60
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	special BattleSetup_StartLegendaryBattle
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_WON, SE_EventScript_SuicuneDefeated
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, SE_EventScript_SuicuneRan
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, SE_EventScript_SuicuneRan
	goto_if_ne VAR_RESULT, B_OUTCOME_CAUGHT, SE_EventScript_SuicuneEnd
	setflag FLAG_SE_SUICUNE_DONE
	goto Common_EventScript_RemoveStaticPokemon
SE_EventScript_SuicuneEnd:
	release
	end

@ Knocked out: it flies away and is back the next time you enter the map
SE_EventScript_SuicuneDefeated::
	setvar VAR_0x8004, SPECIES_SUICUNE
	goto Common_EventScript_LegendaryFlewAway
	end

SE_EventScript_SuicuneRan::
	setvar VAR_0x8004, SPECIES_SUICUNE
	goto Common_EventScript_LegendaryFlewAway
	end

SE_EventScript_LugiaChamberOnTransition::
	setflag FLAG_J_HIDE_LUGIA
	setflag FLAG_HIDE_WHIRL_ISLANDS_KIMONO_GIRLS
	goto_if_set FLAG_SE_LUGIA_DONE, Common_EventScript_NopReturn
	checkitem ITEM_SILVER_WING
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_NopReturn
	clearflag FLAG_J_HIDE_LUGIA
	return

SE_EventScript_TinTowerRoofOnTransition::
	setflag FLAG_J_HIDE_HO_OH
	goto_if_set FLAG_SE_HO_OH_DONE, Common_EventScript_NopReturn
	checkitem ITEM_RAINBOW_WING
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_NopReturn
	clearflag FLAG_J_HIDE_HO_OH
	return

SE_EventScript_TinTower1FOnTransition::
	setflag FLAG_SE_HIDE_TIN_TOWER_SUICUNE
	goto_if_set FLAG_SE_SUICUNE_DONE, Common_EventScript_NopReturn
	goto_if_unset FLAG_SE_BEASTS_RELEASED, Common_EventScript_NopReturn
	clearflag FLAG_SE_HIDE_TIN_TOWER_SUICUNE
	return

SE_EventScript_BurnedTowerB1FOnTransition::
	setflag FLAG_HIDE_BURNED_TOWER_BEASTS
	goto_if_set FLAG_SE_BEASTS_RELEASED, SE_EventScript_BurnedTowerBeastsGone
	clearflag FLAG_HIDE_BURNED_TOWER_BEASTS
	return

SE_EventScript_BurnedTowerBeastsGone::
	setvar VAR_TEMP_1, 1
	return

SE_EventScript_BurnedTowerBeasts::
	lockall
	delay 20
	msgbox SE_Text_BurnedTowerBeastsAwake, MSGBOX_DEFAULT
	closemessage
	playmoncry SPECIES_RAIKOU, CRY_MODE_ENCOUNTER
	waitmoncry
	removeobject LOCALID_BURNEDTOWER_RAIKOU
	delay 10
	playmoncry SPECIES_ENTEI, CRY_MODE_ENCOUNTER
	waitmoncry
	removeobject LOCALID_BURNEDTOWER_ENTEI
	delay 10
	playmoncry SPECIES_SUICUNE, CRY_MODE_ENCOUNTER
	waitmoncry
	removeobject LOCALID_BURNEDTOWER_SUICUNE
	delay 20
	msgbox SE_Text_BurnedTowerBeastsFled, MSGBOX_DEFAULT
	special StartJohtoBeasts
	setflag FLAG_SE_BEASTS_RELEASED
	setflag FLAG_RELEASED_BEASTS
	setflag FLAG_HIDE_BURNED_TOWER_BEASTS
	setvar VAR_TEMP_1, 1
	releaseall
	end

SE_Text_BurnedTowerBeastsAwake:
	.string "Tres Pokémon descansan en el\n"
	.string "sótano de la Torre Quemada…\p"
	.string "¡Se han percatado de tu presencia!$"

SE_Text_BurnedTowerBeastsFled:
	.string "¡Raikou y Entei salieron corriendo\n"
	.string "por todo Johto!\p"
	.string "Suicune escapó veloz hacia la\n"
	.string "Torre Hojalata…$"


@ ---------------------------------------------------------------------------
@ Kurt (Azalea Town) turns berries into special Poke Balls, as in Heart & Soul:
@ Pecha->Love, Rawst->Lure, Cheri->Friend, Oran->Heavy, Chesto->Moon, Aspear->Fast, Persim->Level
SE_EventScript_Kurt::
	lock
	faceplayer
	msgbox KurtsHouse_Text_KurtAskYouHaveAnApricorn, MSGBOX_DEFAULT
	message SE_Text_KurtWhichBall
	waitmessage
	dynmultipush SE_Text_KurtLove, 0
	dynmultipush SE_Text_KurtLure, 1
	dynmultipush SE_Text_KurtFriend, 2
	dynmultipush SE_Text_KurtHeavy, 3
	dynmultipush SE_Text_KurtMoon, 4
	dynmultipush SE_Text_KurtFast, 5
	dynmultipush SE_Text_KurtLevel, 6
	dynmultistack 0, 0, FALSE, 7, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	goto_if_eq VAR_RESULT, 0, SE_EventScript_KurtLove
	goto_if_eq VAR_RESULT, 1, SE_EventScript_KurtLure
	goto_if_eq VAR_RESULT, 2, SE_EventScript_KurtFriend
	goto_if_eq VAR_RESULT, 3, SE_EventScript_KurtHeavy
	goto_if_eq VAR_RESULT, 4, SE_EventScript_KurtMoon
	goto_if_eq VAR_RESULT, 5, SE_EventScript_KurtFast
	goto_if_eq VAR_RESULT, 6, SE_EventScript_KurtLevel
	goto SE_EventScript_KurtCancel
	end

SE_EventScript_KurtLove::
	setvar VAR_0x8004, ITEM_PECHA_BERRY
	setvar VAR_0x8005, ITEM_LOVE_BALL
	goto SE_EventScript_KurtMake

SE_EventScript_KurtLure::
	setvar VAR_0x8004, ITEM_RAWST_BERRY
	setvar VAR_0x8005, ITEM_LURE_BALL
	goto SE_EventScript_KurtMake

SE_EventScript_KurtFriend::
	setvar VAR_0x8004, ITEM_CHERI_BERRY
	setvar VAR_0x8005, ITEM_FRIEND_BALL
	goto SE_EventScript_KurtMake

SE_EventScript_KurtHeavy::
	setvar VAR_0x8004, ITEM_ORAN_BERRY
	setvar VAR_0x8005, ITEM_HEAVY_BALL
	goto SE_EventScript_KurtMake

SE_EventScript_KurtMoon::
	setvar VAR_0x8004, ITEM_CHESTO_BERRY
	setvar VAR_0x8005, ITEM_MOON_BALL
	goto SE_EventScript_KurtMake

SE_EventScript_KurtFast::
	setvar VAR_0x8004, ITEM_ASPEAR_BERRY
	setvar VAR_0x8005, ITEM_FAST_BALL
	goto SE_EventScript_KurtMake

SE_EventScript_KurtLevel::
	setvar VAR_0x8004, ITEM_PERSIM_BERRY
	setvar VAR_0x8005, ITEM_LEVEL_BALL
	goto SE_EventScript_KurtMake

SE_EventScript_KurtMake::
	bufferitemname STR_VAR_1, VAR_0x8004
	bufferitemname STR_VAR_2, VAR_0x8005
	special SE_KurtMakeBalls
	goto_if_eq VAR_RESULT, 0, SE_EventScript_KurtNoBerries
	buffernumberstring STR_VAR_3, VAR_RESULT
	closemessage
	playse SE_BANG
	delay 30
	playse SE_BANG
	delay 30
	message SE_Text_KurtMadeBalls
	waitmessage
	playfanfare MUS_OBTAIN_ITEM
	waitfanfare
	msgbox SE_Text_KurtTurnedOutGreat, MSGBOX_DEFAULT
	release
	end

SE_EventScript_KurtNoBerries::
	msgbox SE_Text_KurtNoBerries, MSGBOX_DEFAULT
	release
	end

SE_EventScript_KurtCancel::
	msgbox SE_Text_KurtCancel, MSGBOX_DEFAULT
	release
	end

SE_Text_KurtWhichBall:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}César:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Qué BALL quieres?$"

SE_Text_KurtNoBerries:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}César:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡No tienes ninguna\n"
	.string "{STR_VAR_1} para la {STR_VAR_2}!\p"
	.string "Tráeme algunas y me pongo a ello.$"

SE_Text_KurtCancel:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}César:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Vuelve si encuentras\n"
	.string "buenas Bayas.$"

SE_Text_KurtMadeBalls:
	.string "¡César fabricó {STR_VAR_3} {STR_VAR_2}(S)\n"
	.string "con tus {STR_VAR_1}!$"

SE_Text_KurtTurnedOutGreat:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}César:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Han quedado geniales!\n"
	.string "Prueba a atrapar Pokémon con ellas.$"

SE_Text_KurtLove:
	.string "AMOR BALL$"

SE_Text_KurtLure:
	.string "CEBO BALL$"

SE_Text_KurtFriend:
	.string "AMIGO BALL$"

SE_Text_KurtHeavy:
	.string "PESO BALL$"

SE_Text_KurtMoon:
	.string "LUNA BALL$"

SE_Text_KurtFast:
	.string "RÁPIDO BALL$"

SE_Text_KurtLevel:
	.string "NIVEL BALL$"

@ ---------------------------------------------------------------------------
@ Headbutt trees (Johto): a POKéMON that knows HEADBUTT shakes the tree; wild
@ POKéMON come from the map's rock smash table, as in Heart & Soul.
SE_EventScript_Headbutt::
	lockall
	special SE_CheckPartyHeadbutt
	goto_if_eq VAR_RESULT, PARTY_SIZE, SE_EventScript_HeadbuttNoMon
	bufferpartymonnick STR_VAR_1, VAR_RESULT
	msgbox SE_Text_HeadbuttAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_EventScript_HeadbuttEnd
	msgbox SE_Text_HeadbuttUsed, MSGBOX_DEFAULT
	closemessage
	playse SE_M_HEADBUTT
	waitse
	special RockSmashWildEncounter
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_HeadbuttNothing
	waitstate
	releaseall
	end

SE_EventScript_HeadbuttNothing::
	msgbox SE_Text_HeadbuttNothing, MSGBOX_DEFAULT
SE_EventScript_HeadbuttEnd::
	releaseall
	end

SE_EventScript_HeadbuttNoMon::
	msgbox SE_Text_HeadbuttNoMon, MSGBOX_DEFAULT
	releaseall
	end

SE_Text_HeadbuttAsk:
	.string "Puede haber un Pokémon en el árbol.\n"
	.string "¿Que {STR_VAR_1} use GOLPE CABEZA?$"

SE_Text_HeadbuttUsed:
	.string "¡{STR_VAR_1} usó GOLPE CABEZA!$"

SE_Text_HeadbuttNothing:
	.string "Vaya. No hay nada…$"

SE_Text_HeadbuttNoMon:
	.string "Puede que haya un Pokémon aquí.\n"
	.string "Un Pokémon con GOLPE CABEZA\l"
	.string "podría sacudir el árbol.$"

Common_Movement_WalkUp1::
	walk_up
	step_end

Common_Movement_WalkLeft1::
	walk_left
	step_end

@ ---------------------------------------------------------------------------
@ Goldenrod Dept. Store elevator (Heart & Soul). The player walks in from the
@ tile below the elevator door; the door is two tiles north of that tile.
SE_GoldenrodElevator_OnFrame::
	map_script_2 VAR_SE_ELEVATOR, 1, SE_GoldenrodElevator_EventScript_Exit
	.2byte 0

SE_GoldenrodElevator_EventScript_Exit::
	lockall
	getplayerxy VAR_0x8004, VAR_0x8005
	addvar VAR_0x8005, 1
	opendoor VAR_0x8004, VAR_0x8005
	waitdooranim
	applymovement OBJ_EVENT_ID_PLAYER, SE_GoldenrodElevator_Movement_Out
	waitmovement 0
	closedoor VAR_0x8004, VAR_0x8005
	waitdooranim
	setvar VAR_SE_ELEVATOR, 0
	releaseall
	end

SE_GoldenrodElevator_EventScript_Enter::
	lockall
	turnobject OBJ_EVENT_ID_PLAYER, DIR_NORTH
	delay 8
	getplayerxy VAR_0x8004, VAR_0x8005
	subvar VAR_0x8005, 1
	opendoor VAR_0x8004, VAR_0x8005
	waitdooranim
	applymovement OBJ_EVENT_ID_PLAYER, SE_GoldenrodElevator_Movement_In
	waitmovement 0
	closedoor VAR_0x8004, VAR_0x8005
	waitdooranim
	message SE_GoldenrodElevator_Text_WhichFloor
	waitmessage
	dynmultipush SE_GoldenrodElevator_Text_6F, 0
	dynmultipush SE_GoldenrodElevator_Text_5F, 1
	dynmultipush SE_GoldenrodElevator_Text_4F, 2
	dynmultipush SE_GoldenrodElevator_Text_3F, 3
	dynmultipush SE_GoldenrodElevator_Text_2F, 4
	dynmultipush SE_GoldenrodElevator_Text_1F, 5
	dynmultipush SE_GoldenrodElevator_Text_B1F, 6
	dynmultistack 0, 0, FALSE, 7, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	closemessage
	switch VAR_RESULT
	case 0, SE_GoldenrodElevator_EventScript_6F
	case 1, SE_GoldenrodElevator_EventScript_5F
	case 2, SE_GoldenrodElevator_EventScript_4F
	case 3, SE_GoldenrodElevator_EventScript_3F
	case 4, SE_GoldenrodElevator_EventScript_2F
	case 5, SE_GoldenrodElevator_EventScript_1F
	case 6, SE_GoldenrodElevator_EventScript_B1F
	opendoor VAR_0x8004, VAR_0x8005
	waitdooranim
	applymovement OBJ_EVENT_ID_PLAYER, SE_GoldenrodElevator_Movement_Out
	waitmovement 0
	closedoor VAR_0x8004, VAR_0x8005
	waitdooranim
	releaseall
	end

SE_GoldenrodElevator_EventScript_Ride::
	setvar VAR_SE_ELEVATOR, 1
	playse SE_ELEVATOR
	waitse
	fadescreen FADE_TO_BLACK
	return

SE_GoldenrodElevator_EventScript_6F::
	call SE_GoldenrodElevator_EventScript_Ride
	warp MAP_GOLDENROD_CITY_DEPARTMENT_STORE_6F_HNS, 9, 3
	waitstate
	end

SE_GoldenrodElevator_EventScript_5F::
	call SE_GoldenrodElevator_EventScript_Ride
	warp MAP_GOLDENROD_CITY_DEPARTMENT_STORE_5F_HNS, 9, 3
	waitstate
	end

SE_GoldenrodElevator_EventScript_4F::
	call SE_GoldenrodElevator_EventScript_Ride
	warp MAP_GOLDENROD_CITY_DEPARTMENT_STORE_4F_HNS, 9, 3
	waitstate
	end

SE_GoldenrodElevator_EventScript_3F::
	call SE_GoldenrodElevator_EventScript_Ride
	warp MAP_GOLDENROD_CITY_DEPARTMENT_STORE_3F_HNS, 9, 3
	waitstate
	end

SE_GoldenrodElevator_EventScript_2F::
	call SE_GoldenrodElevator_EventScript_Ride
	warp MAP_GOLDENROD_CITY_DEPARTMENT_STORE_2F_HNS, 9, 3
	waitstate
	end

SE_GoldenrodElevator_EventScript_1F::
	call SE_GoldenrodElevator_EventScript_Ride
	warp MAP_GOLDENROD_CITY_DEPARTMENT_STORE_1F_HNS, 9, 3
	waitstate
	end

SE_GoldenrodElevator_EventScript_B1F::
	call SE_GoldenrodElevator_EventScript_Ride
	warp MAP_GOLDENROD_CITY_DEPARTMENT_STORE_BASEMENT_HNS, 10, 5
	waitstate
	end

SE_GoldenrodElevator_Movement_In:
	walk_up
	walk_up
	step_end

SE_GoldenrodElevator_Movement_Out:
	walk_down
	walk_down
	step_end

SE_GoldenrodElevator_Text_WhichFloor:
	.string "¿A qué planta?$"
SE_GoldenrodElevator_Text_6F:
	.string "6F$"
SE_GoldenrodElevator_Text_5F:
	.string "5F$"
SE_GoldenrodElevator_Text_4F:
	.string "4F$"
SE_GoldenrodElevator_Text_3F:
	.string "3F$"
SE_GoldenrodElevator_Text_2F:
	.string "2F$"
SE_GoldenrodElevator_Text_1F:
	.string "1F$"
SE_GoldenrodElevator_Text_B1F:
	.string "B1F$"

SE_Movement_JumpUp1:
	jump_up
	step_end

SE_Movement_JumpDown1:
	jump_down
	step_end

SE_EventScript_RadioTowerDirector::
	msgbox SE_Text_RadioTowerDirector, MSGBOX_NPC
	end

SE_Text_RadioTowerDirector:
	.string "Soy el DIRECTOR de la Torre Radio.\p"
	.string "Nuestros programas llegan a cada\n"
	.string "rincón de Johto y Kanto.\p"
	.string "Son días muy ajetreados, ¡pero no\n"
	.string "lo cambiaría por nada!$"

@ Super Emerald: NPCs that had nothing to say
SE_EventScript_StationEngineer::
	msgbox SE_EventScript_StationEngineer_Text, MSGBOX_NPC
	end

SE_EventScript_StationEngineer_Text:
	.string "Me encargo del Magnetotrén.\n"
	.string "¡Une Ciudad Trigal y Azafrán!$"

SE_EventScript_StationBlackBelt::
	msgbox SE_EventScript_StationBlackBelt_Text, MSGBOX_NPC
	end

SE_EventScript_StationBlackBelt_Text:
	.string "Entreno en Ciudad Azafrán cada\n"
	.string "fin de semana.\p"
	.string "El Magnetotrén me lleva allí\n"
	.string "en un santiamén.$"

SE_EventScript_StationWoman::
	msgbox SE_EventScript_StationWoman_Text, MSGBOX_NPC
	end

SE_EventScript_StationWoman_Text:
	.string "Voy de compras a Kanto.\n"
	.string "¡Dicen que Azafrán tiene tiendas\l"
	.string "enormes!$"

SE_EventScript_StationOldWoman::
	msgbox SE_EventScript_StationOldWoman_Text, MSGBOX_NPC
	end

SE_EventScript_StationOldWoman_Text:
	.string "En mis tiempos, ¡ir a Kanto\n"
	.string "llevaba varios días a pie!$"

SE_EventScript_OlivineWoman::
	msgbox SE_EventScript_OlivineWoman_Text, MSGBOX_NPC
	end

SE_EventScript_OlivineWoman_Text:
	.string "Barcos de todo el mundo atracan\n"
	.string "en el puerto de Ciudad Olivo.$"

SE_EventScript_Route38TwinA::
	msgbox SE_EventScript_Route38TwinA_Text, MSGBOX_NPC
	end

SE_EventScript_Route38TwinA_Text:
	.string "¡Nos encantan las vacas de la\n"
	.string "GRANJA MU-MU!$"

SE_EventScript_Route38TwinB::
	msgbox SE_EventScript_Route38TwinB_Text, MSGBOX_NPC
	end

SE_EventScript_Route38TwinB_Text:
	.string "¡La leche de Miltank de aquí es\n"
	.string "la mejor de Johto!$"

SE_EventScript_SafariIndoorAttendant::
	msgbox SE_EventScript_SafariIndoorAttendant_Text, MSGBOX_NPC
	end

SE_EventScript_SafariIndoorAttendant_Text:
	.string "Esta es una zona de descanso para\n"
	.string "quienes visitan la Zona Safari.\p"
	.string "¡Tómate tu tiempo!$"

SE_EventScript_SafariIndoorWorker::
	msgbox SE_EventScript_SafariIndoorWorker_Text, MSGBOX_NPC
	end

SE_EventScript_SafariIndoorWorker_Text:
	.string "Trabajamos sin descanso para que\n"
	.string "la Zona Safari sea mejor para\l"
	.string "los Pokémon.$"

@ ---------------------------------------------------------------------------
@ Johto Gym Leader rematches (stronger teams), after beating Red
SE_EventScript_FalknerRematch::
	lock
	faceplayer
	goto_if_unset FLAG_SE_RECEIVED_JOHTO_TM1, SE_EventScript_FalknerGiveTM
	msgbox SE_Text_FalknerRematch, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SFR_EventScript_KantoRematchDecline
	cleartrainerflag TRAINER_SE_LEADER_FALKNER_REMATCH
	trainerbattle_no_intro TRAINER_SE_LEADER_FALKNER_REMATCH, SE_Text_FalknerRematchDefeat
	buffertrainername STR_VAR_3, TRAINER_SE_LEADER_FALKNER_REMATCH
	msgbox SFR_Text_KantoRematchAfter, MSGBOX_DEFAULT
	release
	end

SE_Text_FalknerRematch:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Pegaso:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Mis pájaros y yo hemos\n"
	.string "estado volando más alto que nunca!\p"
	.string "¿Te enfrentarás a mi nuevo equipo?$"

SE_Text_FalknerRematchDefeat:
	.string "Mis pájaros… siguen sin bastar.$"

SE_EventScript_BugsyRematch::
	lock
	faceplayer
	goto_if_unset FLAG_SE_RECEIVED_JOHTO_TM2, SE_EventScript_BugsyGiveTM
	msgbox SE_Text_BugsyRematch, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SFR_EventScript_KantoRematchDecline
	cleartrainerflag TRAINER_SE_LEADER_BUGSY_REMATCH
	trainerbattle_no_intro TRAINER_SE_LEADER_BUGSY_REMATCH, SE_Text_BugsyRematchDefeat
	buffertrainername STR_VAR_3, TRAINER_SE_LEADER_BUGSY_REMATCH
	msgbox SFR_Text_KantoRematchAfter, MSGBOX_DEFAULT
	release
	end

SE_Text_BugsyRematch:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Antón:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Desde nuestro combate, he\n"
	.string "estudiado aún más a los Pokémon\l"
	.string "bicho.\p"
	.string "¿Quieres ver mi estudio en acción?$"

SE_Text_BugsyRematchDefeat:
	.string "¡Tu equipo es increíble!\n"
	.string "Tengo que estudiar más.$"

SE_EventScript_WhitneyRematch::
	lock
	faceplayer
	goto_if_unset FLAG_SE_RECEIVED_JOHTO_TM3, SE_EventScript_WhitneyGiveTM
	msgbox SE_Text_WhitneyRematch, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SFR_EventScript_KantoRematchDecline
	cleartrainerflag TRAINER_SE_LEADER_WHITNEY_REMATCH
	trainerbattle_no_intro TRAINER_SE_LEADER_WHITNEY_REMATCH, SE_Text_WhitneyRematchDefeat
	buffertrainername STR_VAR_3, TRAINER_SE_LEADER_WHITNEY_REMATCH
	msgbox SFR_Text_KantoRematchAfter, MSGBOX_DEFAULT
	release
	end

SE_Text_WhitneyRematch:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Blanca:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Esta vez no voy a llorar!\n"
	.string "¡Mi equipo es mucho más fuerte!\p"
	.string "¿Luchamos otra vez?$"

SE_Text_WhitneyRematchDefeat:
	.string "¡Buaaa! …¡No, no estoy llorando!\n"
	.string "¡Ha sido muy divertido!$"

SE_EventScript_MortyRematch::
	lock
	faceplayer
	goto_if_unset FLAG_SE_RECEIVED_JOHTO_TM4, SE_EventScript_MortyGiveTM
	msgbox SE_Text_MortyRematch, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SFR_EventScript_KantoRematchDecline
	cleartrainerflag TRAINER_SE_LEADER_MORTY_REMATCH
	trainerbattle_no_intro TRAINER_SE_LEADER_MORTY_REMATCH, SE_Text_MortyRematchDefeat
	buffertrainername STR_VAR_3, TRAINER_SE_LEADER_MORTY_REMATCH
	msgbox SFR_Text_KantoRematchAfter, MSGBOX_DEFAULT
	release
	end

SE_Text_MortyRematch:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Morti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} He vislumbrado un nuevo\n"
	.string "futuro en mi entrenamiento.\p"
	.string "¿Quieres combatir una vez más?$"

SE_Text_MortyRematchDefeat:
	.string "Aún no he logrado ver más allá\n"
	.string "de ti.$"

SE_EventScript_ChuckRematch::
	lock
	faceplayer
	goto_if_unset FLAG_SE_RECEIVED_JOHTO_TM5, SE_EventScript_ChuckGiveTM
	msgbox SE_Text_ChuckRematch, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SFR_EventScript_KantoRematchDecline
	cleartrainerflag TRAINER_SE_LEADER_CHUCK_REMATCH
	trainerbattle_no_intro TRAINER_SE_LEADER_CHUCK_REMATCH, SE_Text_ChuckRematchDefeat
	buffertrainername STR_VAR_3, TRAINER_SE_LEADER_CHUCK_REMATCH
	msgbox SFR_Text_KantoRematchAfter, MSGBOX_DEFAULT
	release
	end

SE_Text_ChuckRematch:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Aníbal:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡BUAJAJA! ¡He entrenado\n"
	.string "bajo la cascada día y noche!\p"
	.string "¡Vuelve a luchar contra mí!$"

SE_Text_ChuckRematchDefeat:
	.string "¡Uf! ¡Eres más fuerte que una\n"
	.string "cascada!$"

SE_EventScript_JasmineRematch::
	lock
	faceplayer
	goto_if_unset FLAG_SE_RECEIVED_JOHTO_TM6, SE_EventScript_JasmineGiveTM
	msgbox SE_Text_JasmineRematch, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SFR_EventScript_KantoRematchDecline
	cleartrainerflag TRAINER_SE_LEADER_JASMINE_REMATCH
	trainerbattle_no_intro TRAINER_SE_LEADER_JASMINE_REMATCH, SE_Text_JasmineRematchDefeat
	buffertrainername STR_VAR_3, TRAINER_SE_LEADER_JASMINE_REMATCH
	msgbox SFR_Text_KantoRematchAfter, MSGBOX_DEFAULT
	release
	end

SE_Text_JasmineRematch:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Yasmina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Yo… también me he\n"
	.string "vuelto más fuerte, como el acero.\p"
	.string "¿Te gustaría volver a combatir?$"

SE_Text_JasmineRematchDefeat:
	.string "Eres realmente fuerte…$"

SE_EventScript_PryceRematch::
	lock
	faceplayer
	goto_if_unset FLAG_SE_RECEIVED_JOHTO_TM7, SE_EventScript_PryceGiveTM
	msgbox SE_Text_PryceRematch, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SFR_EventScript_KantoRematchDecline
	cleartrainerflag TRAINER_SE_LEADER_PRYCE_REMATCH
	trainerbattle_no_intro TRAINER_SE_LEADER_PRYCE_REMATCH, SE_Text_PryceRematchDefeat
	buffertrainername STR_VAR_3, TRAINER_SE_LEADER_PRYCE_REMATCH
	msgbox SFR_Text_KantoRematchAfter, MSGBOX_DEFAULT
	release
	end

SE_Text_PryceRematch:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Fredo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Hasta un anciano sigue\n"
	.string "aprendiendo. Mi hielo es más frío.\p"
	.string "¿Quieres combatir conmigo?$"

SE_Text_PryceRematchDefeat:
	.string "Tu fuego volvió a derretir mi\n"
	.string "hielo.$"

SE_EventScript_ClairRematch::
	lock
	faceplayer
	goto_if_unset FLAG_SE_RECEIVED_JOHTO_TM8, SE_EventScript_ClairGiveTM
	msgbox SE_Text_ClairRematch, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SFR_EventScript_KantoRematchDecline
	cleartrainerflag TRAINER_SE_LEADER_CLAIR_REMATCH
	trainerbattle_no_intro TRAINER_SE_LEADER_CLAIR_REMATCH, SE_Text_ClairRematchDefeat
	buffertrainername STR_VAR_3, TRAINER_SE_LEADER_CLAIR_REMATCH
	msgbox SFR_Text_KantoRematchAfter, MSGBOX_DEFAULT
	release
	end

SE_Text_ClairRematch:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Débora:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡No volveré a perder!\n"
	.string "¡Mis dragones son aún más fuertes!\p"
	.string "¡Acepta mi desafío!$"

SE_Text_ClairRematchDefeat:
	.string "…Lo admito. Eres un Entrenador\n"
	.string "más fuerte.$"


@ ---------------------------------------------------------------------------
@ Johto Safari Zone (west of Cianwood): Safari Game, 500 steps and 30 Safari Balls
SE_JohtoSafari_OnFrame::
	map_script_2 VAR_SAFARI_WARP_STATE, SAFARI_WARP_MANUAL_EXIT, SE_JohtoSafari_EventScript_ExitEarly
	map_script_2 VAR_SAFARI_WARP_STATE, SAFARI_WARP_NO_BALLS, SE_JohtoSafari_EventScript_GameOver
	map_script_2 VAR_SAFARI_WARP_STATE, SAFARI_WARP_NO_STEPS, SE_JohtoSafari_EventScript_GameOver
	map_script_2 VAR_SAFARI_WARP_STATE, SAFARI_WARP_NO_BALLS_MID_BATTLE, SE_JohtoSafari_EventScript_GameOver
	map_script_2 VAR_SAFARI_WARP_STATE, SAFARI_WARP_RETIRING, SE_JohtoSafari_EventScript_GameOver
	map_script_2 VAR_SAFARI_WARP_STATE, SAFARI_WARP_WHITEOUT, SE_JohtoSafari_EventScript_GameOver
	.2byte 0

SE_JohtoSafari_EventScript_GameOver::
	lockall
	msgbox SE_JohtoSafari_Text_GameOver, MSGBOX_DEFAULT
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, SE_JohtoSafari_Movement_Exit
	waitmovement 0
	setvar VAR_SAFARI_WARP_STATE, 0
	releaseall
	end

SE_JohtoSafari_EventScript_ExitEarly::
	lockall
	msgbox SE_JohtoSafari_Text_LeaveEarly, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_JohtoSafari_EventScript_ReturnToZone
	msgbox SE_JohtoSafari_Text_ReturnBalls, MSGBOX_DEFAULT
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, SE_JohtoSafari_Movement_Exit
	waitmovement 0
	safari_exitnowarp
	setvar VAR_SAFARI_WARP_STATE, 0
	releaseall
	end

SE_JohtoSafari_EventScript_ReturnToZone::
	closemessage
	warp MAP_SAFARI_ZONE_ENTERANCE_HNS, 0
	waitstate
	end

SE_JohtoSafari_EventScript_Counter::
	lockall
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	showmoneybox 0, 0
	msgbox SE_JohtoSafari_Text_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_JohtoSafari_EventScript_Back
	getpartysize
	goto_if_ne VAR_RESULT, PARTY_SIZE, SE_JohtoSafari_EventScript_Room
	specialvar VAR_RESULT, ScriptCheckFreePokemonStorageSpace
	goto_if_eq VAR_RESULT, TRUE, SE_JohtoSafari_EventScript_Room
	msgbox SE_JohtoSafari_Text_Full, MSGBOX_DEFAULT
	goto SE_JohtoSafari_EventScript_Back

SE_JohtoSafari_EventScript_Room::
	checkmoney 500
	goto_if_eq VAR_RESULT, FALSE, SE_JohtoSafari_EventScript_NoMoney
	playse SE_SHOP
	removemoney 500
	updatemoneybox
	msgbox SE_JohtoSafari_Text_Pay, MSGBOX_DEFAULT
	playfanfare MUS_OBTAIN_ITEM
	message SE_JohtoSafari_Text_Balls
	waitfanfare
	msgbox SE_JohtoSafari_Text_Enjoy, MSGBOX_DEFAULT
	closemessage
	hidemoneybox
	applymovement OBJ_EVENT_ID_PLAYER, SE_JohtoSafari_Movement_Enter
	waitmovement 0
	safari_enter SAFARI_EVENT_JOHTO
	warp MAP_SAFARI_ZONE_ENTERANCE_HNS, 0
	waitstate
	end

SE_JohtoSafari_EventScript_NoMoney::
	msgbox SE_JohtoSafari_Text_NoMoney, MSGBOX_DEFAULT
SE_JohtoSafari_EventScript_Back::
	closemessage
	hidemoneybox
	applymovement OBJ_EVENT_ID_PLAYER, SE_JohtoSafari_Movement_Back
	waitmovement 0
	releaseall
	end

SE_JohtoSafari_Movement_Back:
	walk_down
	step_end

SE_JohtoSafari_Movement_Enter:
	walk_up
	step_end

SE_JohtoSafari_Movement_Exit:
	walk_down
	walk_down
	step_end

SE_JohtoSafari_Text_Ask:
	.string "¡Te damos la bienvenida a la Zona\n"
	.string "Safari!\p"
	.string "¿Quieres participar en el Juego\n"
	.string "del Safari? Cuesta ¥500.$"

SE_JohtoSafari_Text_Pay:
	.string "Son ¥500, por favor.\p"
	.string "Aquí tienes tus SAFARI BALLS.$"

SE_JohtoSafari_Text_Balls:
	.string "{PLAYER} recibió 30 SAFARI BALLS.$"

SE_JohtoSafari_Text_Enjoy:
	.string "Tienes 500 pasos. ¡Disfruta de la\n"
	.string "Zona Safari!$"

SE_JohtoSafari_Text_Full:
	.string "Las cajas del PC están llenas.\n"
	.string "Haz sitio antes de jugar.$"

SE_JohtoSafari_Text_NoMoney:
	.string "Lo siento, pero no tienes\n"
	.string "suficiente dinero.$"

SE_JohtoSafari_Text_GameOver:
	.string "Se acabó tu Juego del Safari.\n"
	.string "¡Vuelve pronto!$"

SE_JohtoSafari_Text_LeaveEarly:
	.string "¿Vas a salir antes de tiempo de\n"
	.string "la Zona Safari?$"

SE_JohtoSafari_Text_ReturnBalls:
	.string "Por favor, devuelve las SAFARI\n"
	.string "BALLS que te sobren.$"

@ ---------------------------------------------------------------------------
@ The League rematches can be done once a day
SE_EventScript_IndigoLeagueDoor::
	goto_if_unset FLAG_SE_KANTO_CHAMPION, SE_EventScript_LeagueDoorOpen
	goto_if_unset FLAG_DAILY_SE_KANTO_LEAGUE, SE_EventScript_LeagueDoorOpen
	goto SE_EventScript_LeagueDoorClosed

SE_EventScript_SinnohLeagueDoor::
	goto_if_unset FLAG_SE_SINNOH_LEAGUE_CLEARED, SE_EventScript_LeagueDoorOpen
	goto_if_unset FLAG_DAILY_SE_SINNOH_LEAGUE, SE_EventScript_LeagueDoorOpen
SE_EventScript_LeagueDoorClosed::
	lockall
	msgbox SE_Text_LeagueClosedToday, MSGBOX_DEFAULT
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkDown
	waitmovement 0
	releaseall
SE_EventScript_LeagueDoorOpen::
	end

SE_Text_LeagueClosedToday:
	.string "El Alto Mando ya se ha enfrentado\n"
	.string "a un aspirante hoy.\p"
	.string "¡Vuelve mañana, por favor!$"

@ ---------------------------------------------------------------------------
@ Magnet Train ride on the track outside the stations (VAR_SE_TRAIN_RIDE: 1 leave Goldenrod,
@ 2 reach Saffron, 3 leave Saffron, 4 reach Goldenrod). The train is two cars, the hidden
@ player rides between them so the camera shows the whole train, and the screen fades
@ while it is moving; SE_DoTrainRideWarp starts the arrival while the next map fades in.
SE_GoldenrodStation_OnTransition:
	call_if_ne VAR_SE_TRAIN_RIDE, 4, SE_EventScript_HideArrivingTrain
	call_if_eq VAR_SE_TRAIN_RIDE, 4, SE_EventScript_HideParkedTrain
	call_if_eq VAR_SE_TRAIN_RIDE, 1, SE_EventScript_TrainRideMusic
	end

SE_SaffronStation_OnTransition:
	call_if_ne VAR_SE_TRAIN_RIDE, 2, SE_EventScript_HideArrivingTrain
	call_if_eq VAR_SE_TRAIN_RIDE, 2, SE_EventScript_HideParkedTrain
	call_if_eq VAR_SE_TRAIN_RIDE, 3, SE_EventScript_TrainRideMusic
	end

SE_EventScript_HideArrivingTrain::
	setflag FLAG_TEMP_12
	return

SE_EventScript_HideParkedTrain::
	setflag FLAG_TEMP_11
	return

SE_EventScript_TrainRideMusic::
	playbgm MUS_HG_MAGNET_TRAIN, FALSE
	return

SE_GoldenrodStation_OnWarpInto:
	map_script_2 VAR_SE_TRAIN_RIDE, 1, SE_EventScript_TrainHidePlayer
	map_script_2 VAR_SE_TRAIN_RIDE, 4, SE_EventScript_TrainHidePlayer
	.2byte 0

SE_SaffronStation_OnWarpInto:
	map_script_2 VAR_SE_TRAIN_RIDE, 2, SE_EventScript_TrainHidePlayer
	map_script_2 VAR_SE_TRAIN_RIDE, 3, SE_EventScript_TrainHidePlayer
	.2byte 0

SE_EventScript_TrainHidePlayer::
	hideplayer
	end

SE_GoldenrodStation_OnFrame:
	map_script_2 VAR_SE_TRAIN_RIDE, 1, SE_EventScript_TrainLeaveGoldenrod
	.2byte 0

SE_SaffronStation_OnFrame:
	map_script_2 VAR_SE_TRAIN_RIDE, 3, SE_EventScript_TrainLeaveSaffron
	.2byte 0

SE_EventScript_TrainLeaveGoldenrod::
	lockall
	hidefollower
	hideplayer
	delay 30
	applymovement LOCALID_GOLDENROD_TRAIN_REAR, SE_Movement_TrainRight
	applymovement LOCALID_GOLDENROD_CITY_TRAIN_STATION_TRAIN, SE_Movement_TrainRight
	applymovement LOCALID_PLAYER, SE_Movement_TrainRight
	delay 150
	fadescreenspeed FADE_TO_BLACK, 1
	setvar VAR_SE_TRAIN_RIDE, 2
	setwarp MAP_SAFFRON_CITY_MAGNET_TRAIN_STATION, 110, 5
	special SE_DoTrainRideWarp
	waitstate
	releaseall
	end

SE_EventScript_TrainReachSaffron::
	lockall
	hidefollower
	hideplayer
	applymovement LOCALID_SAFFRON_TRAIN_ARRIVING_REAR, SE_Movement_TrainRightStop
	applymovement LOCALID_SAFFRON_TRAIN_ARRIVING, SE_Movement_TrainRightStop
	applymovement LOCALID_PLAYER, SE_Movement_TrainRightStop
	waitmovement 0
	playse SE_TRUCK_STOP
	delay 40
	setvar VAR_SE_TRAIN_RIDE, 0
	fadescreen FADE_TO_BLACK
	warp MAP_SAFFRON_CITY_MAGNET_TRAIN_STATION, 137, 21
	waitstate
	releaseall
	end

SE_EventScript_TrainLeaveSaffron::
	lockall
	hidefollower
	hideplayer
	delay 30
	applymovement LOCALID_SAFFRON_TRAIN_REAR, SE_Movement_TrainLeft
	applymovement LOCALID_SAFFRON_TRAIN, SE_Movement_TrainLeft
	applymovement LOCALID_PLAYER, SE_Movement_TrainLeft
	delay 150
	fadescreenspeed FADE_TO_BLACK, 1
	setvar VAR_SE_TRAIN_RIDE, 4
	setwarp MAP_GOLDENROD_CITY_TRAIN_STATION_HNS, 45, 5
	special SE_DoTrainRideWarp
	waitstate
	releaseall
	end

SE_EventScript_TrainReachGoldenrod::
	lockall
	hidefollower
	hideplayer
	applymovement LOCALID_GOLDENROD_TRAIN_ARRIVING_REAR, SE_Movement_TrainLeftStop
	applymovement LOCALID_GOLDENROD_TRAIN_ARRIVING, SE_Movement_TrainLeftStop
	applymovement LOCALID_PLAYER, SE_Movement_TrainLeftStop
	waitmovement 0
	playse SE_TRUCK_STOP
	delay 40
	setvar VAR_SE_TRAIN_RIDE, 0
	fadescreen FADE_TO_BLACK
	warp MAP_GOLDENROD_CITY_TRAIN_STATION_HNS, 16, 21
	waitstate
	releaseall
	end

SE_Movement_TrainRight:
	walk_slow_right
	walk_right
	walk_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	.rept 60
	walk_faster_right
	.endr
	step_end

SE_Movement_TrainRightStop:
	.rept 20
	walk_faster_right
	.endr
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_right
	walk_right
	walk_slow_right
	step_end

SE_Movement_TrainLeft:
	walk_slow_left
	walk_left
	walk_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	.rept 60
	walk_faster_left
	.endr
	step_end

SE_Movement_TrainLeftStop:
	.rept 20
	walk_faster_left
	.endr
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_left
	walk_left
	walk_slow_left
	step_end

@ The player normally arrives as Hoenn's champion; don't reset their shop access.
@ The original Johto badge tiers still work for saves visiting earlier than usual.
@ Each full-stock mart offers a local specialty ball as well as common supplies.
SE_EventScript_JohtoMartClerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	goto_if_set FLAG_SYS_GAME_CLEAR, SE_EventScript_JohtoMartFull
	goto_if_set FLAG_JOHTO_BADGE8_GET, SE_EventScript_JohtoMartFull
	goto_if_set FLAG_JOHTO_BADGE7_GET, SE_EventScript_JohtoMartFull
	goto_if_set FLAG_JOHTO_BADGE6_GET, SE_EventScript_JohtoMartFull
	goto_if_set FLAG_JOHTO_BADGE5_GET, SE_EventScript_JohtoMartExpanded
	goto_if_set FLAG_JOHTO_BADGE4_GET, SE_EventScript_JohtoMartExpanded
	goto_if_set FLAG_JOHTO_BADGE3_GET, SE_EventScript_JohtoMartExpanded
	goto_if_set FLAG_JOHTO_BADGE2_GET, SE_EventScript_JohtoMartExpanded
	pokemart SE_JohtoMartBasicStock
	goto SE_EventScript_JohtoMartClose

SE_EventScript_JohtoMartExpanded::
	pokemart SE_JohtoMartExpandedStock
	goto SE_EventScript_JohtoMartClose

SE_EventScript_JohtoMartFull::
	goto_if_eq VAR_0x8004, 1, SE_EventScript_JohtoMartViolet
	goto_if_eq VAR_0x8004, 2, SE_EventScript_JohtoMartAzalea
	goto_if_eq VAR_0x8004, 3, SE_EventScript_JohtoMartEcruteak
	goto_if_eq VAR_0x8004, 4, SE_EventScript_JohtoMartOlivine
	goto_if_eq VAR_0x8004, 5, SE_EventScript_JohtoMartBlackthorn
	pokemart SE_JohtoMartCherrygroveStock
	goto SE_EventScript_JohtoMartClose

SE_EventScript_JohtoMartViolet::
	pokemart SE_JohtoMartVioletStock
	goto SE_EventScript_JohtoMartClose

SE_EventScript_JohtoMartAzalea::
	pokemart SE_JohtoMartAzaleaStock
	goto SE_EventScript_JohtoMartClose

SE_EventScript_JohtoMartEcruteak::
	pokemart SE_JohtoMartEcruteakStock
	goto SE_EventScript_JohtoMartClose

SE_EventScript_JohtoMartOlivine::
	pokemart SE_JohtoMartOlivineStock
	goto SE_EventScript_JohtoMartClose

SE_EventScript_JohtoMartBlackthorn::
	pokemart SE_JohtoMartBlackthornStock
	goto SE_EventScript_JohtoMartClose

SE_EventScript_JohtoMartClose::
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.macro johto_full_mart_stock specialty:req
	.2byte ITEM_POKE_BALL
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_ULTRA_BALL
	.2byte \specialty
	.2byte ITEM_POTION
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_MAX_POTION
	.2byte ITEM_FULL_RESTORE
	.2byte ITEM_REVIVE
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_AWAKENING
	.2byte ITEM_BURN_HEAL
	.2byte ITEM_ICE_HEAL
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_REPEL
	.2byte ITEM_SUPER_REPEL
	.2byte ITEM_MAX_REPEL
	pokemartlistend
	.endm

	.align 2
SE_JohtoMartCherrygroveStock:
	johto_full_mart_stock ITEM_HEAL_BALL
	.align 2
SE_JohtoMartVioletStock:
	johto_full_mart_stock ITEM_NEST_BALL
	.align 2
SE_JohtoMartAzaleaStock:
	johto_full_mart_stock ITEM_NET_BALL
	.align 2
SE_JohtoMartEcruteakStock:
	johto_full_mart_stock ITEM_DUSK_BALL
	.align 2
SE_JohtoMartOlivineStock:
	johto_full_mart_stock ITEM_DIVE_BALL
	.align 2
SE_JohtoMartBlackthornStock:
	johto_full_mart_stock ITEM_TIMER_BALL

	.align 2
SE_JohtoMartExpandedStock:
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_REVIVE
	.2byte ITEM_BURN_HEAL
	.2byte ITEM_ICE_HEAL
	.2byte ITEM_SUPER_REPEL
SE_JohtoMartBasicStock:
	.2byte ITEM_POKE_BALL
	.2byte ITEM_POTION
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_AWAKENING
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_REPEL
	pokemartlistend

@ ---------------------------------------------------------------------------
@ Olivine Lighthouse: JASMINE at the top after her badge, and an epilogue after the SINNOH LEAGUE.
@ If both are new, the player hears both in one visit (badge talk first).
SE_EventScript_LighthouseJasmine::
	lock
	faceplayer
	setvar VAR_0x8008, 0
	goto_if_set FLAG_SE_HEARD_LIGHTHOUSE_JASMINE, SE_EventScript_LighthouseJasmineEpilogue
	msgbox SE_Text_LighthouseJasmine, MSGBOX_DEFAULT
	setflag FLAG_SE_HEARD_LIGHTHOUSE_JASMINE
	setvar VAR_0x8008, 1
SE_EventScript_LighthouseJasmineEpilogue::
	goto_if_unset FLAG_SE_SINNOH_LEAGUE_CLEARED, SE_EventScript_LighthouseJasmineEnd
	goto_if_set FLAG_SE_HEARD_LIGHTHOUSE_EPILOGUE, SE_EventScript_LighthouseJasmineEnd
	msgbox SE_Text_LighthouseJasmineEpilogue, MSGBOX_DEFAULT
	setflag FLAG_SE_HEARD_LIGHTHOUSE_EPILOGUE
	release
	end

SE_EventScript_LighthouseJasmineEnd::
	goto_if_eq VAR_0x8008, 1, SE_EventScript_LighthouseJasmineRelease
	goto_if_set FLAG_SE_HEARD_LIGHTHOUSE_EPILOGUE, SE_EventScript_LighthouseJasmineAfterEpilogue
	msgbox SE_Text_LighthouseJasmineAgain, MSGBOX_DEFAULT
SE_EventScript_LighthouseJasmineRelease::
	release
	end

SE_EventScript_LighthouseJasmineAfterEpilogue::
	msgbox SE_Text_LighthouseJasmineAfterEpilogue, MSGBOX_DEFAULT
	release
	end

SE_Text_LighthouseJasmine:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Yasmina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡{PLAYER}!\n"
	.string "Me has encontrado.\p"
	.string "Cuando tu familia se marchó, Olivo\n"
	.string "se quedó tan tranquilo. Subía aquí\l"
	.string "cada día a ver los barcos.\p"
	.string "Una noche estalló una tormenta y\n"
	.string "se apagó la luz. Amphy brilló\l"
	.string "hasta que volvió el último barco.\p"
	.string "Entonces decidí ser Líder de\n"
	.string "Gimnasio. Quería tener fuerzas\l"
	.string "para proteger también la ciudad.$"

SE_Text_LighthouseJasmineAgain:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Yasmina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} El mar está en calma hoy.\n"
	.string "A Amphy le gusta que vengas.$"

SE_Text_LighthouseJasmineEpilogue:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Yasmina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Me han dicho que ahora\n"
	.string "también eres Campeón de Sinnoh.\p"
	.string "De pequeños, queríamos saber a\n"
	.string "dónde iban los barcos de aquí.\p"
	.string "Ahora que has subido a tantos…\n"
	.string "¿a qué lugar te gustaría volver?\p"
	.string "…Je, je. No hace falta que\n"
	.string "respondas. Me alegra saber que\l"
	.string "este es uno de ellos.$"

SE_Text_LighthouseJasmineAfterEpilogue:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Yasmina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Zarpes adonde zarpes,\n"
	.string "el FARO seguirá brillando.$"
