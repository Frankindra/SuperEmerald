BlackthornCity_hns_MapScripts::
	.byte 0


BlackthornCity_EventScript_Youngster::
	msgbox BlackthornYoungsterText, MSGBOX_NPC
	end

BlackthornYoungsterText::
	.string "Todos los maestros dragón vienen\n"
	.string "de Ciudad Endrino.$"

BlackthornCity_EventScript_ClairNotBeaten::
	msgbox BlackthornCity_Text_ClairUnbeaten, MSGBOX_NPC
	end

BlackthornCity_Text_ClairUnbeaten::
	.string "Débora es la Líder de este\n"
	.string "gimnasio.\p"
	.string "Nunca he oído que pierda contra\n"
	.string "nadie salvo Lance.$"

BlackthornCity_Text_ClairIsBeaten::
	.string "¿Derrotaste a Débora?\p"
	.string "¡Es increíble!\p"
	.string "Nunca he oído que pierda contra\n"
	.string "nadie salvo Lance.$"

SE_J_BlackthornCity_hns_BlackthornCity_EventScript_GymBoy::
	goto_if_unset FLAG_JOHTO_BADGE8_GET, BlackthornCity_EventScript_ClairNotBeaten
	msgbox BlackthornCity_Text_ClairIsBeaten, MSGBOX_NPC
	end

BlackthornCity_MeetSantosText::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sabas:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …\p"
	.string "Soy Sabas, de los hermanos de\n"
	.string "los días de la semana.\p"
	.string "Adivina cuál soy.$"

SE_J_BlackthornCity_hns_BlackthornCity_EventScript_Santos::
	msgbox BlackthornCity_MeetSantosText, MSGBOX_NPC
	end

BlackthornCity_EventScript_CoolTrainerF2::
	msgbox BlackthornCooltrainerF2Text, MSGBOX_NPC
	end

BlackthornCooltrainerF2Text::
	.string "¡Vaya! ¿Has venido por la Ruta\n"
	.string "Helada?\p"
	.string "¡Debes de ser un entrenador de\n"
	.string "primera!$"

BlackthornCity_EventScript_CoolTrainerF::
	msgbox BlackthornCooltrainerF1Text, MSGBOX_NPC
	end

BlackthornCooltrainerF1Text::
	.string "¿Vas a hacer que tus Pokémon\n"
	.string "recuerden algún movimiento?$"

BlackthornCity_EventScript_BlackBelt::
	msgbox BlackBeltText_VoicesInMyHead, MSGBOX_NPC
	end

BlackBeltText_VoicesInMyHead::
	.string "¡Auuu! ¡Voces en mi cabeza!\p"
	.string "¿Eh? ¡Es que escucho la radio!$"

BlackthornGrampsGrantsEntryText::
	.string "Si Débora lo permite, su abuelo,\n"
	.string "nuestro MAESTRO, también lo hará.\p"
	.string "Puedes pasar.$"

SE_J_BlackthornCity_hns_BlackThornCity_EventScript_Sage::
	msgbox BlackthornGrampsGrantsEntryText, MSGBOX_NPC
	end

BlackthornCity_EventScript_DragonsDenSign::
	msgbox BlackthornCity_Text_DragonDenSign, MSGBOX_SIGN
	end

BlackthornCity_Text_DragonDenSign::
	.string "Guarida Dragón más adelante$"

BlackthornCity_EventScript_GymSign::
	msgbox BlackthornGymSignText, MSGBOX_SIGN
	end

BlackthornGymSignText::
	.string "GIMNASIO POKéMON de C. ENDRINO\n"
	.string "Líder: Débora\p"
	.string "La bendecida maestra de\n"
	.string "POKéMON Dragón$"

BlackthornCity_EventScript_MoveHouseSign::
	msgbox BlackthornCity_Text_MoveDeletersHouseSign, MSGBOX_SIGN
	end

BlackthornCity_Text_MoveDeletersHouseSign::
	.string "CASA de los HERMANOS MOVIMIENTO$"

BlackthornCity_EventScript_CitySign::
	msgbox BlackthornCitySignText, MSGBOX_SIGN
	end

BlackthornCitySignText::
	.string "Ciudad Endrino\p"
	.string "Un tranquilo refugio de montaña$"
