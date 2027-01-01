Route111_Text_MakingRoomUseTMToMakeYourOwn:
	.string "¿Qué? ¿Que qué estoy haciendo?\p"
	.string "Estoy pensando en hacerme una\n"
	.string "habitación aquí usando un\l"
	.string "movimiento Pokémon.\p"
	.string "¡Ya sé! Te daré esta MT. ¿La usarás\n"
	.string "para hacer tu propia habitación?$"

Route111_Text_ExplainSecretPower:
	.string "Busca un árbol grande del que\n"
	.string "puedan caer lianas.\p"
	.string "Usa DAÑO SECRETO delante del árbol.\n"
	.string "Caerán unas lianas para que puedas\l"
	.string "trepar por él.\p"
	.string "Encontrarás mucho espacio para\n"
	.string "colocar tus cosas favoritas.\p"
	.string "Será tu propia sala secreta…\n"
	.string "¡Una BASE SECRETA!\p"
	.string "Tú también deberías hacerte una.\p"
	.string "Otra cosa: no siempre tienes que\n"
	.string "hacer tu BASE SECRETA en un árbol.\p"
	.string "Prueba a usar DAÑO SECRETO en\n"
	.string "rocas que tengan pequeñas grietas.\p"
	.string "Yo también voy a buscar otros\n"
	.string "sitios. ¡Bueno, hasta otra!$"

Route111_Text_DontWantThis:
	.string "Vaya, ¿no la quieres? Si cambias\n"
	.string "de idea, dímelo, ¿vale?$"

Route111_Text_DontHaveAnyRoom:
	.string "Anda, no tienes sitio para esto.\p"
	.string "Te la guardaré, así que vuelve a\n"
	.string "por ella en otro momento, ¿vale?$"

Route111_EventScript_SecretPowerMan::
	lock
	faceplayer
	msgbox Route111_Text_MakingRoomUseTMToMakeYourOwn, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Route111_EventScript_GiveSecretPower
	msgbox Route111_Text_DontWantThis, MSGBOX_DEFAULT
	release
	end

Route111_EventScript_GiveSecretPower::
	giveitem ITEM_TM_SECRET_POWER
	goto_if_eq VAR_RESULT, FALSE, Route111_EventScript_NoRoomForSecretPower
	msgbox Route111_Text_ExplainSecretPower, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_RECEIVED_SECRET_POWER
	clearflag FLAG_HIDE_SLATEPORT_CITY_TM_SALESMAN
	call_if_eq VAR_FACING, DIR_WEST, Route111_EventScript_SecretPowerManExit
	call_if_eq VAR_FACING, DIR_EAST, Route111_EventScript_SecretPowerManExit
	call_if_eq VAR_FACING, DIR_NORTH, Route111_EventScript_SecretPowerManExitNorth
	removeobject VAR_LAST_TALKED
	release
	end

Route111_EventScript_SecretPowerManExit::
	applymovement VAR_LAST_TALKED, Route111_Movement_SecretPowerManExit
	waitmovement 0
	return

Route111_EventScript_SecretPowerManExitNorth::
	applymovement VAR_LAST_TALKED, Route111_Movement_SecretPowerManExitNorth
	waitmovement 0
	return

Route111_EventScript_NoRoomForSecretPower::
	msgbox Route111_Text_DontHaveAnyRoom, MSGBOX_DEFAULT
	release
	end

Route111_Movement_SecretPowerManExit:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	step_end

Route111_Movement_SecretPowerManExitNorth:
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	step_end
