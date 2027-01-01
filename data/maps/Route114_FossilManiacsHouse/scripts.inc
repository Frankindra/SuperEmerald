Route114_FossilManiacsHouse_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route114_FossilManiacsHouse_OnTransition
	.byte 0

Route114_FossilManiacsHouse_OnTransition:
	setflag FLAG_LANDMARK_FOSSIL_MANIACS_HOUSE
	end

Route114_FossilManiacsHouse_EventScript_FossilManiacsBrother::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_TM_DIG, Route114_FossilManiacsHouse_EventScript_ReceivedDig
	msgbox Route114_FossilManiacsHouse_Text_HaveThisToDigLikeMyBrother, MSGBOX_DEFAULT
	giveitem ITEM_TM_DIG
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_TM_DIG
	release
	end

Route114_FossilManiacsHouse_EventScript_ReceivedDig::
	msgbox Route114_FossilManiacsHouse_Text_DigReturnsYouToEntrance, MSGBOX_DEFAULT
	release
	end

Route114_FossilManiacsHouse_EventScript_RockDisplay::
	msgbox Route114_FossilManiacsHouse_Text_RocksFillDisplayCase, MSGBOX_SIGN
	end

Route114_FossilManiacsHouse_EventScript_Bookshelf::
	msgbox Route114_FossilManiacsHouse_Text_CrammedWithBooks, MSGBOX_SIGN
	end

Route114_FossilManiacsHouse_Text_HaveThisToDigLikeMyBrother:
	.string "Mi hermano mayor es el FOSILMANÍACO…\n"
	.string "Es buen tío y le encantan los FÓSILES…\p"
	.string "También le encanta cavar agujeros…\n"
	.string "Este lo cavó él solito…\p"
	.string "Quédate esto, así podrás usar\n"
	.string "EXCAVAR igual que mi hermano…$"

Route114_FossilManiacsHouse_Text_DigReturnsYouToEntrance:
	.string "Si haces que un Pokémon use EXCAVAR\n"
	.string "en una cueva, vuelves a la entrada…$"

Route114_FossilManiacsHouse_Text_RocksFillDisplayCase:
	.string "La vitrina está llena de rocas\n"
	.string "con formas peculiares…$"

Route114_FossilManiacsHouse_Text_CrammedWithBooks:
	.string "LA COMPOSICIÓN DE LOS ESTRATOS…\n"
	.string "CÓMO MOLDEA LA LLUVIA EL TERRENO…\l"
	.string "PIEDRAS, TIERRA Y ROCAS…\p"
	.string "Está repleto de libros.$"

