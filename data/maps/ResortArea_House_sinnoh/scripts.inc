ResortArea_House_sinnoh_MapScripts::
	.byte 0


ResortArea_House_EventScript_PtNpc1::
	msgbox ResortArea_House_Text_PtNpc1, MSGBOX_NPC
	end

ResortArea_House_Text_PtNpc1::
	.string "Para ser feliz solo necesito mi\n"
	.string "tele. Nada más.\p"
	.string "¡Aprendo tanto aquí sentado!\n"
	.string "¡Absorbo conocimiento!\p"
	.string "Oí que hay Pokémon que nunca se\n"
	.string "quedan mucho tiempo en una ruta.\p"
	.string "Todo el mundo parece verlos en un\n"
	.string "sitio distinto cada vez.\p"
	.string "Yo nunca he visto ninguno.\n"
	.string "¡Quizá algún día tenga suerte!$"

ResortArea_House_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox ResortArea_House_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

ResortArea_House_Text_PtNpc2_0::
	.string "Los mejores Entrenadores de todas\n"
	.string "partes acuden al Frente de Batalla.\p"
	.string "No solo de Sinnoh, no.\p"
	.string "Debe de ser una gran alegría ganar\n"
	.string "allí con tus Pokémon favoritos\p"
	.string "atrapados por ti.$"

ResortArea_House_EventScript_PtNpc3::
	msgbox ResortArea_House_Text_PtNpc3, MSGBOX_NPC
	end

ResortArea_House_Text_PtNpc3::
	.string "¿Has visto a todos los Pokémon de\n"
	.string "Sinnoh? ¡Sería una pasada!\p"
	.string "¡Voy a viajar con Pokémon cuando\n"
	.string "sea mayor!$"
