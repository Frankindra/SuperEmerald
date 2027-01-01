SSAqua_B1F_hns_MapScripts::
	.byte 0


SSAqua_B1F_EventScript_Jeff::
	trainerbattle_single TRAINER_JEFF_HNS, SSAqua_B1F_Text_SailorJeffSeen, SSAqua_B1F_Text_SailorJeffBeaten
	msgbox SSAqua_B1F_Text_SailorJeffAfter, MSGBOX_AUTOCLOSE
	end

SSAqua_B1F_Text_SailorJeffAfter::
	.string "Supongo que no puedo ganar si no\n"
	.string "me pongo serio.$"

SSAqua_B1F_Text_SailorJeffBeaten::
	.string "¡Gane o pierda, se acabó el\n"
	.string "descanso!$"

SSAqua_B1F_Text_SailorJeffSeen::
	.string "No hay nada mejor que combatir\n"
	.string "en mi descanso.$"

SSAqua_B1F_EventScript_Wai::
	trainerbattle_single TRAINER_WAI_HNS, SSAqua_B1F_Text_BlackbeltWaiSeen, SSAqua_B1F_Text_BlackbeltWaiBeaten
	msgbox SSAqua_B1F_Text_BlackbeltWaiAfter, MSGBOX_AUTOCLOSE
	end

SSAqua_B1F_Text_BlackbeltWaiAfter::
	.string "No encontré al REY DEL KÁRATE en\n"
	.string "Johto.\p"
	.string "Se supone que está entrenando en\n"
	.string "alguna cueva.$"

SSAqua_B1F_Text_BlackbeltWaiBeaten::
	.string "¡Me has arrollado como una ola!$"

SSAqua_B1F_Text_BlackbeltWaiSeen::
	.string "¡Fortalezco las piernas\n"
	.string "aguantando el vaivén del barco!$"

SSAqua_B1F_EventScript_Nate::
	trainerbattle_single TRAINER_NATE_HNS, SSAqua_B1F_Text_SchoolboyNateSeen, SSAqua_B1F_Text_SchoolboyNateBeaten
	msgbox SSAqua_B1F_Text_SchoolboyNateAfter, MSGBOX_AUTOCLOSE
	end

SSAqua_B1F_Text_SchoolboyNateAfter::
	.string "La radio capta señales extrañas\n"
	.string "dentro de las RUINAS.$"

SSAqua_B1F_Text_SchoolboyNateBeaten::
	.string "¡Aaargh!$"

SSAqua_B1F_Text_SchoolboyNateSeen::
	.string "¿Conoces las Ruinas Alfa?$"

SSAqua_B1F_EventScript_Shirley::
	trainerbattle_single TRAINER_SHIRLEY_HNS, SSAqua_B1F_Text_TeacherShirleySeen, SSAqua_B1F_Text_TeacherShirleyBeaten
	msgbox SSAqua_B1F_Text_TeacherShirleyAfter, MSGBOX_AUTOCLOSE
	end

SSAqua_B1F_Text_TeacherShirleyAfter::
	.string "Estamos de excursión por las\n"
	.string "RUINAS de Ciudad Malva.$"

SSAqua_B1F_Text_TeacherShirleyBeaten::
	.string "¡Aaah!$"

SSAqua_B1F_Text_TeacherShirleySeen::
	.string "¡No toques ni un pelo a mis\n"
	.string "alumnos!$"

SSAqua_B1F_EventScript_Ricky::
	trainerbattle_single TRAINER_RICKY_HNS, SSAqua_B1F_Text_SchoolboyRickySeen, SSAqua_B1F_Text_SchoolboyRickyBeaten
	msgbox SSAqua_B1F_Text_SchoolboyRickyAfter, MSGBOX_AUTOCLOSE
	end

SSAqua_B1F_Text_SchoolboyRickyAfter::
	.string "Leí que hay cuatro de esos\n"
	.string "paneles de piedra.$"

SSAqua_B1F_Text_SchoolboyRickyBeaten::
	.string "¡Estoy acabado!$"

SSAqua_B1F_Text_SchoolboyRickySeen::
	.string "Hay unos paneles de piedra muy\n"
	.string "raros en las Ruinas Alfa.$"

SSAqua_B1F_EventScript_Debra::
	trainerbattle_single TRAINER_DEBRA_HNS, SSAqua_B1F_Text_PicnickerDebraSeen, SSAqua_B1F_Text_PicnickerDebraBeaten
	msgbox SSAqua_B1F_Text_PicnickerDebraAfter, MSGBOX_AUTOCLOSE
	end

SSAqua_B1F_Text_PicnickerDebraAfter::
	.string "Azafrán, Azulona… Oí que hay\n"
	.string "muchas ciudades grandes en Kanto.$"

SSAqua_B1F_Text_PicnickerDebraBeaten::
	.string "¡Ay! ¡Eres demasiado fuerte!$"

SSAqua_B1F_Text_PicnickerDebraSeen::
	.string "Qué aburrimiento. ¿Combatimos?$"

SSAqua_B1F_EventScript_Kenneth::
	trainerbattle_single TRAINER_KENNETH_HNS, SSAqua_B1F_Text_SailorKennethSeen, SSAqua_B1F_Text_SailorKennethBeaten
	msgbox SSAqua_B1F_Text_SailorKennethAfter, MSGBOX_AUTOCLOSE
	end

SSAqua_B1F_Text_SailorKennethAfter::
	.string "¡Ocho medallas! Eso demuestra que\n"
	.string "has vencido a líderes de gimnasio.\p"
	.string "¡Con razón eres tan fuerte!$"

SSAqua_B1F_Text_SailorKennethBeaten::
	.string "Se nota mi falta de\n"
	.string "entrenamiento…$"

SSAqua_B1F_Text_SailorKennethSeen::
	.string "¡Soy todo un marinero!\p"
	.string "Pero entreno Pokémon para llegar\n"
	.string "a ser el CAMPEÓN.$"

SSAqua_B1F_EventScript_SleepySailor::
	msgbox SSAqua_B1F_Text_FastShipOnDutySailorDirections, MSGBOX_NPC
	end

SSAqua_B1F_Text_FastShipOnDutySailorDirections::
	.string "El comedor está más adelante.\p"
	.string "Las escaleras del fondo llevan\n"
	.string "al camarote del CAPITÁN.$"

SSAqua_B1F_EventScript_Jonah::
	trainerbattle_single TRAINER_JONAH_HNS, SSAqua_B1F_Text_FisherJonahSeen, SSAqua_B1F_Text_FisherJonahBeaten
	msgbox SSAqua_B1F_Text_FisherJonahAfter, MSGBOX_AUTOCLOSE
	end

SSAqua_B1F_Text_FisherJonahAfter::
	.string "Pienso pescar desde el muelle\n"
	.string "de Ciudad Carmín.$"

SSAqua_B1F_Text_FisherJonahBeaten::
	.string "Y-ya no estoy aburrido…$"

SSAqua_B1F_Text_FisherJonahSeen::
	.string "¡Aunque estemos en alta mar,\n"
	.string "no puedo pescar!\p"
	.string "¡Qué aburrido! ¡A combatir!$"

SSAqua_B1F_EventScript_Fritz::
	trainerbattle_single TRAINER_FRITZ_HNS, SSAqua_B1F_Text_JugglerFritzSeen, SSAqua_B1F_Text_JugglerFritzBeaten
	msgbox SSAqua_B1F_Text_JugglerFritzAfter, MSGBOX_AUTOCLOSE
	end

SSAqua_B1F_Text_JugglerFritzAfter::
	.string "Se acabaron los barcos para mí.\n"
	.string "La próxima vez\p"
	.string "me subiré al Magnetotrén.$"

SSAqua_B1F_Text_JugglerFritzBeaten::
	.string "Ya no puedo ni moverme…$"

SSAqua_B1F_Text_JugglerFritzSeen::
	.string "Uff… ¡Qué mareo tengo!$"

SSAqua_B1F_Text_FastShipOnDutySailor::
	.string "Estoy de guardia hasta llegar a\n"
	.string "puerto.\p"
	.string "Mi compañero hace el siguiente\n"
	.string "turno. ¡Ojalá pusiera la alarma!$"

SE_J_SSAqua_B1F_hns_SSAqua_B1F_EventScript_SailorLookingForBuddy::
	msgbox SSAqua_B1F_Text_FastShipOnDutySailor, MSGBOX_NPC
	end

SSAqua_B1F_EventScript_Garrett::
	trainerbattle_single TRAINER_GARRETT_HNS, SSAqua_B1F_Text_SailorGarrettSeen, SSAqua_B1F_Text_SailorGarrettBeaten
	msgbox SSAqua_B1F_Text_SailorGarrettAfter, MSGBOX_AUTOCLOSE
	end

SSAqua_B1F_Text_SailorGarrettAfter::
	.string "Llevamos pasajeros distintos de\n"
	.string "Ciudad Carmín a Ciudad Olivo.$"

SSAqua_B1F_Text_SailorGarrettBeaten::
	.string "He perdido en mi propio terreno…$"

SSAqua_B1F_Text_SailorGarrettSeen::
	.string "¡Aquí es donde trabajamos los\n"
	.string "marineros!$"

SSAqua_B1F_EventScript_Barfcan::
	msgbox SSAqua_B1F_Text_BarfCan, MSGBOX_SIGN
	end

SSAqua_B1F_Text_BarfCan::
	.string "¡Puaj!\n"
	.string "¡No tendría que haber mirado!$"
