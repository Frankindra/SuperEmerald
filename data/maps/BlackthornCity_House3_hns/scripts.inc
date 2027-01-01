BlackthornCity_House3_hns_MapScripts::
	.byte 0


BlackthornCity_MoveDeletersHouse_Text_ICanMakeMonForgetMove::
	.string "Eh…\n"
	.string "Ah, sí, soy el QUITA-MOVIMIENTOS.\p"
	.string "Puedo hacer que tus Pokémon\n"
	.string "olviden sus movimientos.\p"
	.string "¿Quieres que lo haga?$"

SE_J_BlackthornCity_House3_hns_BlackthornCity_MoveDeletersHouse_EventScript_MoveDeleter::
	lockall
	faceplayer
	msgbox BlackthornCity_MoveDeletersHouse_Text_ICanMakeMonForgetMove, MSGBOX_YESNO
	switch VAR_RESULT
	case YES, LilycoveCity_MoveDeletersHouse_EventScript_ChooseMonAndMoveToForget
	case NO, LilycoveCity_MoveDeletersHouse_EventScript_ComeAgain
	releaseall
	end

BlackthornCity_MoveRelearnersHouse_Text_ImTheMoveTutor::
	.string "Soy el TUTOR de movimientos.\p"
	.string "Enseño Movimientos Huevo a los\n"
	.string "Pokémon que puedan heredarlos.\p"
	.string "Una ESCAMA CORAZÓN por ataque.$"

SE_J_BlackthornCity_House3_hns_BlackthornCity_MoveRelearnersHouse_EventScript_MoveRelearner::
	lockall
	faceplayer
	goto_if_set FLAG_TEMP_1, FallarborTown_MoveRelearnersHouse_EventScript_AskTeachMove
	msgbox BlackthornCity_MoveRelearnersHouse_Text_ImTheMoveTutor, MSGBOX_DEFAULT
	setflag FLAG_TEMP_1
	goto FallarborTown_MoveRelearnersHouse_EventScript_AskTeachMove
	end
