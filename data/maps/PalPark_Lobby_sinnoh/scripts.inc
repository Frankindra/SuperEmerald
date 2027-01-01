PalPark_Lobby_sinnoh_MapScripts::
	.byte 0

@ Super Emerald: the PAL PARK opens after the Sinnoh League. Its four areas hold the
@ regional forms (Hisui, Galar and Paldea) that live nowhere else in the game.

PalPark_Lobby_EventScript_Receptionist::
	lock
	faceplayer
	goto_if_unset FLAG_SE_SINNOH_LEAGUE_CLEARED, PalPark_Lobby_EventScript_ReceptionistClosed
	msgbox PalPark_Lobby_Text_Welcome, MSGBOX_DEFAULT
	release
	end

PalPark_Lobby_EventScript_ReceptionistClosed::
	msgbox PalPark_Lobby_Text_Closed, MSGBOX_DEFAULT
	release
	end

PalPark_Lobby_EventScript_Guard::
	msgbox PalPark_Lobby_Text_Guard, MSGBOX_NPC
	end

PalPark_Lobby_EventScript_HisuiResearcher::
	lock
	faceplayer
	goto_if_set FLAG_SE_GIFT_STARTERS_HISUI, PalPark_Lobby_EventScript_HisuiAfter
	goto_if_unset FLAG_SE_SINNOH_LEAGUE_CLEARED, PalPark_Lobby_EventScript_HisuiBefore
	specialvar VAR_RESULT, ScriptHasRoomForThreeMons
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_StarterNoRoom
	msgbox PalPark_Lobby_Text_HisuiGift, MSGBOX_DEFAULT
	givemon SPECIES_DECIDUEYE_HISUI, 40
	bufferspeciesname STR_VAR_1, SPECIES_DECIDUEYE_HISUI
	call SE_EventScript_StarterReceived
	givemon SPECIES_TYPHLOSION_HISUI, 40
	bufferspeciesname STR_VAR_1, SPECIES_TYPHLOSION_HISUI
	call SE_EventScript_StarterReceived
	givemon SPECIES_SAMUROTT_HISUI, 40
	bufferspeciesname STR_VAR_1, SPECIES_SAMUROTT_HISUI
	call SE_EventScript_StarterReceived
	setflag FLAG_SE_GIFT_STARTERS_HISUI
	msgbox PalPark_Lobby_Text_HisuiGiven, MSGBOX_DEFAULT
	release
	end

PalPark_Lobby_EventScript_HisuiBefore::
	msgbox PalPark_Lobby_Text_HisuiBefore, MSGBOX_DEFAULT
	release
	end

PalPark_Lobby_EventScript_HisuiAfter::
	msgbox PalPark_Lobby_Text_HisuiAfter, MSGBOX_DEFAULT
	release
	end

PalPark_Lobby_EventScript_GalarTourist::
	msgbox PalPark_Lobby_Text_GalarTourist, MSGBOX_NPC
	end

PalPark_Lobby_EventScript_PaldeaFan::
	msgbox PalPark_Lobby_Text_PaldeaFan, MSGBOX_NPC
	end

PalPark_Lobby_Text_Welcome:
	.string "¡Bienvenido al Parque Compi!\p"
	.string "En nuestro parque viven Pokémon de\n"
	.string "tierras lejanas y épocas remotas.\p"
	.string "Los hallarás en la PRADERA, el\n"
	.string "BOSQUE, la MONTAÑA y el LAGO.\p"
	.string "Atrápalos con tus propias BALLS.\n"
	.string "¡Disfruta de la visita!$"

PalPark_Lobby_Text_Closed:
	.string "¡Bienvenido al Parque Compi!\p"
	.string "Lo siento, estamos preparando el\n"
	.string "parque para los nuevos habitantes.\p"
	.string "Lo abriremos al Entrenador que se\n"
	.string "proclame Campeón de Sinnoh.$"

PalPark_Lobby_Text_Guard:
	.string "El Parque Compi aún no está abierto.\p"
	.string "Los nuevos Pokémon siguen\n"
	.string "aclimatándose. Solo el Campeón de\l"
	.string "Sinnoh puede pasar antes.$"

PalPark_Lobby_Text_HisuiBefore:
	.string "Estudio los Pokémon de Hisui, como\n"
	.string "se llamaba Sinnoh hace siglos.\p"
	.string "Las formas de aquella era viven\n"
	.string "ahora en el parque. ¿No es genial?$"

PalPark_Lobby_Text_HisuiGift:
	.string "Eres quien ganó la Liga, ¿no?\n"
	.string "Estudio los Pokémon de Hisui.\p"
	.string "Estos tres crecieron al estilo de\n"
	.string "HISUI, pero anhelan ver mundo.\p"
	.string "Decidueye, Typhlosion y Samurott…\n"
	.string "¡Por favor, llévatelos contigo!$"

PalPark_Lobby_Text_HisuiGiven:
	.string "En Hisui, humanos y Pokémon\n"
	.string "aprendieron a convivir paso a paso.\p"
	.string "¡Seguro que aprenden muchísimo\n"
	.string "viajando contigo!$"

PalPark_Lobby_Text_HisuiAfter:
	.string "En el parque verás a Growlithe,\n"
	.string "Zorua y Sneasel de HISUI…\p"
	.string "¡Algunos solo evolucionan como\n"
	.string "antiguamente, con su objeto!$"

PalPark_Lobby_Text_GalarTourist:
	.string "¡Vengo desde la lejana Galar!\p"
	.string "Nuestros Slowpoke son especiales.\n"
	.string "Si les das un BRAZALETE GALANUEZ\l"
	.string "o una CORONA GALANUEZ, evolucionan.\p"
	.string "Se me cayeron los dos en el parque…\n"
	.string "¡Ojalá alguien los encuentre!$"

PalPark_Lobby_Text_PaldeaFan:
	.string "¡Hay tres formas de Tauros de\n"
	.string "Paldea corriendo por la PRADERA!\p"
	.string "Y Wooper de PALDEA nadan en el\n"
	.string "LAGO. ¡Los quiero todos!$"
