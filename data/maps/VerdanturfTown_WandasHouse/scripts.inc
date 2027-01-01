VerdanturfTown_WandasHouse_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, VerdanturfTown_WandasHouse_OnTransition
	.byte 0

@ Super Emerald: WALLY comes home after his journey through JOHTO, KANTO and SINNOH
VerdanturfTown_WandasHouse_OnTransition:
	call_if_ge VAR_SE_WALLY_QUEST, 3, VerdanturfTown_WandasHouse_EventScript_WallyIsHome
	end

VerdanturfTown_WandasHouse_EventScript_WallyIsHome::
	clearflag FLAG_HIDE_VERDANTURF_TOWN_WANDAS_HOUSE_WALLY
	return

VerdanturfTown_WandasHouse_EventScript_Wally::
	lock
	faceplayer
	goto_if_ge VAR_SE_WALLY_QUEST, 3, VerdanturfTown_WandasHouse_EventScript_WallyBackHome
	goto_if_set FLAG_WALLY_SPEECH, VerdanturfTown_WandasHouse_EventScript_WallyShortSpeech
	msgbox VerdanturfTown_WandasHouse_Text_StrongerSpeech, MSGBOX_DEFAULT
	setflag FLAG_WALLY_SPEECH
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallyShortSpeech::
	msgbox VerdanturfTown_WandasHouse_Text_StrongerSpeechShort, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallysUncle::
	lock
	faceplayer
	goto_if_ge VAR_SE_WALLY_QUEST, 3, VerdanturfTown_WandasHouse_EventScript_WallysUncleHome
	goto_if_ge VAR_SE_WALLY_QUEST, 1, VerdanturfTown_WandasHouse_EventScript_WallysUncleLetters
	goto_if_set FLAG_DEFEATED_WALLY_VICTORY_ROAD, VerdanturfTown_WandasHouse_EventScript_WallysUncleEverGrande
	goto_if_set FLAG_DEFEATED_LAVARIDGE_GYM, VerdanturfTown_WandasHouse_EventScript_WallysUncleSlippedOff
	msgbox VerdanturfTown_WandasHouse_Text_WallysNextDoor, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallysUncleSlippedOff::
	msgbox VerdanturfTown_WandasHouse_Text_WallySlippedOff, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallysUncleEverGrande::
	msgbox VerdanturfTown_WandasHouse_Text_WallyGoneThatFar, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WandasBoyfriend::
	lock
	faceplayer
	checkitem ITEM_HM_STRENGTH
	goto_if_eq VAR_RESULT, TRUE, VerdanturfTown_WandasHouse_EventScript_WandasBoyfriendTalk
	call RusturfTunnel_EventScript_TryGiveStrength
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	release
	end

VerdanturfTown_WandasHouse_EventScript_WandasBoyfriendTalk::
	msgbox VerdanturfTown_WandasHouse_Text_CanSeeGirlfriendEveryDay, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_Wanda::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_LAVARIDGE_GYM, VerdanturfTown_WandasHouse_EventScript_WandaDontWorry
	goto_if_set FLAG_DEFEATED_WALLY_MAUVILLE, VerdanturfTown_WandasHouse_EventScript_MeetWanda
	msgbox VerdanturfTown_WandasHouse_Text_DontWorryAboutWally, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_MeetWanda::
	msgbox VerdanturfTown_WandasHouse_Text_MeetWanda, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WandaDontWorry::
	msgbox VerdanturfTown_WandasHouse_Text_DontWorryAboutWally, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallysAunt::
	lock
	faceplayer
	goto_if_ge VAR_SE_WALLY_QUEST, 3, VerdanturfTown_WandasHouse_EventScript_WallysAuntHome
	goto_if_ge VAR_SE_WALLY_QUEST, 1, VerdanturfTown_WandasHouse_EventScript_WallysAuntLetters
	goto_if_set FLAG_DEFEATED_WALLY_VICTORY_ROAD, VerdanturfTown_WandasHouse_EventScript_WallysAuntEverGrande
	goto_if_set FLAG_DEFEATED_LAVARIDGE_GYM, VerdanturfTown_WandasHouse_EventScript_WallysAuntAnythingHappened
	goto_if_set FLAG_RUSTURF_TUNNEL_OPENED, VerdanturfTown_WandasHouse_EventScript_WallysAuntTunnelOpen
	msgbox VerdanturfTown_WandasHouse_Text_DaughtersBoyfriendDriven, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallysAuntTunnelOpen::
	msgbox VerdanturfTown_WandasHouse_Text_DaughtersBoyfriendWasDigging, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallysAuntAnythingHappened::
	msgbox VerdanturfTown_WandasHouse_Text_IfAnythingHappenedToWally, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallysAuntEverGrande::
	msgbox VerdanturfTown_WandasHouse_Text_WallyWasInEverGrande, MSGBOX_DEFAULT
	release
	end

@ Super Emerald: WALLY's journey (VAR_SE_WALLY_QUEST)
VerdanturfTown_WandasHouse_EventScript_WallyBackHome::
	call SE_EventScript_WallyMysticTicket
	msgbox VerdanturfTown_WandasHouse_Text_WallyBackHome, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallysUncleLetters::
	msgbox VerdanturfTown_WandasHouse_Text_WallysUncleLetters, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallysUncleHome::
	msgbox VerdanturfTown_WandasHouse_Text_WallysUncleHome, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallysAuntLetters::
	msgbox VerdanturfTown_WandasHouse_Text_WallysAuntLetters, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallysAuntHome::
	msgbox VerdanturfTown_WandasHouse_Text_WallysAuntHome, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_Text_WallyBackHome:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Blasco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡{PLAYER}! ¡Qué alegría!\p"
	.string "Johto, Kanto, Sinnoh…\n"
	.string "He visto mundo de verdad, igual\l"
	.string "que tú.\p"
	.string "Mi tío dice que nunca había tenido\n"
	.string "tan buen aspecto. Gallade y yo\l"
	.string "seguiremos entrenando aquí.\p"
	.string "Gracias por llevarme contigo en\n"
	.string "ese primer viaje, {PLAYER}.$"

VerdanturfTown_WandasHouse_Text_WallysUncleLetters:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Tío:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Blasco nos envía cartas desde\n"
	.string "otras regiones!\p"
	.string "Quién diría que un chico tan\n"
	.string "frágil cruzaría el mar él solo…\p"
	.string "Escribió que no deja de cruzarse\n"
	.string "contigo. Cuida de él, ¿vale?$"

VerdanturfTown_WandasHouse_Text_WallysUncleHome:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Tío:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Blasco ha vuelto de su viaje\n"
	.string "y viene cargado de historias.\p"
	.string "¡Dice que en todas sales tú,\n"
	.string "{PLAYER}!$"

VerdanturfTown_WandasHouse_Text_WallysAuntLetters:
	.string "¡Blasco nos escribió desde una\n"
	.string "región lejana!\p"
	.string "Se lo conté enseguida a sus\n"
	.string "padres de Ciudad Petalia.$"

VerdanturfTown_WandasHouse_Text_WallysAuntHome:
	.string "Blasco volvió sano y salvo.\n"
	.string "Sus padres de Ciudad Petalia\l"
	.string "se quedaron muy aliviados.$"

VerdanturfTown_WandasHouse_Text_StrongerSpeech:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Blasco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Perdí contra ti, {PLAYER},\n"
	.string "pero ya no estoy desanimado.\p"
	.string "Porque ahora tengo un objetivo en\n"
	.string "la vida. Junto con mi Ralts, voy a\l"
	.string "desafiar Gimnasios Pokémon y a ser\l"
	.string "un gran Entrenador.\p"
	.string "No me pierdas de vista, {PLAYER}.\n"
	.string "Voy a hacerme más fuerte que tú.\p"
	.string "Cuando lo consiga, te volveré a\n"
	.string "desafiar a un combate.$"

VerdanturfTown_WandasHouse_Text_StrongerSpeechShort:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Blasco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} No me pierdas de vista,\n"
	.string "{PLAYER}. Voy a ser más fuerte.\p"
	.string "Cuando lo consiga, te volveré a\n"
	.string "desafiar a un combate.$"

VerdanturfTown_WandasHouse_Text_WallysNextDoor:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Tío:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Oh, {PLAYER}{KUN}!\n"
	.string "Blasco está en la habitación de\l"
	.string "al lado.\p"
	.string "Pero oye, tengo que decirte una\n"
	.string "cosa.\p"
	.string "Este entorno natural le está\n"
	.string "sentando de maravilla a su salud.\p"
	.string "Aunque quizá no sea solo el aire.\n"
	.string "Puede que sean los Pokémon los que\l"
	.string "están dando esperanza al chico.$"

VerdanturfTown_WandasHouse_Text_WallySlippedOff:
	.string "Blasco se ha marchado…\n"
	.string "Se ha escabullido él solo…$"

VerdanturfTown_WandasHouse_Text_WallyGoneThatFar:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Tío:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿De verdad?\n"
	.string "Blasco ha llegado tan lejos él\l"
	.string "solo…\p"
	.string "Bueno, hay que reconocerle el\n"
	.string "mérito, es hijo de mi hermano.$"

VerdanturfTown_WandasHouse_Text_MeetWanda:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Clara:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Tú eres?\n"
	.string "¡Ah, claro, ya caigo!\p"
	.string "Tú eres {PLAYER}, de quien tanto\n"
	.string "me hablaba Blasco.\p"
	.string "Soy la prima de Blasco.\n"
	.string "¡Encantada de conocerte!\p"
	.string "Creo que Blasco está mucho más\n"
	.string "vivo y sano desde que llegó aquí.$"

VerdanturfTown_WandasHouse_Text_DontWorryAboutWally:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Clara:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} No te preocupes por Blasco.\n"
	.string "Estará perfectamente.\p"
	.string "Conozco bien a mi primo, y además\n"
	.string "va acompañado de sus Pokémon.$"

VerdanturfTown_WandasHouse_Text_CanSeeGirlfriendEveryDay:
	.string "Gracias a ti, puedo ver a mi novia\n"
	.string "todos los días.\l"
	.string "¿Que si soy feliz? ¡Ya lo creo!$"

VerdanturfTown_WandasHouse_Text_DaughtersBoyfriendDriven:
	.string "El novio de mi hija es una persona\n"
	.string "muy decidida y apasionada.\p"
	.string "Lleva cavando un túnel sin parar\n"
	.string "solo para poder ver a mi hija.\p"
	.string "Mi hija está algo preocupada, así\n"
	.string "que va mucho hacia el túnel.$"

VerdanturfTown_WandasHouse_Text_DaughtersBoyfriendWasDigging:
	.string "Es asombroso. ¡El novio de mi hija\n"
	.string "estaba cavando el túnel a mano!\p"
	.string "¡Es increíble!$"

VerdanturfTown_WandasHouse_Text_IfAnythingHappenedToWally:
	.string "Si le pasara algo a Blasco, no\n"
	.string "podría volver a mirar a la cara a\l"
	.string "sus padres en Ciudad Petalia…$"

VerdanturfTown_WandasHouse_Text_WallyWasInEverGrande:
	.string "¿Que Blasco estuvo en Colosalia?\p"
	.string "¡Sus padres en Ciudad Petalia se\n"
	.string "quedarían asombrados al saberlo!$"

