FiveIsland_MemorialPillar_Frlg_MapScripts::
	.byte 0

FiveIsland_MemorialPillar_EventScript_MemorialMan::
	lock
	goto_if_set FLAG_GOT_TM42_AT_MEMORIAL_PILLAR, FiveIsland_MemorialPillar_EventScript_AlreadyGotTM42
	goto_if_set FLAG_NO_ROOM_FOR_TM42_AT_MEMORIAL_PILLAR, FiveIsland_MemorialPillar_EventScript_ReturnedForTM42
	msgbox FiveIsland_MemorialPillar_Text_ScrubScrub
	closemessage
	applymovement LOCALID_MEMORIAL_MAN, Common_Movement_FacePlayer
	waitmovement 0
	delay 45
	msgbox FiveIsland_MemorialPillar_Text_YourMonsLookHealthy
	applymovement LOCALID_MEMORIAL_MAN, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	msgbox FiveIsland_MemorialPillar_Text_ThisIsWhereIBuriedMyOnix
	release
	end

FiveIsland_MemorialPillar_EventScript_AlreadyGotTM42::
	msgbox FiveIsland_MemorialPillar_Text_ScrubScrubTectonix
	release
	end

FiveIsland_MemorialPillar_EventScript_ReturnedForTM42::
	msgbox FiveIsland_MemorialPillar_Text_StillHaveThingAsMyThanks
	giveitem ITEM_TM42
	goto_if_eq VAR_RESULT, FALSE, FiveIsland_MemorialPillar_EventScript_NoRoomForTM42
	call FiveIsland_MemorialPillar_EventScript_ReceivedTM42
	release
	end

FiveIsland_MemorialPillar_EventScript_Memorial::
	lockall
	goto_if_set FLAG_GOT_TM42_AT_MEMORIAL_PILLAR, FiveIsland_MemorialPillar_EventScript_MemorialLemonadeAlreadyPlaced
	goto_if_set FLAG_NO_ROOM_FOR_TM42_AT_MEMORIAL_PILLAR, FiveIsland_MemorialPillar_EventScript_MemorialLemonadeAlreadyPlaced
	msgbox FiveIsland_MemorialPillar_Text_HereLiesTectonixLemonadeOffering
	checkitem ITEM_LEMONADE
	goto_if_eq VAR_RESULT, TRUE, FiveIsland_MemorialPillar_EventScript_AskPlaceLemonade
	releaseall
	end

FiveIsland_MemorialPillar_EventScript_AskPlaceLemonade::
	msgbox FiveIsland_MemorialPillar_Text_LeaveAnotherLemonadeOffering, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, FiveIsland_MemorialPillar_EventScript_PlaceLemonade
	releaseall
	end

FiveIsland_MemorialPillar_EventScript_PlaceLemonade::
	removeitem ITEM_LEMONADE
	msgbox FiveIsland_MemorialPillar_Text_PlacedCanOfLemonade
	closemessage
	applymovement LOCALID_MEMORIAL_MAN, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	delay 45
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	textcolor NPC_TEXT_COLOR_MALE
	msgbox FiveIsland_MemorialPillar_Text_ThankYouPleaseTakeThis
	giveitem ITEM_TM42
	goto_if_eq VAR_RESULT, FALSE, FiveIsland_MemorialPillar_EventScript_NoRoomForTM42
	call FiveIsland_MemorialPillar_EventScript_ReceivedTM42
	releaseall
	end

FiveIsland_MemorialPillar_EventScript_ReceivedTM42::
	msgbox FiveIsland_MemorialPillar_Text_BeGoodToYourMonsToo
	applymovement LOCALID_MEMORIAL_MAN, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	setflag FLAG_GOT_TM42_AT_MEMORIAL_PILLAR
	return

FiveIsland_MemorialPillar_EventScript_NoRoomForTM42::
	setflag FLAG_NO_ROOM_FOR_TM42_AT_MEMORIAL_PILLAR
	msgbox FiveIsland_MemorialPillar_Text_DontHaveRoomForIt
	releaseall
	end

FiveIsland_MemorialPillar_EventScript_MemorialLemonadeAlreadyPlaced::
	msgbox FiveIsland_MemorialPillar_Text_HereLiesTectonix
	releaseall
	end

FiveIsland_MemorialPillar_Text_MiloIntro::
	.string "Soy el mayor de los HERMANOS\n"
	.string "PÁJARO.\p"
	.string "Lo mejor de los pájaros…\n"
	.string "Sin duda es el pico.$"

FiveIsland_MemorialPillar_Text_MiloDefeat::
	.string "¡Oh, qué afilado!$"

FiveIsland_MemorialPillar_Text_MiloPostBattle::
	.string "Puedes volar a Isla Quarta desde\n"
	.string "aquí.$"

FiveIsland_MemorialPillar_Text_ChazIntro::
	.string "Soy el mediano de los HERMANOS\n"
	.string "PÁJARO.\p"
	.string "Lo mejor de los pájaros…\n"
	.string "Sin duda son las alas.$"

FiveIsland_MemorialPillar_Text_ChazDefeat::
	.string "¡Flap, flap!$"

FiveIsland_MemorialPillar_Text_ChazPostBattle::
	.string "Había un tipo muy sombrío\n"
	.string "por aquel lado.$"

FiveIsland_MemorialPillar_Text_HaroldIntro::
	.string "Soy el pequeño de los HERMANOS\n"
	.string "PÁJARO.\p"
	.string "Lo mejor de los pájaros…\n"
	.string "Sin duda es el plumón.$"

FiveIsland_MemorialPillar_Text_HaroldDefeat::
	.string "El plumón es tan mullido…\n"
	.string "Que me entra sueño…$"

FiveIsland_MemorialPillar_Text_HaroldPostBattle::
	.string "Me llena de alegría cuando los\n"
	.string "Pokémon pájaro piden mimos…$"

FiveIsland_MemorialPillar_Text_ScrubScrub::
	.string "Frota, frota…$"

FiveIsland_MemorialPillar_Text_YourMonsLookHealthy::
	.string "Hola…\n"
	.string "Tus Pokémon parecen sanos…$"

FiveIsland_MemorialPillar_Text_ThisIsWhereIBuriedMyOnix::
	.string "Aquí es donde enterré a mi Onix…\n"
	.string "Se llamaba Tectonix…$"

FiveIsland_MemorialPillar_Text_HereLiesTectonixLemonadeOffering::
	.string "“Aquí yace Tectonix” está grabado\n"
	.string "en una roca.\p"
	.string "Hay una LIMONADA puesta como\n"
	.string "ofrenda delante de la tumba.$"

FiveIsland_MemorialPillar_Text_LeaveAnotherLemonadeOffering::
	.string "¿Quieres dejar otra LIMONADA\n"
	.string "como ofrenda?$"

FiveIsland_MemorialPillar_Text_PlacedCanOfLemonade::
	.string "{PLAYER} dejó una lata de LIMONADA\n"
	.string "delante de la tumba.$"

FiveIsland_MemorialPillar_Text_ThankYouPleaseTakeThis::
	.string "G-gracias…\p"
	.string "Era la bebida favorita de mi\n"
	.string "Tectonix…\p"
	.string "Ni siquiera te conozco, pero tu\n"
	.string "gesto amable…\p"
	.string "Me ha animado un poco.\p"
	.string "¿Puedes aceptar esto en señal\n"
	.string "de agradecimiento?$"

FiveIsland_MemorialPillar_Text_BeGoodToYourMonsToo::
	.string "Por favor, trata bien a tus\n"
	.string "Pokémon tú también.$"

FiveIsland_MemorialPillar_Text_DontHaveRoomForIt::
	.string "Si no tienes sitio para llevarlo,\n"
	.string "te lo guardaré hasta la próxima.$"

FiveIsland_MemorialPillar_Text_StillHaveThingAsMyThanks::
	.string "Oh, eres tú otra vez…\p"
	.string "Aún tengo aquello que quería\n"
	.string "darte en agradecimiento.$"

FiveIsland_MemorialPillar_Text_ScrubScrubTectonix::
	.string "Frota, frota…\p"
	.string "… … …\n"
	.string "Tectonix…$"

FiveIsland_MemorialPillar_Text_HereLiesTectonix::
	.string "Hay rocas y piedras apiladas con\n"
	.string "esmero formando un túmulo.\p"
	.string "“Aquí yace Tectonix” está grabado\n"
	.string "en una roca.$"


@ Super Emerald: the FIVE ISLAND fisher's hint. At the end of the narrow inlet south of the
@ PILLAR's island, reachable only by SURF, something is wedged between the rocks (once).
FiveIsland_MemorialPillar_EventScript_CoveRock::
	lockall
	goto_if_set FLAG_SE_PILLAR_COVE_ITEM, FiveIsland_MemorialPillar_EventScript_CoveRockEmpty
	msgbox FiveIsland_MemorialPillar_Text_SomethingWedged, MSGBOX_DEFAULT
	giveitem ITEM_ABILITY_PATCH
	goto_if_eq VAR_RESULT, FALSE, FiveIsland_MemorialPillar_EventScript_CoveRockBagFull
	setflag FLAG_SE_PILLAR_COVE_ITEM
	releaseall
	end

FiveIsland_MemorialPillar_EventScript_CoveRockBagFull::
	msgbox gText_TooBadBagIsFull, MSGBOX_DEFAULT
	releaseall
	end

FiveIsland_MemorialPillar_EventScript_CoveRockEmpty::
	msgbox FiveIsland_MemorialPillar_Text_WavesLapRocks, MSGBOX_DEFAULT
	releaseall
	end

FiveIsland_MemorialPillar_Text_SomethingWedged:
	.string "¡Hay algo brillante encajado\n"
	.string "entre las rocas!$"

FiveIsland_MemorialPillar_Text_WavesLapRocks:
	.string "Las olas rompen con suavidad\n"
	.string "contra las rocas.$"
