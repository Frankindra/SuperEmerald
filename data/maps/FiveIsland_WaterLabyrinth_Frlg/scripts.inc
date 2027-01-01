FiveIsland_WaterLabyrinth_Frlg_MapScripts::
	.byte 0

FiveIsland_WaterLabyrinth_EventScript_EggGentleman::
	lock
	faceplayer
	goto_if_set FLAG_GOT_TOGEPI_EGG, FiveIsland_WaterLabyrinth_EventScript_PostEggComment
	goto_if_set FLAG_NO_ROOM_FOR_TOGEPI_EGG, FiveIsland_WaterLabyrinth_EventScript_ReturnForEgg
	msgbox FiveIsland_WaterLabyrinth_Text_LetMeTakeLookAtMons
	specialvar VAR_RESULT, GetLeadMonFriendship
	goto_if_eq VAR_RESULT, 6, FiveIsland_WaterLabyrinth_EventScript_LeadMonMaxFriendship
	msgbox FiveIsland_WaterLabyrinth_Text_HmmISeeIsee
	release
	end

FiveIsland_WaterLabyrinth_EventScript_MonDaisyComment::
	famechecker FAMECHECKER_DAISY, 2
	msgbox FiveIsland_WaterLabyrinth_Text_CuteMonRemindsMeOfDaisy
	release
	end

FiveIsland_WaterLabyrinth_EventScript_LeadMonMaxFriendship::
	msgbox FiveIsland_WaterLabyrinth_Text_TreatMonRightHaveThis
	goto FiveIsland_WaterLabyrinth_EventScript_TryGiveEgg
	end

FiveIsland_WaterLabyrinth_EventScript_TryGiveEgg::
	getpartysize
	goto_if_eq VAR_RESULT, PARTY_SIZE, FiveIsland_WaterLabyrinth_EventScript_NoRoomForEgg
	setflag FLAG_GOT_TOGEPI_EGG
	giveegg SPECIES_TOGEPI
	textcolor NPC_TEXT_COLOR_NEUTRAL
	playfanfare MUS_LEVEL_UP
	message FiveIsland_WaterLabyrinth_Text_ReceivedEggFromMan
	waitfanfare
	waitmessage
	call EventScript_RestorePrevTextColor
	goto FiveIsland_WaterLabyrinth_EventScript_PostEggComment
	end

@ If the player has a Togepi/Togetic from this game (assumed to be the one the man gave you) then comment on it
@ Otherwise make normal comment
FiveIsland_WaterLabyrinth_EventScript_PostEggComment::
	bufferspeciesname STR_VAR_2, SPECIES_TOGEPI
	setvar VAR_0x8004, SPECIES_TOGEPI
	specialvar VAR_RESULT, PlayerPartyContainsSpeciesWithPlayerID
	goto_if_eq VAR_RESULT, TRUE, FiveIsland_WaterLabyrinth_EventScript_MonDaisyComment
	bufferspeciesname STR_VAR_2, SPECIES_TOGETIC
	setvar VAR_0x8004, SPECIES_TOGETIC
	specialvar VAR_RESULT, PlayerPartyContainsSpeciesWithPlayerID
	goto_if_eq VAR_RESULT, TRUE, FiveIsland_WaterLabyrinth_EventScript_MonDaisyComment
	msgbox FiveIsland_WaterLabyrinth_Text_GladIMetSomeoneLikeYou
	release
	end

FiveIsland_WaterLabyrinth_EventScript_NoRoomForEgg::
	setflag FLAG_NO_ROOM_FOR_TOGEPI_EGG
	msgbox FiveIsland_WaterLabyrinth_Text_DontHaveSpaceInYourParty
	release
	end

FiveIsland_WaterLabyrinth_EventScript_ReturnForEgg::
	goto FiveIsland_WaterLabyrinth_EventScript_TryGiveEgg
	end

FiveIsland_WaterLabyrinth_Text_LetMeTakeLookAtMons::
	.string "Viajas por todas partes,\n"
	.string "¿verdad?\p"
	.string "No estarás exigiendo demasiado\n"
	.string "a tus Pokémon, ¿no?\p"
	.string "Déjame echar un vistazo.\n"
	.string "… … …   … … …$"

FiveIsland_WaterLabyrinth_Text_HmmISeeIsee::
	.string "Ah, mmm…\n"
	.string "Ya veo, ya veo…$"

FiveIsland_WaterLabyrinth_Text_TreatMonRightHaveThis::
	.string "Vaya, impresionante.\n"
	.string "Tratas muy bien a tus Pokémon.\p"
	.string "Creo que se te puede confiar esto.\p"
	.string "Por favor, me gustaría que\n"
	.string "te lo quedaras.$"

FiveIsland_WaterLabyrinth_Text_ReceivedEggFromMan::
	.string "¡{PLAYER} recibió un Huevo\n"
	.string "del señor!$"

FiveIsland_WaterLabyrinth_Text_DontHaveSpaceInYourParty::
	.string "…Por desgracia, no tienes sitio\n"
	.string "en tu equipo para esto.\p"
	.string "Será mejor que vuelvas a buscarlo\n"
	.string "en otro momento.$"

@ Unused
FiveIsland_WaterLabyrinth_Text_YouveComeBackForTheEgg::
	.string "やあ\n"
	.string "タマゴを　もらいに\l"
	.string "きて　くれたんだね$"

FiveIsland_WaterLabyrinth_Text_GladIMetSomeoneLikeYou::
	.string "Me dieron ese Huevo durante uno\n"
	.string "de mis viajes.\p"
	.string "Me alegro de haber conocido a\n"
	.string "alguien como tú.$"

FiveIsland_WaterLabyrinth_Text_CuteMonRemindsMeOfDaisy::
	.string "Oh, hola.\n"
	.string "Qué {STR_VAR_2} tan mono.\p"
	.string "Verlo me recuerda a una dulce\n"
	.string "chiquilla que conocí viajando.\p"
	.string "Cuidaba con mimo a los Pokémon…\n"
	.string "Era un verdadero ángel.\p"
	.string "El nombre de aquella niña…\n"
	.string "Creo que era Dalia.$"

FiveIsland_WaterLabyrinth_Text_AlizeIntro::
	.string "Este es un entorno excelente\n"
	.string "para criar Pokémon.$"

FiveIsland_WaterLabyrinth_Text_AlizeDefeat::
	.string "¡Tus Pokémon están creciendo\n"
	.string "de maravilla!$"

FiveIsland_WaterLabyrinth_Text_AlizePostBattle::
	.string "¿Sabes? Creo que tienes madera\n"
	.string "para ser un buen CRIAPOKéMON.$"
