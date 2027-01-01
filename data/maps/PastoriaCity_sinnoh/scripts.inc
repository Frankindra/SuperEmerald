PastoriaCity_sinnoh_MapScripts::
	.byte 0

PastoriaCity_EventScript_PtNpc1::
	msgbox PastoriaCity_Text_PtNpc1, MSGBOX_NPC
	end

PastoriaCity_Text_PtNpc1::
	.string "Algunos entrenadores impiden a\n"
	.string "propósito que sus Pokémon\p"
	.string "evolucionen.\p"
	.string "Esperan a que suban de nivel y\n"
	.string "aprendan ciertos movimientos.$"

PastoriaCity_EventScript_PtNpc2::
	lock
	faceplayer
	goto_if_set FLAG_SINNOH_BADGE4_GET, PastoriaCity_EventScript_PtNpc2_SNVar0
	msgbox PastoriaCity_Text_PtNpc2, MSGBOX_DEFAULT
	release
	end

PastoriaCity_Text_PtNpc2::
	.string "El Líder del Gimnasio de Pradera es\n"
	.string "increíble con sus ataques de agua.\p"
	.string "Ya verás a qué me refiero cuando lo\n"
	.string "desafíes.$"

PastoriaCity_EventScript_PtNpc2_SNVar0::
	msgbox PastoriaCity_Text_PtNpc2_SNVar0, MSGBOX_DEFAULT
	release
	end

PastoriaCity_Text_PtNpc2_SNVar0::
	.string "¿No era el Líder de Pradera\n"
	.string "increíble en todos los sentidos?\p"
	.string "Pero no lo juzgues por su aspecto\n"
	.string "ni por cómo actúa.\p"
	.string "He oído que participa en combates\n"
	.string "de lucha libre por premios.\p"
	.string "Ese dinero va a ayudar a personas y\n"
	.string "Pokémon en apuros.$"

PastoriaCity_EventScript_PtNpc3::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CLEFAIRY, CRY_MODE_NORMAL
	msgbox PastoriaCity_Text_PtNpc3, MSGBOX_DEFAULT
	waitmoncry
	release
	end

PastoriaCity_Text_PtNpc3::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Clefairy:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Fiiih?!$"

PastoriaCity_EventScript_PtNpc4::
	msgbox PastoriaCity_Text_PtNpc4, MSGBOX_NPC
	end

PastoriaCity_Text_PtNpc4::
	.string "Aquí donde estoy, estoy justo en\n"
	.string "todo el centro de la ciudad.$"

PastoriaCity_EventScript_PtNpc5::
	msgbox PastoriaCity_Text_PtNpc5, MSGBOX_NPC
	end

PastoriaCity_Text_PtNpc5::
	.string "Estoy de visita para ver el GRAN\n"
	.string "PANTANO.\p"
	.string "Me alojo en el hotel del lago.$"

PastoriaCity_EventScript_PtNpc6::
	msgbox PastoriaCity_Text_PtNpc6, MSGBOX_NPC
	end

PastoriaCity_Text_PtNpc6::
	.string "No puedo usar la MO SURF hasta que\n"
	.string "venza al Líder de Gimnasio local.$"

PastoriaCity_EventScript_PtNpc7::
	msgbox PastoriaCity_Text_PtNpc7, MSGBOX_NPC
	end

PastoriaCity_Text_PtNpc7::
	.string "¿Has ido a la Mansión Pokémon?\n"
	.string "Está en la Ruta 212.\p"
	.string "Al dueño, el Sr. Fortuny, le gusta\n"
	.string "presumir de su manada de Pokémon\l"
	.string "raros.$"

PastoriaCity_EventScript_SNPtSCIENTISTM::
	msgbox PastoriaCity_EventScript_SNPtSCIENTISTM_Text, MSGBOX_NPC
	end

PastoriaCity_EventScript_SNPtSCIENTISTM_Text::
	.string "Estudio Pokémon raros que solo\n"
	.string "aparecen en el Gran Pantano.$"

PastoriaCity_EventScript_SNPtPARASOLLADY::
	msgbox PastoriaCity_EventScript_SNPtPARASOLLADY_Text, MSGBOX_NPC
	end

PastoriaCity_EventScript_SNPtPARASOLLADY_Text::
	.string "Alguien me dio una baya, así que\n"
	.string "la planté y cultivé más.\p"
	.string "Luego las cogí y las cociné para\n"
	.string "hacer Pokochos.\p"
	.string "¡Todo el esfuerzo merece la pena al\n"
	.string "ver lo felices que hacen a mis\l"
	.string "Pokémon!$"

PastoriaCity_EventScript_PtSign1::
	msgbox PastoriaCity_Text_PtSign1, MSGBOX_SIGN
	end

PastoriaCity_Text_PtSign1::
	.string "Ciudad Pradera\n"
	.string "La ciudad del pantano$"

PastoriaCity_EventScript_PtSign2::
	msgbox PastoriaCity_Text_PtSign2, MSGBOX_SIGN
	end

PastoriaCity_Text_PtSign2::
	.string "LÍDER DEL GIMNASIO de Ciudad\n"
	.string "Pradera: Mananti el Destructor\l"
	.string "¡El maestro enmascarado del\l"
	.string "torrente!$"

PastoriaCity_EventScript_PtSign3::
	msgbox PastoriaCity_Text_PtSign3, MSGBOX_SIGN
	end

PastoriaCity_Text_PtSign3::
	.string "Entrada al Observatorio del\n"
	.string "Gran Pantano de Pradera$"

PastoriaCity_EventScript_PtSign4::
	msgbox PastoriaCity_Text_PtSign4, MSGBOX_SIGN
	end

PastoriaCity_Text_PtSign4::
	.string "¡Prueba el Juego del Safari en el\n"
	.string "Gran Pantano de Ciudad Pradera!$"
