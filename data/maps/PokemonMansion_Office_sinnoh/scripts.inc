PokemonMansion_Office_sinnoh_MapScripts::
	.byte 0


PokemonMansion_Office_EventScript_SNBCute::
	special SinnohTrophyGardenPick
	msgbox PokemonMansion_Office_Text_SNThereAreCute, MSGBOX_DEFAULT
	release
	end

PokemonMansion_Office_EventScript_SNBacklot::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_SN_TROPHY, PokemonMansion_Office_EventScript_SNBCute
	special IsNationalPokedexEnabled
	goto_if_eq VAR_RESULT, FALSE, PokemonMansion_Office_EventScript_SNBWelcome
	msgbox PokemonMansion_Office_Text_SNEnvious, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, PokemonMansion_Office_EventScript_SNBIKnow
	msgbox PokemonMansion_Office_Text_SNEnvious2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, PokemonMansion_Office_EventScript_SNBIKnow
	special SinnohTrophyGardenPick
	msgbox PokemonMansion_Office_EventScript_SNBacklot_T2, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_MANSION_BUTLER, PokemonMansion_Office_Movement_SNButlerNotice
	waitmovement 0
	msgbox PokemonMansion_Office_Text_SNDoesntExist, MSGBOX_DEFAULT
	applymovement LOCALID_MANSION_BACKLOT, PokemonMansion_Office_Movement_SNBacklotNotice
	waitmovement 0
	msgbox PokemonMansion_Office_Text_SNWhatAreYouSaying, MSGBOX_DEFAULT
	msgbox PokemonMansion_Office_Text_SNRightAway, MSGBOX_DEFAULT
	closemessage
	sn_walkto LOCALID_MANSION_BUTLER, 9, 10, SN_SPEED_FAST, 0, 0, 0
	waitmovement LOCALID_MANSION_BUTLER
	playse SE_EXIT
	removeobject LOCALID_MANSION_BUTLER
	applymovement LOCALID_MANSION_BACKLOT, Common_Movement_FacePlayer
	waitmovement 0
	goto PokemonMansion_Office_EventScript_SNBCute

PokemonMansion_Office_Text_SNRightAway::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Mayordomo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Sí, señor! ¡Enseguida!$"

PokemonMansion_Office_Text_SNWhatAreYouSaying::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Fortuny:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Qué…?\p"
	.string "Ejem…\p"
	.string "¿P-pero qué dices? ¡Yo no soy\n"
	.string "ningún fanfarrón!\p"
	.string "Escucha… Murmullo, murmullo…\n"
	.string "Susurro, susurro…$"

PokemonMansion_Office_Movement_SNBacklotNotice::
	emote_exclamation_mark
	face_left
	step_end

PokemonMansion_Office_Text_SNDoesntExist::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Mayordomo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡S-señor! E-ese Pokémon\n"
	.string "que ha mencionado…\p"
	.string "No existe en el jardín…$"

PokemonMansion_Office_Movement_SNButlerNotice::
	emote_exclamation_mark
	face_right
	step_end

PokemonMansion_Office_EventScript_SNBacklot_T2::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Fortuny:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Mujojó! ¡Seguro que sí!\n"
	.string "¡Sabía que lo estarías!\p"
	.string "¡Pero no me importa! ¡Disfruto\n"
	.string "contándote mis historias!\p"
	.string "¡Verás! Esto pasó esta mañana al\n"
	.string "salir a mi Jardín Trofeo.\p"
	.string "Vi un lindo {STR_VAR_1} que vino\n"
	.string "corriendo alegremente hacia mí.\p"
	.string "Ese {STR_VAR_1} se acercó y me dio\n"
	.string "un besito en la mejilla…$"

PokemonMansion_Office_EventScript_SNBIKnow::
	msgbox PokemonMansion_Office_Text_SNIKnow, MSGBOX_DEFAULT
	release
	end

PokemonMansion_Office_Text_SNIKnow::
	.string "Sé que te mueres de envidia…\n"
	.string "No engañas a nadie…$"

PokemonMansion_Office_Text_SNEnvious2::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Fortuny:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Mujojó! ¡Seguro que sí!\n"
	.string "¡Sabía que lo estarías!\p"
	.string "¡Pero no me importa! ¡Disfruto\n"
	.string "contándote mis historias!\p"
	.string "¡Verás! Cuando salgo a mi querido\n"
	.string "Jardín Trofeo, los Pokémon vienen\l"
	.string "corriendo hacia mí.\p"
	.string "¡Se me acercan felices de verme!\p"
	.string "¿Y bien? ¿No te da envidia?\n"
	.string "Tienes envidia, ¿verdad?$"

PokemonMansion_Office_Text_SNEnvious::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Fortuny:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ejem!\p"
	.string "Hay muchas cosas de las que estoy\n"
	.string "orgulloso dentro y fuera de casa…\p"
	.string "¡Pero de lo que más presumo es de\n"
	.string "mi Jardín Trofeo de aquí atrás!\p"
	.string "¿Para qué viajar lejos si mi jardín\n"
	.string "atrae a todos los Pokémon?\p"
	.string "¡Vienen a mí con la esperanza de\n"
	.string "ver el jardín!\p"
	.string "Bueno, ¿no te da envidia?\n"
	.string "Tienes envidia, ¿verdad?$"

PokemonMansion_Office_EventScript_SNBWelcome::
	msgbox PokemonMansion_Office_EventScript_SNBacklot_T1, MSGBOX_DEFAULT
	release
	end

PokemonMansion_Office_EventScript_SNBacklot_T1::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Fortuny:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola, hola! ¡Te doy la\n"
	.string "bienvenida a mi opulenta mansión!\p"
	.string "Hay muchas cosas de las que estoy\n"
	.string "orgulloso dentro y fuera de casa…\p"
	.string "¡Pero de lo que más presumo es de\n"
	.string "mi Jardín Trofeo de aquí atrás!\p"
	.string "¿Para qué viajar lejos si mi jardín\n"
	.string "atrae a todos los Pokémon?\p"
	.string "¡Vienen a mí con la esperanza de\n"
	.string "ver el jardín!\p"
	.string "¡Puedes unirte a ellos y admirar\n"
	.string "mi jardín!$"

PokemonMansion_Office_Text_SNThereAreCute::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Fortuny:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Es verdad, te lo juro!\n"
	.string "¡De estos labios no salen mentiras!\p"
	.string "¡De verdad hay lindos {STR_VAR_1}\n"
	.string "en mi Jardín Trofeo! ¡Palabra!$"

PokemonMansion_Office_EventScript_PtNpc2::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_SN_TROPHY, PokemonMansion_Office_EventScript_SNButlerSaw
	special IsNationalPokedexEnabled
	goto_if_eq VAR_RESULT, TRUE, PokemonMansion_Office_EventScript_SNButlerHow
	goto_if_set FLAG_SYS_GAME_CLEAR, PokemonMansion_Office_EventScript_SNButlerEnjoys
	msgbox PokemonMansion_Office_Text_SNWonderful, MSGBOX_DEFAULT
	release
	end

PokemonMansion_Office_Text_SNWonderful::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Mayordomo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡El señor es una persona\n"
	.string "maravillosa y generosa!\p"
	.string "Por orden suya, el jardín, su mayor\n"
	.string "orgullo, está abierto a todos,\p"
	.string "incluso a los Entrenadores.$"

PokemonMansion_Office_EventScript_SNButlerEnjoys::
	msgbox PokemonMansion_Office_Text_SNEnjoys, MSGBOX_DEFAULT
	release
	end

PokemonMansion_Office_Text_SNEnjoys::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Mayordomo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Al señor le encanta\n"
	.string "mostrar su preciado jardín a los\p"
	.string "Entrenadores fuertes.$"

PokemonMansion_Office_EventScript_SNButlerHow::
	msgbox PokemonMansion_Office_Text_SNHowGarden, MSGBOX_DEFAULT
	release
	end

PokemonMansion_Office_Text_SNHowGarden::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Mayordomo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Qué le parece? Me\n"
	.string "refiero al mejorado Jardín Trofeo.\p"
	.string "¿Se ha fijado en que han llegado\n"
	.string "Pokémon bastante raros?\p"
	.string "Pero es de esperar. Al fin y al\n"
	.string "cabo, es el Jardín del señor.$"

PokemonMansion_Office_EventScript_SNButlerSaw::
	msgbox PokemonMansion_Office_Text_PtNpc2, MSGBOX_DEFAULT
	release
	end

PokemonMansion_Office_Text_PtNpc2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Mayordomo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Los ha visto? Había\n"
	.string "algunos Pokémon, ¿verdad?\p"
	.string "Pero es de esperar. Al fin y al\n"
	.string "cabo, es el Jardín del señor.$"

PokemonMansion_Office_EventScript_PtNpc3::
	msgbox PokemonMansion_Office_Text_PtNpc3, MSGBOX_NPC
	end

PokemonMansion_Office_Text_PtNpc3::
	.string "Puede mirar, pero le ruego que no\n"
	.string "toque esta estatua Pokémon.$"

PokemonMansion_Office_EventScript_PtSign1::
	msgbox PokemonMansion_Office_Text_PtSign1, MSGBOX_SIGN
	end

PokemonMansion_Office_Text_PtSign1::
	.string "Es una estatua POKéMON que parece\n"
	.string "muy cara…\p"
	.string "¡…! Le has dejado huellas…$"

PokemonMansion_Office_EventScript_PtSign2::
	msgbox PokemonMansion_Office_Text_PtSign2, MSGBOX_SIGN
	end

PokemonMansion_Office_Text_PtSign2::
	.string "Es un libro sobre POKéMON de\n"
	.string "aspecto muy caro.\p"
	.string "Las páginas están pegadas.\n"
	.string "¡Solo es de adorno!$"
