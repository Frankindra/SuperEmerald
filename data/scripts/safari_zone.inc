SafariZone_EventScript_OutOfBallsMidBattle::
	setvar VAR_SAFARI_WARP_STATE, SAFARI_WARP_NO_BALLS_MID_BATTLE
	safari_exitnowarp
	end

SafariZone_EventScript_Exit::
	safari_exit
	end

SafariZone_EventScript_RetirePrompt::
	lockall
	msgbox SafariZone_Text_WouldYouLikeToExit, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, SafariZone_EventScript_Retire
	releaseall
	end

SafariZone_EventScript_Retire::
	setvar VAR_SAFARI_WARP_STATE, SAFARI_WARP_RETIRING
	goto SafariZone_EventScript_Exit

SafariZone_EventScript_TimesUp::
	lockall
	playse SE_DING_DONG
	message SafariZone_Text_TimesUp
	waitmessage
	waitbuttonpress
	releaseall
	setvar VAR_SAFARI_WARP_STATE, SAFARI_WARP_NO_STEPS
	goto SafariZone_EventScript_Exit

SafariZone_EventScript_OutOfBalls::
	lockall
	playse SE_DING_DONG
	message SafariZone_Text_OutOfBalls
	waitmessage
	waitbuttonpress
	releaseall
	setvar VAR_SAFARI_WARP_STATE, SAFARI_WARP_NO_BALLS
	goto SafariZone_EventScript_Exit

EventScript_PokeBlockFeeder::
	lockall
	special GetPokeblockFeederInFront
	goto_if_ne VAR_RESULT, 0xFFFF, SafariZone_EventScript_PokeblockPresent
	msgbox SafariZone_Text_PlacePokeblockOnFeeder, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, SafariZone_EventScript_ChoosePokeblock
	releaseall
	end

SafariZone_EventScript_ChoosePokeblock::
	fadescreen FADE_TO_BLACK
	special OpenPokeblockCaseOnFeeder
	goto_if_ne VAR_RESULT, 0xFFFF, SafariZone_EventScript_PokeblockPlaced
	releaseall
	end

SafariZone_EventScript_PokeblockPlaced::
	message SafariZone_Text_PokeblockWasPlaced
	waitmessage
	waitbuttonpress
	releaseall
	end

SafariZone_EventScript_PokeblockPresent::
	message SafariZone_Text_PokeblockStillHere
	waitmessage
	waitbuttonpress
	releaseall
	end

SafariZone_Text_WouldYouLikeToExit:
	.string "¿Quieres salir de la ZONA SAFARI\n"
	.string "ahora mismo?$"

SafariZone_Text_TimesUp:
	.string "¡Ding-dong! ¡Se acabó el tiempo!\n"
	.string "Tu Juego Safari ha terminado.$"

SafariZone_Text_OutOfBalls:
	.string "Te has quedado sin SAFARI BALLS.\n"
	.string "Tu Juego Safari ha terminado.$"

SafariZone_Text_PlacePokeblockOnFeeder:
	.string "¿Quieres poner un {POKEBLOCK}\n"
	.string "en el COMEDERO DE {POKEBLOCK}S?$"

SafariZone_Text_PokeblockStillHere:
	.string "El {STR_VAR_1} que dejaste\n"
	.string "antes sigue aquí.$"

SafariZone_Text_PokeblockWasPlaced:
	.string "Se ha puesto el {STR_VAR_1}\n"
	.string "en el COMEDERO DE {POKEBLOCK}S.$"

Route121_SafariZoneEntrance_Text_WelcomeToSafariZone:
	.string "¡Te damos la bienvenida a la\n"
	.string "Zona Safari!\p"
	.string "Aquí podrás ver muchos tipos de\n"
	.string "Pokémon poco comunes en Hoenn.\p"
	.string "Además, los verás en estado\n"
	.string "salvaje en su hábitat natural.\p"
	.string "Es más, hemos abierto las puertas\n"
	.string "a todos los Entrenadores Pokémon.\p"
	.string "¡Anímate a atrapar Pokémon\n"
	.string "para quedártelos!\p"
	.string "¡Adelante, disfruta de la\n"
	.string "Zona Safari!$"

Route121_SafariZoneEntrance_Text_WelcomeFirstTime:
	.string "¡Bienvenidos a la Zona Safari!\n"
	.string "¿Es la primera vez que vienes?$"

Route121_SafariZoneEntrance_Text_ComeInAndEnjoy:
	.string "¡Adelante, disfruta de la\n"
	.string "Zona Safari!$"

Route121_SafariZoneEntrance_Text_FirstTimeInfo:
	.string "Al entrar en la Zona Safari,\n"
	.string "empiezas con 30 SAFARI BALLS para\l"
	.string "atrapar Pokémon.\p"
	.string "El Juego Safari termina cuando te\n"
	.string "quedas sin SAFARI BALLS o cuando\l"
	.string "das 500 pasos.\p"
	.string "¡Adelante, disfruta de la\n"
	.string "Zona Safari!$"

Route121_SafariZoneEntrance_Text_WouldYouLikeToPlay:
	.string "¡Bienvenidos a la Zona Safari!\p"
	.string "¡Atrapa todo lo que puedas por\n"
	.string "solo 500 ¥!\l"
	.string "¿Quieres jugar un Juego Safari?$"

Route121_SafariZoneEntrance_Text_PlayAnotherTime:
	.string "Vale.\n"
	.string "¡Ven a jugar en otra ocasión!$"

Route121_SafariZoneEntrance_Text_NotEnoughMoney:
	.string "No tienes suficiente dinero.\n"
	.string "Lo siento.$"

Route121_SafariZoneEntrance_Text_ThatWillBe500Please:
	.string "Serán 500 ¥, por favor.$"

Route121_SafariZoneEntrance_Text_HereAreYourSafariBalls:
	.string "Aquí tienes tus SAFARI BALLS.$"

Route121_SafariZoneEntrance_Text_Received30SafariBalls:
	.string "{PLAYER} recibió 30 SAFARI BALLS.$"

Route121_SafariZoneEntrance_Text_PleaseEnjoyYourself:
	.string "Te avisaremos cuando termine\n"
	.string "tu partida.\p"
	.string "¡Hasta entonces, diviértete!\n"
	.string "¡Disfruta de tu excursión salvaje!$"

Route121_SafariZoneEntrance_Text_PCIsFull:
	.string "¡Disculpa!\n"
	.string "Tu CAJA del PC está llena.$"

Route121_SafariZoneEntrance_Text_YouNeedPokeblockCase:
	.string "¡Disculpa! Parece que no tienes\n"
	.string "un TUBO {POKEBLOCK}S.\p"
	.string "Tu Juego Safari será mucho más\n"
	.string "fructífero si usas {POKEBLOCK}S.\p"
	.string "Vuelve cuando tengas un\n"
	.string "TUBO {POKEBLOCK}S.\p"
	.string "Puedes conseguir un TUBO {POKEBLOCK}S\n"
	.string "en el Auditorio de Ciudad Calagua.$"

SafariZone_South_Text_StillHaveTimeExit:
	.string "Aún te queda tiempo. ¿Quieres\n"
	.string "salir de la Zona Safari ahora?$"

SafariZone_South_Text_EnjoyTheRestOfYourAdventure:
	.string "¡Disfruta del resto de tu\n"
	.string "aventura salvaje!$"

SafariZone_South_Text_ExitEarlyThankYouForPlaying:
	.string "Vale.\p"
	.string "Me quedo con las SAFARI BALLS\n"
	.string "que te sobran.\p"
	.string "Gracias por jugar.\n"
	.string "¡Esperamos volver a verte!$"

SafariZone_South_Text_GoodLuck:
	.string "¡Buena suerte!\p"
	.string "¡Si necesitas algo, no dudes\n"
	.string "en decírmelo!$"

SafariZone_South_Text_Boy:
	.string "¿Lo sabías?\p"
	.string "Si pones un {POKEBLOCK} en esa caja\n"
	.string "cuadrada, los Pokémon se acercan.$"

SafariZone_South_Text_Man:
	.string "Quiero adentrarme más, pero me\n"
	.string "olvidé de traer la BICI.\p"
	.string "Algo me dice que hay Pokémon raros\n"
	.string "en las zonas más alejadas.$"

SafariZone_Southwest_Text_Woman:
	.string "A veces, cuando lanzo un {POKEBLOCK}\n"
	.string "a un Pokémon, lo ignora.\p"
	.string "¿Tienen los Pokémon gustos y\n"
	.string "manías con lo que comen?$"

SafariZone_Northwest_Text_Man:
	.string "Uff… Uff…\n"
	.string "He… llegado hasta aquí… pero…\p"
	.string "Estoy agotado… No me quedan\n"
	.string "fuerzas para atrapar Pokémon…$"

SafariZone_North_Text_Fisherman:
	.string "Mi misión es hallar Pokémon de\n"
	.string "tipo AGUA que no hay en Hoenn.\p"
	.string "¿Tienes idea de dónde está el lago?$"

SafariZone_North_Text_Man:
	.string "¡Voy a atrapar muchos Pokémon raros\n"
	.string "y los cambiaré con mis amigos!$"

SafariZone_South_Text_Youngster:
	.string "Puse un {POKEBLOCK} en el COMEDERO DE\n"
	.string "{POKEBLOCK}S, pero ha desaparecido.\p"
	.string "Supongo que los Pokémon se lo han\n"
	.string "comido sin que me diera cuenta.$"

Route121_SafariZoneEntrance_Text_TrainerTip:
	.string "¡PISTA DE ENTRENADOR de la\n"
	.string "Zona Safari!\p"
	.string "Lanza {POKEBLOCK}S a los POKéMON\n"
	.string "salvajes para que huyan menos.$"

SafariZone_Southwest_Text_RestHouseSign:
	.string "“Descansa tus pies agotados.”\n"
	.string "CASA DE DESCANSO$"

SafariZone_RestHouse_Text_Youngster:
	.string "No tengo {POKEBLOCK}S, pero atrapé\n"
	.string "un buen número de Pokémon.\p"
	.string "Tendrás más opciones de captura\n"
	.string "si te acercas a ellos antes de\l"
	.string "lanzar una SAFARI BALL.$"

SafariZone_RestHouse_Text_PsychicM:
	.string "Si usas {POKEBLOCK}S, los Pokémon\n"
	.string "salvajes tardarán más en huir.\p"
	.string "No sirve de mucho dar {POKEBLOCK}S a\n"
	.string "Pokémon que no huyen fácilmente.$"

SafariZone_RestHouse_Text_FatMan:
	.string "Si dejas un {POKEBLOCK} en el\n"
	.string "COMEDERO, atrae a los Pokémon.\p"
	.string "Creo que los Pokémon de naturaleza\n"
	.string "similar buscan cierto {POKEBLOCK}.$"

SafariZone_South_Text_AreaOffLimits1:
	.string "Esta zona aún está en obras.\n"
	.string "El paso está prohibido, ¡lo siento!$"

SafariZone_Southeast_Text_ExpansionIsFinished:
	.string "Las obras de ampliación de la\n"
	.string "Zona Safari ya han terminado.\p"
	.string "Esperamos que disfrutes de esta\n"
	.string "nueva zona.$"

SafariZone_South_Text_AreaOffLimits2:
	.string "Esta zona aún está en obras.\n"
	.string "El paso está prohibido, ¡lo siento!$"

SafariZone_Southeast_Text_LittleGirl:
	.string "¡Guau! ¡Yupi! ¡No había visto\n"
	.string "ninguno de estos Pokémon antes!$"

SafariZone_Southeast_Text_FatMan:
	.string "Todos los Pokémon de esta zona\n"
	.string "son nuevos para mí.\p"
	.string "¡Y me dejan atrapar estos Pokémon\n"
	.string "tan raros! ¡Es genial!$"

SafariZone_Southeast_Text_RichBoy:
	.string "Los Pokémon de por aquí parecen ser\n"
	.string "de algún lugar distinto a Hoenn.$"

SafariZone_Northeast_Text_Boy:
	.string "Solo me quedan un par de\n"
	.string "SAFARI BALLS.\p"
	.string "Me está costando mucho decidir\n"
	.string "qué Pokémon debería atrapar.$"

SafariZone_Northeast_Text_Woman:
	.string "He oído que aquí se pueden ver\n"
	.string "Pikachu. ¿Dónde habrá alguno?$"

SafariZone_Northeast_Text_Girl:
	.string "¡Qué faena!\n"
	.string "¡No consigo atrapar nada!\p"
	.string "¡Habré malgastado el precio de la\n"
	.string "entrada si no atrapo algo!$"
