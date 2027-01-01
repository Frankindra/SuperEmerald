MysteryGiftScript_VisitingTrainer::
	setvaddress MysteryGiftScript_VisitingTrainer
	special ValidateEReaderTrainer
	vgoto_if_eq VAR_RESULT, 0, MysteryGiftScript_VisitingTrainerArrived
	lock
	faceplayer
	vmessage sText_MysteryGiftVisitingTrainerInstructions
	waitmessage
	waitbuttonpress
	release
	end

MysteryGiftScript_VisitingTrainerArrived:
	lock
	faceplayer
	vmessage sText_MysteryGiftVisitingTrainerArrived
	waitmessage
	waitbuttonpress
	release
	end

sText_MysteryGiftVisitingTrainerInstructions:
	.string "Gracias por usar el sistema de\n"
	.string "REGALO MISTERIOSO.\p"
	.string "Con esta TARJETA MISTERIOSA podrás\n"
	.string "participar en una encuesta en\l"
	.string "cualquier TIENDA POKéMON.\p"
	.string "Usa estas encuestas para invitar\n"
	.string "a ENTRENADORES a Arrecípolis.\p"
	.string "…Te daré una contraseña secreta\n"
	.string "para la encuesta:\p"
	.string "“DAME\n"
	.string "ENTRENADOR GENIAL”\p"
	.string "Escríbela en una encuesta y\n"
	.string "envíala al SISTEMA DE\l"
	.string "COMUNICACIÓN INALÁMBRICA.$"

sText_MysteryGiftVisitingTrainerArrived:
	.string "Gracias por usar el sistema de\n"
	.string "REGALO MISTERIOSO.\p"
	.string "Un ENTRENADOR ha llegado a\n"
	.string "Arrecípolis buscándote.\p"
	.string "Esperamos que disfrutes luchando\n"
	.string "contra el ENTRENADOR visitante.\p"
	.string "Puedes invitar a otros\n"
	.string "ENTRENADORES con otras claves.\p"
	.string "Prueba a buscar otras contraseñas\n"
	.string "que puedan funcionar.$"
