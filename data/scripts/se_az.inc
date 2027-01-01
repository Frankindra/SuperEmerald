@ Super Emerald: AZ and his Eternal Floette. After the Hall of Fame, AZ waits in Sootopolis City
@ by the Pokémon Center. His Floette has wandered off to the flowers by House 7; once the player
@ finds it, AZ entrusts it to the player. Its Floettite is hidden in the Safari Zone.

SE_EventScript_AZ::
	lock
	faceplayer
	textcolor NPC_TEXT_COLOR_MALE
	goto_if_set FLAG_SE_AZ_FLOETTE_GIVEN, SE_EventScript_AZAfter
	goto_if_set FLAG_SE_AZ_FLOETTE_FOUND, SE_EventScript_AZReunion
	goto_if_set FLAG_SE_AZ_ASKED, SE_EventScript_AZWaiting
	msgbox SE_Text_AZIntro
	setflag FLAG_SE_AZ_ASKED
	release
	end

SE_EventScript_AZWaiting::
	msgbox SE_Text_AZWaiting
	release
	end

SE_EventScript_AZFloette::
	lock
	faceplayer
	playmoncry SPECIES_FLOETTE_ETERNAL, CRY_MODE_NORMAL
	msgbox SE_Text_AZFloetteFound
	waitmoncry
	closemessage
	fadescreen FADE_TO_BLACK
	removeobject VAR_LAST_TALKED
	setflag FLAG_SE_AZ_FLOETTE_FOUND
	fadescreen FADE_FROM_BLACK
	msgbox SE_Text_AZFloetteFlewOff
	release
	end

SE_EventScript_AZReunion::
	msgbox SE_Text_AZReunion
SE_EventScript_AZGive::
	givemon SPECIES_FLOETTE_ETERNAL, 70, move1=MOVE_LIGHT_OF_RUIN, move2=MOVE_MOONBLAST, move3=MOVE_PSYCHIC, move4=MOVE_SYNTHESIS
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, SE_EventScript_AZNoRoom
	bufferspeciesname STR_VAR_1, SPECIES_FLOETTE
	playfanfare MUS_OBTAIN_ITEM
	message SE_Text_AZReceivedFloette
	waitmessage
	waitfanfare
	call_if_eq VAR_RESULT, MON_GIVEN_TO_PC, Common_EventScript_TransferredToPC
	setflag FLAG_SE_AZ_FLOETTE_GIVEN
	msgbox SE_Text_AZAfterGift
	release
	end

SE_EventScript_AZNoRoom::
	msgbox SE_Text_AZNoRoom
	release
	end

SE_EventScript_AZAfter::
	msgbox SE_Text_AZAfter
	release
	end

SE_Text_AZIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}AZ:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …Tú eres quien calmó al\n"
	.string "Pokémon legendario de aquí.\p"
	.string "Me llamo AZ. Hace tres mil años\n"
	.string "perdí a una gran amiga.\p"
	.string "Un Floette. Le di la vida eterna y\n"
	.string "estuvimos separados mucho tiempo…\p"
	.string "Por fin volvemos a estar juntos.\n"
	.string "Pero hoy, en esta ciudad, se ha\l"
	.string "marchado y no ha vuelto.\p"
	.string "Siempre le han encantado las\n"
	.string "flores. ¿Lo buscas por mí?$"

SE_Text_AZWaiting:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}AZ:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} A mi Floette le encantan\n"
	.string "las flores. Quizá esté por el\l"
	.string "oeste de la ciudad…$"

SE_Text_AZFloetteFound:
	.string "Es un Floette con una flor negra.\n"
	.string "Te mira fijamente…\p"
	.string "Parece estar buscando a alguien.$"

SE_Text_AZFloetteFlewOff:
	.string "¡Floette ha volado hacia el\n"
	.string "Centro Pokémon!$"

SE_Text_AZReunion:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}AZ:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Floette ha vuelto conmigo.\n"
	.string "Gracias, Entrenador.\p"
	.string "…No deja de mirarte. Creo que\n"
	.string "quiere ver el mundo contigo.\p"
	.string "Durante tres mil años no pude\n"
	.string "darle un mundo sin guerra.\p"
	.string "Tú sí puedes. Por favor, llévate\n"
	.string "a mi Floette contigo.$"

SE_Text_AZReceivedFloette:
	.string "¡{PLAYER} recibió el {STR_VAR_1} de AZ!$"

SE_Text_AZAfterGift:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}AZ:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Hace mucho, mi Floette podía\n"
	.string "megaevolucionar con una Floettita.\p"
	.string "He oído que esa piedra está oculta\n"
	.string "en la Zona Safari de esta región.\p"
	.string "Cuídalo muy bien.$"

SE_Text_AZNoRoom:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}AZ:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Tu equipo y tus cajas están\n"
	.string "llenos. Vuelve cuando tengas sitio.$"

SE_Text_AZAfter:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}AZ:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Viajaré por el mundo, igual\n"
	.string "que mi Floette hace contigo.\p"
	.string "Gracias, Entrenador.$"
