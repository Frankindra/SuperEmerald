SootopolisCity_House3_MapScripts::
	.byte 0

SootopolisCity_House3_EventScript_Woman::
	lock
	faceplayer
	msgbox SootopolisCity_House3_Text_JuanHasManyFansDoYou, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, SootopolisCity_House3_EventScript_HaveFans
	msgbox SootopolisCity_House3_Text_LonesomeTryWorkingHarder, MSGBOX_DEFAULT
	release
	end

SootopolisCity_House3_EventScript_HaveFans::
	msgbox SootopolisCity_House3_Text_YouMustBePrettyStrong, MSGBOX_DEFAULT
	release
	end

SootopolisCity_House3_EventScript_Girl::
	msgbox SootopolisCity_House3_Text_TrainerFanClubWasWild, MSGBOX_NPC
	end

SootopolisCity_House3_Text_JuanHasManyFansDoYou:
	.string "Eres Entrenador Pokémon, ¿verdad?\p"
	.string "Plubio, el de Arrecípolis, tiene\n"
	.string "muchos fans. ¡Incluso más que el\l"
	.string "Campeón!\p"
	.string "¿Tú tienes alguno?$"

SootopolisCity_House3_Text_YouMustBePrettyStrong:
	.string "Oh, entonces debes de ser bastante\n"
	.string "fuerte.$"

SootopolisCity_House3_Text_LonesomeTryWorkingHarder:
	.string "Vaya…\n"
	.string "Eso es un poco triste.\p"
	.string "Esfuérzate un poco más para\n"
	.string "conseguir seguidores.$"

SootopolisCity_House3_Text_TrainerFanClubWasWild:
	.string "Vienen admiradores fieles incluso\n"
	.string "de fuera de Hoenn.\p"
	.string "Fue una locura cuando fui al\n"
	.string "CLUB de FANS de Entrenadores\l"
	.string "de Ciudad Calagua.$"

