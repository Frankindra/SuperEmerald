@ All the LOCALID constants used in this file are essentially redundant.
@ They're all used to have the NPC the player talked to turn back so they're facing
@ their original direction (because they're watching/participating in the contests).
@ They could all be substituted for VAR_LAST_TALKED.
LilycoveCity_ContestHall_MapScripts::
	.byte 0

LilycoveCity_ContestHall_EventScript_Boy1::
	msgbox LilycoveCity_ContestHall_Text_TodayWonSmartnessContest, MSGBOX_NPC
	end

LilycoveCity_ContestHall_EventScript_Boy2::
	msgbox LilycoveCity_ContestHall_Text_EnteredBunchOfContests, MSGBOX_NPC
	end

LilycoveCity_ContestHall_EventScript_Girl::
	msgbox LilycoveCity_ContestHall_Text_ManWhoWonEarlierHadPokeblocks, MSGBOX_NPC
	end

LilycoveCity_ContestHall_EventScript_Sailor::
	msgbox LilycoveCity_ContestHall_Text_IsntThisPlaceHumongous, MSGBOX_NPC
	end

LilycoveCity_ContestHall_EventScript_SmartContestMC::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_GiveItBestSmartAppeal, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_MC, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestJudge::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_AreYouEnjoyingThisContest, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_JUDGE, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestant1::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_EnteredWrongContest, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_CONTESTANT_1, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestant2::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_RaisedMonToBeSmart, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_CONTESTANT_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestant3::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_IfMonPullsSmartMoveNext, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_CONTESTANT_3, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestant4::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_DontAppreciateCuteLeechLife, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_CONTESTANT_4, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestAudience1::
	msgbox LilycoveCity_ContestHall_Text_YoureBeautifulGrandpa, MSGBOX_SIGN
	end

LilycoveCity_ContestHall_EventScript_SmartContestAudience2::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_AllSeemToUseDifferentMoves, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_AUDIENCE_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestAudience3::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_PokemonSmarterThanTrainers, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_AUDIENCE_3, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestAudience4::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_StillLoveSmartnessContests, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_AUDIENCE_4, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestMC::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_AreYouEnteringBeautyContest, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_MC, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestJudge::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_EveryPokemonPristineBeauty, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_JUDGE, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestant1::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_EyesWillBeGluedToMyBeauty, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_CONTESTANT_1, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestant2::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_OverdidGrooming, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_CONTESTANT_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestant3::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_JudgeWontSeeAuroraBeam, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_CONTESTANT_3, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestant4::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_PokemonLooksLikeYoungerMe, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_CONTESTANT_4, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestAudience1::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_WinBeautyContestMakesMeHappy, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_AUDIENCE_1, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestAudience2::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_GanderAtAllThosePrettyPokemon, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_AUDIENCE_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestAudience3::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_CantWinOnBeautyAlone, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_AUDIENCE_3, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestMC::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_InTheMiddleOfContest, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_MC, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestJudge::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_SuchCharmingCuteAppeals, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_JUDGE, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestant1::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_MyAzurillWasDistracted, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_CONTESTANT_1, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestant2::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_NeverWonBattleButContest, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_CONTESTANT_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestant3::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_PetalDanceIsMarvel, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_CONTESTANT_3, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestant4::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_MyMonAppealSoMuchCuter, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_CONTESTANT_4, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestAudience1::
	lockall
	applymovement LOCALID_CUTE_AUDIENCE_1, Common_Movement_FacePlayer
	waitmovement 0
	msgbox LilycoveCity_ContestHall_Text_MyChildIsInContest, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_AUDIENCE_1, Common_Movement_FaceOriginalDirection
	waitmovement 0
	delay 25
	msgbox LilycoveCity_ContestHall_Text_ComeOnDear, MSGBOX_DEFAULT
	releaseall
	end

LilycoveCity_ContestHall_EventScript_CuteContestAudience2::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_WantCuteMonOfMyOwn, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_AUDIENCE_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestAudience3::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_ThatGirlThereIsCutest, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_AUDIENCE_3, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyStageSign::
	msgbox LilycoveCity_ContestHall_Text_BeautyContestStage, MSGBOX_SIGN
	end

LilycoveCity_ContestHall_EventScript_CuteStageSign::
	msgbox LilycoveCity_ContestHall_Text_CuteContestStage, MSGBOX_SIGN
	end

LilycoveCity_ContestHall_EventScript_SmartStageSign::
	msgbox LilycoveCity_ContestHall_Text_SmartContestStage, MSGBOX_SIGN
	end

LilycoveCity_ContestHall_Text_TodayWonSmartnessContest:
	.string "Este Pokémon ya ganó aquí un\n"
	.string "Concurso de Belleza.\p"
	.string "¡Pues hoy he logrado que gane un\n"
	.string "Concurso de Ingenio!\p"
	.string "Hasta a mí me asusta mi talento…$"

LilycoveCity_ContestHall_Text_EnteredBunchOfContests:
	.string "Ya he participado en bastantes\n"
	.string "concursos y sé cómo funciona.\p"
	.string "En un Concurso de Carisma, gustan\n"
	.string "los movimientos de Carisma.\p"
	.string "Pero los de Ingenio o Dulzura no\n"
	.string "suelen gustar tanto, por ejemplo.$"

LilycoveCity_ContestHall_Text_ManWhoWonEarlierHadPokeblocks:
	.string "Ese joven que ganó antes tenía\n"
	.string "montones de {POKEBLOCK}s distintos.\p"
	.string "¿Se puede ganar si tienes tantos\n"
	.string "de esos?$"

LilycoveCity_ContestHall_Text_IsntThisPlaceHumongous:
	.string "¡Guau, qué pedazo de sitio!\p"
	.string "La tensión en el ambiente… No es\n"
	.string "como un auditorio de pueblo.$"

LilycoveCity_ContestHall_Text_GiveItBestSmartAppeal:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Presentador:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Atención, Pokémon de\n"
	.string "INGENIO y entrenadores!\p"
	.string "¡Dad lo mejor de vosotros!\n"
	.string "¡A exhibirse!$"

LilycoveCity_ContestHall_Text_AreYouEnjoyingThisContest:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Juez:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Disfrutas de este concurso?\p"
	.string "¡Vuelve con tres amigos y podréis\n"
	.string "participar todos juntos!$"

LilycoveCity_ContestHall_Text_EnteredWrongContest:
	.string "Ay, ay, ay…\n"
	.string "Me equivoqué de concurso.\p"
	.string "Inscribí a este Pokémon duro en el\n"
	.string "Concurso de Ingenio…\p"
	.string "¡Venga, sorpréndelos con un GOLPE\n"
	.string "ROCA muy ingenioso!$"

LilycoveCity_ContestHall_Text_RaisedMonToBeSmart:
	.string "He dedicado años y toda mi\n"
	.string "sabiduría a criar a este Pokémon\l"
	.string "para que sea ingenioso.\p"
	.string "No lo vencerá fácilmente el Pokémon\n"
	.string "de ningún jovencito.\p"
	.string "Querida, ¿estás viendo esto?$"

LilycoveCity_ContestHall_Text_IfMonPullsSmartMoveNext:
	.string "¡Ahí está!\p"
	.string "Si mi Pokémon hace ahora un ataque\n"
	.string "ingenioso, ¡el público estallará!$"

LilycoveCity_ContestHall_Text_DontAppreciateCuteLeechLife:
	.string "¡Oh, cielos, no!\p"
	.string "¡El CHUPAVIDAS de mi querido Zubat\n"
	.string "es tan dulce que lo usé sin parar!\p"
	.string "¡Pero esta gente tan cruel no sabe\n"
	.string "apreciarlo!$"

LilycoveCity_ContestHall_Text_YoureBeautifulGrandpa:
	.string "¡Kyaaa! ¡Estás guapísimo, abuelo!$"

LilycoveCity_ContestHall_Text_AllSeemToUseDifferentMoves:
	.string "Aunque presenten la misma especie\n"
	.string "de Pokémon, cada entrenador usa\l"
	.string "movimientos distintos al exhibirse.\p"
	.string "Es como ocurre con los diferentes\n"
	.string "estilos de combate.$"

LilycoveCity_ContestHall_Text_PokemonSmarterThanTrainers:
	.string "Creo que los Pokémon parecen más\n"
	.string "ingeniosos que sus entrenadores.\l"
	.string "Con diferencia.$"

LilycoveCity_ContestHall_Text_StillLoveSmartnessContests:
	.string "Digan lo que digan, me encantan los\n"
	.string "Concursos de Ingenio.\p"
	.string "Ese verde intelectual…\n"
	.string "Es tan… tan… guay.$"

LilycoveCity_ContestHall_Text_AreYouEnteringBeautyContest:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Presentador:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿También participas en\n"
	.string "el concurso de BELLEZA? ¡Suerte!$"

LilycoveCity_ContestHall_Text_EveryPokemonPristineBeauty:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Juez:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ah, todos los Pokémon aquí\n"
	.string "son un modelo de belleza pura!\p"
	.string "¡Por poco me olvido de puntuarlos!$"

LilycoveCity_ContestHall_Text_EyesWillBeGluedToMyBeauty:
	.string "Un Pokémon tan hermoso…\n"
	.string "No hay otro igual.\p"
	.string "Todos tendrán los ojos clavados\n"
	.string "en mi preciosidad.$"

LilycoveCity_ContestHall_Text_OverdidGrooming:
	.string "¡Buaaa!\p"
	.string "Cepillé y acicalé a mi Pokémon con\n"
	.string "mimo para este concurso…\p"
	.string "Pero me pasé…\n"
	.string "Su pelaje quedó todo alborotado…\p"
	.string "¿Qué hago ahora?$"

LilycoveCity_ContestHall_Text_JudgeWontSeeAuroraBeam:
	.string "Este RAYO AURORA deslumbra tanto\n"
	.string "que el JUEZ no podrá verlo.\p"
	.string "Eh, espera un segundo…\n"
	.string "¡Entonces no servirá de nada!$"

LilycoveCity_ContestHall_Text_PokemonLooksLikeYoungerMe:
	.string "Este Pokémon tan bonito es igual\n"
	.string "que yo cuando era joven.\p"
	.string "Justo al decir eso, mi marido\n"
	.string "escupió el café que estaba tomando.\p"
	.string "¿Dije algo gracioso?$"

LilycoveCity_ContestHall_Text_WinBeautyContestMakesMeHappy:
	.string "Sabes, si gano un concurso de\n"
	.string "BELLEZA, claro que me alegra.\l"
	.string "Más de lo normal, por lo menos.$"

LilycoveCity_ContestHall_Text_GanderAtAllThosePrettyPokemon:
	.string "¡Guajajajá!\p"
	.string "¡Échale un vistazo a todos esos\n"
	.string "Pokémon tan preciosos!\l"
	.string "¡Me encanta todo este glamour!$"

LilycoveCity_ContestHall_Text_CantWinOnBeautyAlone:
	.string "No siempre basta solo con la\n"
	.string "belleza para ganar.\p"
	.string "Tienes que acicalar a tu Pokémon\n"
	.string "para que brille como el mío.$"

LilycoveCity_ContestHall_Text_InTheMiddleOfContest:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Presentador:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Vaya! ¡Hola!\n"
	.string "¡Estamos en medio de un concurso!\p"
	.string "Inscríbete en el mostrador de\n"
	.string "registro y sal luego, ¿vale?$"

LilycoveCity_ContestHall_Text_SuchCharmingCuteAppeals:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Juez:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Oh, qué exhibiciones tan\n"
	.string "encantadoras y dulces!\p"
	.string "¡Madre mía! ¡Qué exhibición de\n"
	.string "HIDROCHORRO tan adorable!$"

LilycoveCity_ContestHall_Text_MyAzurillWasDistracted:
	.string "Oh, no… Mi dulce Azurill se\n"
	.string "distrajo con otro Pokémon.$"

LilycoveCity_ContestHall_Text_NeverWonBattleButContest:
	.string "Mi Pokémon no ha ganado nunca un\n"
	.string "combate, ¡pero en concurso arrasa!$"

LilycoveCity_ContestHall_Text_PetalDanceIsMarvel:
	.string "La DANZA PÉTALO de mi Pokémon es\n"
	.string "un prodigio de elegancia.\p"
	.string "No dejaré que nadie interrumpa\n"
	.string "su actuación.$"

LilycoveCity_ContestHall_Text_MyMonAppealSoMuchCuter:
	.string "Los Pokémon de todos son muy\n"
	.string "dulces.\p"
	.string "Pero si mi Pokémon hiciera una\n"
	.string "exhibición de dulzura…\p"
	.string "Estoy seguro de que sería mucho\n"
	.string "más mono que los demás.$"

LilycoveCity_ContestHall_Text_MyChildIsInContest:
	.string "Mi peque participa en este concurso.$"

LilycoveCity_ContestHall_Text_ComeOnDear:
	.string "¡Vamos, cariño, a por todas!\n"
	.string "¡Tu Pokémon es el mejor!$"

LilycoveCity_ContestHall_Text_ThatGirlThereIsCutest:
	.string "Creo que esa chica de ahí es la\n"
	.string "más mona de todo el grupo.\p"
	.string "¿Cómo? ¿Que puntúan el aspecto\n"
	.string "de los Pokémon?$"

LilycoveCity_ContestHall_Text_WantCuteMonOfMyOwn:
	.string "¡Oooh, al ver tantos Pokémon tan\n"
	.string "dulces me entran ganas de tener uno!\p"
	.string "¡Voy a ir a atrapar alguno!$"

LilycoveCity_ContestHall_Text_BeautyContestStage:
	.string "ESCENARIO CONCURSO BELLEZA\n"
	.string "¡CAUTÍVATE CON POKéMON BELLOS!$"

LilycoveCity_ContestHall_Text_CuteContestStage:
	.string "ESCENARIO CONCURSO DULZURA\n"
	.string "¡ENCÁNTATE CON POKéMON ADORABLES!$"

LilycoveCity_ContestHall_Text_SmartContestStage:
	.string "ESCENARIO CONCURSO INGENIO\n"
	.string "¡IMPRESIÓNATE CON POKéMON ASTUTOS!$"

