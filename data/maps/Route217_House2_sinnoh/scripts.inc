Route217_House2_sinnoh_MapScripts::
	.byte 0


Route217_House2_EventScript_PtNpc1::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_SN_ROUTE_217_WEST_HOUSE_ICICLE_PLATE, Route217_House2_EventScript_PtNpc1_IFoundIciclePlate
	goto Route217_House2_EventScript_PtNpc1_TryGiveIciclePlate

Route217_House2_EventScript_PtNpc1_TryGiveIciclePlate::
	msgbox Route217_House2_Text_PtNpc1_2, MSGBOX_DEFAULT
	giveitem ITEM_ICICLE_PLATE, 1
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_SN_ROUTE_217_WEST_HOUSE_ICICLE_PLATE
	goto Route217_House2_EventScript_PtNpc1_IFoundIciclePlate

Route217_House2_EventScript_PtNpc1_IFoundIciclePlate::
	msgbox Route217_House2_Text_PtNpc1_1, MSGBOX_DEFAULT
	release
	end

Route217_House2_Text_PtNpc1_1::
	.string "Esa TABLA HELADA también la\n"
	.string "encontré bajo la nieve.\p"
	.string "No soy ningún experto, pero parece\n"
	.string "tener un origen muy antiguo.\p"
	.string "Tanto como la época en que se\n"
	.string "creó Sinnoh…$"

Route217_House2_Text_PtNpc1_2::
	.string "Mientras me abría paso entre la\n"
	.string "ventisca, hallé esto bajo la nieve.\p"
	.string "Pero a mí no me sirve de nada.\n"
	.string "Quédatelo tú, amigo.$"
