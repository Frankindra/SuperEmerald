Route12_FishingHouse_Frlg_MapScripts::
	.byte 0

Route12_FishingHouse_EventScript_FishingGuruBrother::
	lock
	faceplayer
	goto_if_set FLAG_GOT_SUPER_ROD, Route12_FishingHouse_EventScript_CheckMagikarpRecord
	checkitem ITEM_SUPER_ROD
	goto_if_eq VAR_RESULT, TRUE, Route12_FishingHouse_EventScript_CheckMagikarpRecord
	msgbox Route12_FishingHouse_Text_DoYouLikeToFish, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Route12_FishingHouse_EventScript_GiveSuperRod
	msgbox Route12_FishingHouse_Text_OhThatsDisappointing
	release
	end

Route12_FishingHouse_EventScript_GiveSuperRod::
	checkitemspace ITEM_SUPER_ROD
	goto_if_eq VAR_RESULT, FALSE, Route12_FishingHouse_EventScript_NoRoomForSuperRod
	additem ITEM_SUPER_ROD
	msgbox Route12_FishingHouse_Text_TakeThisAndFish
	msgreceiveditem Route12_FishingHouse_Text_ReceivedSuperRod, ITEM_SUPER_ROD
	setflag FLAG_GOT_SUPER_ROD
	msgbox Route12_FishingHouse_Text_IfYouCatchBigMagikarpShowMe
	release
	end

Route12_FishingHouse_EventScript_NoRoomForSuperRod::
	msgbox Route12_FishingHouse_Text_NoRoomForGift
	release
	end

Route12_FishingHouse_EventScript_CheckMagikarpRecord::
	setvar VAR_0x8004, SPECIES_MAGIKARP
	specialvar VAR_RESULT, DoesPlayerPartyContainSpecies
	goto_if_eq VAR_RESULT, FALSE, Route12_FishingHouse_EventScript_NoMagikarpInParty
	special GetMagikarpSizeRecordInfo
	msgbox Route12_FishingHouse_Text_OhMagikarpAllowMeToSee
	special ChoosePartyMon
	copyvar VAR_RESULT, VAR_0x8004
	goto_if_ge VAR_RESULT, PARTY_SIZE, Route12_FishingHouse_EventScript_CancelShowMon
	special CompareMagikarpSize
	goto_if_eq VAR_RESULT, 1, Route12_FishingHouse_EventScript_NotMagikarp
	goto_if_eq VAR_RESULT, 2, Route12_FishingHouse_EventScript_NotRecordMagikarp
	goto_if_eq VAR_RESULT, 3, Route12_FishingHouse_EventScript_NewRecordMagikarp
	goto_if_eq VAR_RESULT, 4, Route12_FishingHouse_EventScript_TieRecordMagikarp
	release
	end

Route12_FishingHouse_EventScript_NoMagikarpInParty::
	msgbox Route12_FishingHouse_Text_TryFishingBringMeMagikarp
	release
	end

Route12_FishingHouse_EventScript_CancelShowMon::
	release
	end

Route12_FishingHouse_EventScript_NotMagikarp::
	msgbox Route12_FishingHouse_Text_DoesntLookLikeMagikarp
	release
	end

Route12_FishingHouse_EventScript_NotRecordMagikarp::
	goto_if_unset FLAG_GOT_RECORD_SETTING_MAGIKARP, Route12_FishingHouse_EventScript_NewRecordMagikarp
	msgbox Route12_FishingHouse_Text_HmmXSizeDoesntMeasureUp
	release
	end

Route12_FishingHouse_EventScript_TieRecordMagikarp::
	goto_if_unset FLAG_GOT_RECORD_SETTING_MAGIKARP, Route12_FishingHouse_EventScript_NewRecordMagikarp
	msgbox Route12_FishingHouse_Text_HuhXSizeSameSizeAsLast
	release
	end

Route12_FishingHouse_EventScript_NewRecordMagikarp::
	setflag FLAG_GOT_RECORD_SETTING_MAGIKARP
	msgbox Route12_FishingHouse_Text_WhoaXSizeTakeThis
	giveitem ITEM_NET_BALL
	goto_if_eq VAR_RESULT, FALSE, Route12_FishingHouse_EventScript_NoRoomForNetBall
	msgbox Route12_FishingHouse_Text_LookForwardToGreaterRecords
	release
	end

Route12_FishingHouse_EventScript_NoRoomForNetBall::
	msgbox Route12_FishingHouse_Text_NoRoomForGift
	release
	end

Route12_FishingHouse_EventScript_MagikarpRecordSign::
	lockall
	goto_if_set FLAG_GOT_RECORD_SETTING_MAGIKARP, Route12_FishingHouse_EventScript_MagikarpRecordSignRecordSet
	msgbox Route12_FishingHouse_Text_BlankChartOfSomeSort
	releaseall
	end

Route12_FishingHouse_EventScript_MagikarpRecordSignRecordSet::
	special GetMagikarpSizeRecordInfo
	msgbox Route12_FishingHouse_Text_MostGiganticMagikarpXSize
	releaseall
	end

Route12_FishingHouse_Text_DoYouLikeToFish::
	.string "Soy el hermano menor del\n"
	.string "GURÚ PESCADOR.\p"
	.string "¡Me encaaanta pescar!\n"
	.string "No puedo vivir sin ello.\p"
	.string "Dime, ¿te gusta pescar?$"

Route12_FishingHouse_Text_TakeThisAndFish::
	.string "¡Estupendo! Me gusta tu estilo.\n"
	.string "Creo que seremos amigos.\p"
	.string "¡Toma esto y a pescar,\n"
	.string "joven amigo!$"

Route12_FishingHouse_Text_ReceivedSuperRod::
	.string "{PLAYER} recibió la SUPERCAÑA\n"
	.string "del hermano del GURÚ PESCADOR.$"

Route12_FishingHouse_Text_IfYouCatchBigMagikarpShowMe::
	.string "¡Pescar es un estilo de vida!\n"
	.string "Es como la mejor poesía.\p"
	.string "Sal por mares y ríos y atrapa\n"
	.string "una buena pieza, amigo.\p"
	.string "Ahora tengo un favor que pedirte.\p"
	.string "Si pescas un Magikarp grande con\n"
	.string "esa Caña, quiero verlo.\p"
	.string "Me encanta pescar, pero también\n"
	.string "ver Magikarp gigantescos.$"

Route12_FishingHouse_Text_OhThatsDisappointing::
	.string "Oh…\n"
	.string "Qué decepción…$"

Route12_FishingHouse_Text_TryFishingBringMeMagikarp::
	.string "¡Hola, {PLAYER}!\n"
	.string "¿Has estado pescando?\p"
	.string "Prueba a pescar con la SUPERCAÑA\n"
	.string "en cualquier masa de agua.\p"
	.string "Encontrarás Pokémon distintos\n"
	.string "en lugares diferentes.\p"
	.string "Ah, y no te olvides de traerme\n"
	.string "un Magikarp gigantesco.$"

Route12_FishingHouse_Text_OhMagikarpAllowMeToSee::
	.string "¿Eh? ¿{PLAYER}?\n"
	.string "¡Anda, si es un Magikarp!\p"
	.string "¡Déjame verlo, rápido!$"

Route12_FishingHouse_Text_WhoaXSizeTakeThis::
	.string "… … … ¡Vaya!\n"
	.string "¡{STR_VAR_2}!\p"
	.string "¡Sabes apreciar como pocos el\n"
	.string "sutil arte poético de la pesca!\p"
	.string "Tienes que aceptar esto.\n"
	.string "¡Insisto!$"

Route12_FishingHouse_Text_LookForwardToGreaterRecords::
	.string "¡Espero ver récords aún mayores\n"
	.string "tuyos!$"

Route12_FishingHouse_Text_HuhXSizeSameSizeAsLast::
	.string "¿Eh?\n"
	.string "¿{STR_VAR_2}?\p"
	.string "Mide exactamente lo mismo que\n"
	.string "el que vi antes.$"

Route12_FishingHouse_Text_HmmXSizeDoesntMeasureUp::
	.string "Mmm…\n"
	.string "Este mide {STR_VAR_2}.\p"
	.string "No supera al de {STR_VAR_3}\n"
	.string "que me trajiste antes.$"

Route12_FishingHouse_Text_DoesntLookLikeMagikarp::
	.string "Eh… Eso no parece mucho\n"
	.string "un Magikarp.$"

Route12_FishingHouse_Text_NoRoomForGift::
	.string "¡Oh, no!\p"
	.string "Tenía un regalo para ti, pero no\n"
	.string "tienes sitio donde guardarlo.$"

Route12_FishingHouse_Text_MostGiganticMagikarpXSize::
	.string "El Magikarp más gigantesco que\n"
	.string "he visto jamás…\p"
	.string "¡{STR_VAR_3}!$"

Route12_FishingHouse_Text_BlankChartOfSomeSort::
	.string "Es una tabla en blanco.\p"
	.string "Tiene huecos para apuntar algún\n"
	.string "tipo de récords.$"
