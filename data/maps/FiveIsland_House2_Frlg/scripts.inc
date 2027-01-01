FiveIsland_House2_Frlg_MapScripts::
	.byte 0

FiveIsland_House2_EventScript_OldMan::
	goto_if_ge VAR_SE_ROCKET_QUEST, 6, FiveIsland_House2_EventScript_OldManAfterQuest
	goto_if_lt VAR_SE_ROCKET_QUEST, 5, FiveIsland_House2_EventScript_OldManBeforeQuest
	msgbox FiveIsland_House2_Text_MeadowBelongedToFamily, MSGBOX_NPC
	end

FiveIsland_House2_EventScript_OldManAfterQuest::
	msgbox FiveIsland_House2_Text_ThugsAreGone, MSGBOX_NPC
	end

FiveIsland_House2_EventScript_OldManBeforeQuest::
	msgbox FiveIsland_House2_Text_EmptyWarehouse, MSGBOX_NPC
	end

FiveIsland_House2_Text_EmptyWarehouse::
	.string "Esa PRADERA ha pertenecido a mi\n"
	.string "familia durante generaciones.\p"
	.string "Una empresa turbia hizo un almacén\n"
	.string "hace años y luego lo dejó vacío.\p"
	.string "Me gustaría verlo derribado.$"

FiveIsland_House2_Text_ThugsAreGone::
	.string "Esa PRADERA ha pertenecido a mi\n"
	.string "familia durante generaciones.\p"
	.string "Por fin se fueron esos matones.\n"
	.string "¡Gracias, joven Entrenador!$"

FiveIsland_House2_Text_MeadowBelongedToFamily::
	.string "Esa PRADERA ha pertenecido a mi\n"
	.string "familia durante generaciones.\p"
	.string "Debería haber mandado construir\n"
	.string "una gran mansión allí.\p"
	.string "¡Habría sido preferible a que\n"
	.string "esos matones campen a sus anchas!$"

