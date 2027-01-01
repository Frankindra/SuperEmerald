LilycoveCity_House3_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, LilycoveCity_House3_OnTransition
	.byte 0

LilycoveCity_House3_OnTransition:
	random 4
	copyvar VAR_TEMP_1, VAR_RESULT
	end

LilycoveCity_House3_EventScript_PokefanF::
	lock
	faceplayer
	msgbox LilycoveCity_House3_Text_LearnFromMasterOfPokeblocks, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, LilycoveCity_House3_EventScript_DeclinePokeblockLearn
	msgbox LilycoveCity_House3_Text_ExplainPokeblocks, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_House3_EventScript_DeclinePokeblockLearn::
	msgbox LilycoveCity_House3_Text_OhAreYouSure, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_House3_EventScript_Man::
	lock
	faceplayer
	msgbox LilycoveCity_House3_Text_HappyToHaveQuadruplets, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_House3_EventScript_GameBoyKid1::
	lock
	faceplayer
	switch VAR_TEMP_1
	case 0, LilycoveCity_House3_EventScript_WereDoingMultiBattle
	case 1, LilycoveCity_House3_EventScript_WereMixingRecords
	case 2, LilycoveCity_House3_EventScript_WereBlendingBerries
	case 3, LilycoveCity_House3_EventScript_WereDoingContest
	end

LilycoveCity_House3_EventScript_GameBoyKid2::
	lock
	faceplayer
	switch VAR_TEMP_1
	case 0, LilycoveCity_House3_EventScript_WereDoingMultiBattle
	case 1, LilycoveCity_House3_EventScript_WereMixingRecords
	case 2, LilycoveCity_House3_EventScript_WereBlendingBerries
	case 3, LilycoveCity_House3_EventScript_WereDoingContest
	end

LilycoveCity_House3_EventScript_GameBoyKid3::
	lock
	faceplayer
	switch VAR_TEMP_1
	case 0, LilycoveCity_House3_EventScript_WereDoingMultiBattle
	case 1, LilycoveCity_House3_EventScript_WereMixingRecords
	case 2, LilycoveCity_House3_EventScript_WereBlendingBerries
	case 3, LilycoveCity_House3_EventScript_WereDoingContest
	end

LilycoveCity_House3_EventScript_GameBoyKid4::
	lock
	faceplayer
	switch VAR_TEMP_1
	case 0, LilycoveCity_House3_EventScript_WereDoingMultiBattle
	case 1, LilycoveCity_House3_EventScript_WereMixingRecords
	case 2, LilycoveCity_House3_EventScript_WereBlendingBerries
	case 3, LilycoveCity_House3_EventScript_WereDoingContest
	end

LilycoveCity_House3_EventScript_WereDoingMultiBattle::
	msgbox LilycoveCity_House3_Text_GoingToWinMultiBattles, MSGBOX_DEFAULT
	release
	end

LilycoveCity_House3_EventScript_WereMixingRecords::
	msgbox LilycoveCity_House3_Text_LikeMixingAtRecordCorner, MSGBOX_DEFAULT
	release
	end

LilycoveCity_House3_EventScript_WereBlendingBerries::
	msgbox LilycoveCity_House3_Text_MakePokeblocksWithBerryBlender, MSGBOX_DEFAULT
	release
	end

LilycoveCity_House3_EventScript_WereDoingContest::
	msgbox LilycoveCity_House3_Text_GoingToEnterContest, MSGBOX_DEFAULT
	release
	end

LilycoveCity_House3_Text_LearnFromMasterOfPokeblocks:
	.string "¡Vaya, vaya! ¿Viajas sin compañía?\n"
	.string "¡Y tan joven! ¡Bien hecho!\p"
	.string "¡Seguro que mis hijos podrían\n"
	.string "aprender un par de cosas de ti!\p"
	.string "¿Yo? Soy toda una maestra de los\n"
	.string "{POKEBLOCK}S.\p"
	.string "En cuanto me pongo un poco seria,\n"
	.string "preparo unos {POKEBLOCK}S geniales.\p"
	.string "¿Quieres aprender de mí, una\n"
	.string "maestra de los {POKEBLOCK}S?$"

LilycoveCity_House3_Text_OhAreYouSure:
	.string "¿Ah, sí? ¿De verdad?\p"
	.string "¡No deberías intentar hacerlo todo\n"
	.string "siempre por tu cuenta!$"

LilycoveCity_House3_Text_ExplainPokeblocks:
	.string "¡Qué bien! ¡Qué cabeza tienes!\n"
	.string "Es un poco largo, ¡así que atiende!\p"
	.string "¿Todo listo?\p"
	.string "Si te fijas en los {POKEBLOCK}S, verás\n"
	.string "que tienen una valoración de masa.\p"
	.string "Cuanto menor sea la masa,\n"
	.string "mejor es. ¡No lo olvides!\p"
	.string "Un buen {POKEBLOCK} tiene poca masa\n"
	.string "y un nivel alto.\p"
	.string "Además, un Pokémon puede comer más\n"
	.string "{POKEBLOCK}S buenos que normales.\p"
	.string "Y esto es muy importante.\p"
	.string "Si quieres hacer {POKEBLOCK}S finos,\n"
	.string "usa distintos tipos de bayas.\p"
	.string "No escatimes: el tipo de bayas\n"
	.string "afecta a la finura del {POKEBLOCK}.\p"
	.string "Y otra cosa más.\p"
	.string "Cuanta más gente licúe bayas,\n"
	.string "más finos saldrán los {POKEBLOCK}S.\p"
	.string "Por eso deberías hablar con otros\n"
	.string "y hacer {POKEBLOCK}S juntos.\p"
	.string "Eso es todo lo que necesitas saber\n"
	.string "para hacer buenos {POKEBLOCK}S.\p"
	.string "Si todos tuvieran Pokémon queridos,\n"
	.string "{POKEBLOCK}S finos y una familia unida,\l"
	.string "el mundo sería mucho más feliz.\p"
	.string "¡No te rindas nunca!$"

LilycoveCity_House3_Text_HappyToHaveQuadruplets:
	.string "Cuando mi mujer dio a luz a\n"
	.string "cuatrillizos, menudo susto me llevé.\p"
	.string "Pero ahora, al verlos jugar juntos,\n"
	.string "me hace muy feliz.$"

LilycoveCity_House3_Text_GoingToWinMultiBattles:
	.string "Echamos Combates Múltiples, pero\n"
	.string "sé que voy a ganar yo.$"

LilycoveCity_House3_Text_LikeMixingAtRecordCorner:
	.string "Nos gusta mezclar cosas al\n"
	.string "MEZCLAR RÉCORDS.\p"
	.string "Pero ¿qué es lo que se mezcla?$"

LilycoveCity_House3_Text_MakePokeblocksWithBerryBlender:
	.string "¡Vamos a hacer súper {POKEBLOCK}S\n"
	.string "con un LICUABAYAS!$"

LilycoveCity_House3_Text_GoingToEnterContest:
	.string "Quiero presumir de lo duro que es\n"
	.string "mi Pokémon, así que vamos a\l"
	.string "apuntarnos juntos a un concurso.$"

