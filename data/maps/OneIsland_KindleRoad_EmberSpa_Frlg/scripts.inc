OneIsland_KindleRoad_EmberSpa_Frlg_MapScripts::
	.byte 0

OneIsland_KindleRoad_EmberSpa_EventScript_OldMan::
	msgbox OneIsland_KindleRoad_EmberSpa_Text_WaterWarmsMeToCore, MSGBOX_NPC
	end

OneIsland_KindleRoad_EmberSpa_EventScript_BaldingMan1::
	msgbox OneIsland_KindleRoad_EmberSpa_Text_EnjoyBowlOfChowder, MSGBOX_NPC
	end

OneIsland_KindleRoad_EmberSpa_EventScript_BaldingMan2::
	msgbox OneIsland_KindleRoad_EmberSpa_Text_HotSpringIsTherapeutic, MSGBOX_NPC
	end

OneIsland_KindleRoad_EmberSpa_EventScript_OldWoman::
	msgbox OneIsland_KindleRoad_EmberSpa_Text_SeeHowSmoothMySkinIs, MSGBOX_NPC
	end

OneIsland_KindleRoad_EmberSpa_EventScript_BlackBelt::
	lock
	faceplayer
	famechecker FAMECHECKER_BRUNO, 3
	msgbox OneIsland_KindleRoad_EmberSpa_Text_BrunoVisitsSpaOnOccasion
	release
	end

@ Super Emerald: ROCK SMASH comes from MAUVILLE in the Hoenn story, so the spa's builder only
@ talks about his work (saves that already got the HM from him keep it)
OneIsland_KindleRoad_EmberSpa_EventScript_RockSmashMan::
	msgbox OneIsland_KindleRoad_EmberSpa_Text_UsedThisToMakeEmberSpa, MSGBOX_NPC
	end

OneIsland_KindleRoad_EmberSpa_EventScript_SpaHeal::
	lockall
	fadescreen FADE_TO_WHITE
	special HealPlayerParty
	fadescreen FADE_FROM_WHITE
	msgbox OneIsland_KindleRoad_EmberSpa_Text_WaterExquisiteFullyRefreshed
	setvar VAR_TEMP_1, 1
	releaseall
	end

OneIsland_KindleRoad_EmberSpa_Text_WaterWarmsMeToCore::
	.string "¡Mm!\n"
	.string "¡Aaaaaaaaaah!\p"
	.string "¡Aaaah! ¡Esto es la gloria!\n"
	.string "¡El agua te calienta hasta el alma!\p"
	.string "Tú también deberías meterte.\p"
	.string "¡Ve al centro, relájate y entra\n"
	.string "bien en calor!$"

OneIsland_KindleRoad_EmberSpa_Text_EnjoyBowlOfChowder::
	.string "Mi parte favorita del baño viene\n"
	.string "justo después.\p"
	.string "¡Me tomo un tazón de sopa caliente\n"
	.string "para entrar en calor por dentro!$"

OneIsland_KindleRoad_EmberSpa_Text_WaterExquisiteFullyRefreshed::
	.string "El agua está a la temperatura ideal.\n"
	.string "Es una sensación exquisita…\p"
	.string "¡{PLAYER} y sus Pokémon se han\n"
	.string "recuperado por completo!$"

OneIsland_KindleRoad_EmberSpa_Text_HotSpringIsTherapeutic::
	.string "Dicen que darse un baño en aguas\n"
	.string "termales es terapéutico.$"

OneIsland_KindleRoad_EmberSpa_Text_SeeHowSmoothMySkinIs::
	.string "Mírame la cara.\n"
	.string "¿Ves qué piel más tersa tengo?\p"
	.string "El agua termal me mantiene la piel\n"
	.string "más joven de lo que me toca.$"

OneIsland_KindleRoad_EmberSpa_Text_BrunoVisitsSpaOnOccasion::
	.string "Tras un duro día de entrenamiento,\n"
	.string "nada supera a un baño relajante\l"
	.string "en las aguas termales.\p"
	.string "Bruno, un veterano al que admiro,\n"
	.string "viene al BALNEARIO alguna vez.\p"
	.string "Viene a rehabilitar sus lesiones\n"
	.string "y las de sus Pokémon.$"

OneIsland_KindleRoad_EmberSpa_Text_UsedThisToMakeEmberSpa::
	.string "Las aguas termales siempre van\n"
	.string "de la mano de los volcanes.\p"
	.string "Este Balneario Ascuas, bueno,\n"
	.string "lo construí hace años.\p"
	.string "Mis Pokémon y yo excavamos la poza\n"
	.string "en una roca enorme con\l"
	.string "GOLPE ROCA.\p"
	.string "¡Ese movimiento rompe las rocas\n"
	.string "como si fueran de galleta!$"

