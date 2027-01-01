Route30_hns_MapScripts::
	.byte 0

Route30_EventScript_Poliwag::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_POLIWAG, CRY_MODE_NORMAL
	msgbox Route30_Text_Poliwag, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Route30_Text_Poliwag::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Poliwag:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Wag waag!$"

Route30_EventScript_Boy::
	lock
	faceplayer
	goto_if_set FLAG_J_ADVENTURE_STARTED, Route30_EventScript_Boy2
	msgbox Route30_Text_YoungsterDirectionsToMrPokemon, MSGBOX_DEFAULT
	closemessage
	release
	end

Route30_Text_YoungsterDirectionsToMrPokemon::
	.string "¿La casa del Sr. Pokémon?\n"
	.string "Está un poco más adelante.$"

Route30_EventScript_Boy2::
	lock
	faceplayer
	msgbox Route30_Text_YoungsterEveryoneIsBattling, MSGBOX_DEFAULT
	closemessage
	release
	end

Route30_Text_YoungsterEveryoneIsBattling::
	.string "¡Todo el mundo se divierte\n"
	.string "combatiendo!\p"
	.string "¡Tú también deberías!$"

Route30_EventScript_Youngster_Joey::
	trainerbattle_single TRAINER_JOEY_HNS, Route30_Text_YoungsterJoey1Seen, Route30_Text_YoungsterJoey1Beaten, Route30_EventScript_RegisterJoey
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route30_EventScript_RematchJoey
	msgbox Route30_Text_YoungsterJoey1After, MSGBOX_AUTOCLOSE
	end

Route30_Text_YoungsterJoey1After::
	.string "¿Tengo que tener más Pokémon\n"
	.string "para combatir mejor?\p"
	.string "¡No! ¡Me quedo con este\n"
	.string "pase lo que pase!$"

Route30_EventScript_RematchJoey::
	trainerbattle_rematch TRAINER_JOEY_HNS, Route30_Text_JoeyRematchIntro, Route30_Text_JoeyRematchDefeat
	msgbox Route30_Text_JoeyPostRematch, MSGBOX_AUTOCLOSE
	end

Route30_Text_JoeyPostRematch::
	.string "Estoy revisando los movimientos\n"
	.string "de mi Raticate y pensando\l"
	.string "algunas estrategias.\p"
	.string "¡Cuando dé con una buena,\n"
	.string "combatimos!$"

Route30_Text_JoeyRematchDefeat::
	.string "¡Arg! ¡He vuelto a perder!\n"
	.string "¡Maldita sea!$"

Route30_Text_JoeyRematchIntro::
	.string "¡Prometí que las cosas serían\n"
	.string "distintas! ¡A combatir!$"

Route30_EventScript_RegisterJoey::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route30_Text_JoeyRegister, MSGBOX_DEFAULT
	release
	end

Route30_Text_JoeyRegister::
	.string "¡Eres bastante bueno!\p"
	.string "Mi Raticate está deseando luchar,\n"
	.string "como siempre.\p"
	.string "Es el único que tengo.\n"
	.string "¡Voy a convertirme en un gran\l"
	.string "Entrenador con él!\p"
	.string "¡Volvamos a combatir algún día!$"

Route30_Text_YoungsterJoey1Beaten::
	.string "¡Agh! ¡He vuelto a perder!\n"
	.string "¡Maldita sea!$"

Route30_Text_YoungsterJoey1Seen::
	.string "Acabo de perder, así que intento\n"
	.string "encontrar más Pokémon.\p"
	.string "¡Espera! ¡Tienes pinta de débil!\n"
	.string "¡Venga, luchemos!$"

Route30_EventScript_Girl::
	lock
	faceplayer
	msgbox Route30_Text_CooltrainerF, MSGBOX_DEFAULT
	closemessage
	release
	end

Route30_Text_CooltrainerF::
	.string "No soy Entrenadora.\p"
	.string "Pero si miras a uno a los ojos,\n"
	.string "prepárate para combatir.$"

Route30_EventScript_Bugcatcher_Don::
	trainerbattle_single TRAINER_DON_HNS, Route30_Text_BugCatcherDonSeen, Route30_Text_BugCatcherDonBeaten
	msgbox Route30_Text_BugCatcherDonAfter, MSGBOX_AUTOCLOSE
	end

Route30_Text_BugCatcherDonAfter::
	.string "Me quedé sin Poké Balls mientras\n"
	.string "atrapaba Pokémon.\p"
	.string "Debería haber comprado más…$"

Route30_Text_BugCatcherDonBeaten::
	.string "¡Argh! ¡Eres demasiado fuerte!$"

Route30_Text_BugCatcherDonSeen::
	.string "En lugar de un Pokémon bicho,\n"
	.string "¡me he encontrado un Entrenador!$"

Route30_EventScript_Youngster_Mikey::
	trainerbattle_single TRAINER_MIKEY_HNS, Route30_Text_YoungsterMikeySeen, Route30_Text_YoungsterMikeyBeaten
	msgbox Route30_Text_YoungsterMikeyAfter, MSGBOX_AUTOCLOSE
	end

Route30_Text_YoungsterMikeyAfter::
	.string "Convertirse en buen Entrenador\n"
	.string "es muy difícil.\p"
	.string "Voy a combatir contra más gente\n"
	.string "para mejorar.$"

Route30_Text_YoungsterMikeyBeaten::
	.string "Qué raro.\n"
	.string "Antes había ganado.$"

Route30_Text_YoungsterMikeySeen::
	.string "Eres un Entrenador Pokémon,\n"
	.string "¿verdad?\p"
	.string "¡Entonces tienes que combatir!$"

Route30_EventScript_Sign::
	lock
	msgbox Route30_Text_Sign, MSGBOX_SIGN
	closemessage
	release
	end

Route30_Text_Sign::
	.string "Ruta 30\p"
	.string "Ciudad Malva - Ciudad Cerezo$"

Route30_EventScript_TrainerTips::
	lock
	msgbox Route30_Text_TrainerTips, MSGBOX_SIGN
	closemessage
	release
	end	

Route30_Text_TrainerTips::
	.string "PISTAS ENTRENADOR\p"
	.string "¡Está prohibido robar los POKéMON\n"
	.string "de los demás!\p"
	.string "¡Las POKé BALLS solo se lanzan\n"
	.string "a POKéMON salvajes!$"

Route30_EventScript_Mailbox::
	msgbox Route30_Text_Mailbox, MSGBOX_SIGN
	end

Route30_Text_Mailbox::
	.string "Casa del Sr. Pokémon$"
