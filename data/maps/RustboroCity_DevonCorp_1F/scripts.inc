RustboroCity_DevonCorp_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, RustboroCity_DevonCorp_1F_OnTransition
	.byte 0

RustboroCity_DevonCorp_1F_OnTransition:
	call_if_unset FLAG_RETURNED_DEVON_GOODS, RustboroCity_DevonCorp_1F_EventScript_BlockStairs
	end

RustboroCity_DevonCorp_1F_EventScript_BlockStairs::
	setobjectxyperm LOCALID_DEVON_CORP_STAIR_GUARD, 14, 2
	setobjectmovementtype LOCALID_DEVON_CORP_STAIR_GUARD, MOVEMENT_TYPE_FACE_DOWN
	return

RustboroCity_DevonCorp_1F_EventScript_Employee::
	lock
	faceplayer
	goto_if_set FLAG_RETURNED_DEVON_GOODS, RustboroCity_DevonCorp_1F_EventScript_GoodsRecovered
	goto_if_set FLAG_DEVON_GOODS_STOLEN, RustboroCity_DevonCorp_1F_EventScript_RobberWasntBright
	msgbox RustboroCity_DevonCorp_1F_Text_ThoseShoesAreOurProduct, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_1F_EventScript_RobberWasntBright::
	msgbox RustboroCity_DevonCorp_1F_Text_RobberWasntVeryBright, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_1F_EventScript_GoodsRecovered::
	msgbox RustboroCity_DevonCorp_1F_Text_SoundsLikeStolenGoodsRecovered, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_1F_EventScript_StairGuard::
	lock
	faceplayer
	goto_if_set FLAG_RETURNED_DEVON_GOODS, RustboroCity_DevonCorp_1F_EventScript_AlwaysWelcome
	goto_if_set FLAG_RECOVERED_DEVON_GOODS, RustboroCity_DevonCorp_1F_EventScript_GotRobbed
	goto_if_set FLAG_DEVON_GOODS_STOLEN, RustboroCity_DevonCorp_1F_EventScript_GotRobbed
	msgbox RustboroCity_DevonCorp_1F_Text_OnlyAuthorizedPeopleEnter, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_1F_EventScript_AlwaysWelcome::
	msgbox RustboroCity_DevonCorp_1F_Text_YoureAlwaysWelcomeHere, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_1F_EventScript_GotRobbed::
	msgbox RustboroCity_DevonCorp_1F_Text_HowCouldWeGetRobbed, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_1F_EventScript_Greeter::
	lock
	faceplayer
	goto_if_set FLAG_RETURNED_DEVON_GOODS, RustboroCity_DevonCorp_1F_EventScript_WelcomeToDevonCorp
	goto_if_set FLAG_RECOVERED_DEVON_GOODS, RustboroCity_DevonCorp_1F_EventScript_StaffGotRobbed
	goto_if_set FLAG_DEVON_GOODS_STOLEN, RustboroCity_DevonCorp_1F_EventScript_StaffGotRobbed
	msgbox RustboroCity_DevonCorp_1F_Text_WelcomeToDevonCorp, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_1F_EventScript_WelcomeToDevonCorp::
	msgbox RustboroCity_DevonCorp_1F_Text_WelcomeToDevonCorp, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_1F_EventScript_StaffGotRobbed::
	msgbox RustboroCity_DevonCorp_1F_Text_StaffGotRobbed, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_1F_EventScript_RocksMetalDisplay::
	msgbox RustboroCity_DevonCorp_1F_Text_RocksMetalDisplay, MSGBOX_SIGN
	end

RustboroCity_DevonCorp_1F_EventScript_ProductsDisplay::
	msgbox RustboroCity_DevonCorp_1F_Text_ProductDisplay, MSGBOX_SIGN
	end

RustboroCity_DevonCorp_1F_Text_WelcomeToDevonCorp:
	.string "Hola y bienvenido a Devon S.A.\p"
	.string "Fabricamos con orgullo objetos y\n"
	.string "medicinas para mejorar tu vida.$"

RustboroCity_DevonCorp_1F_Text_StaffGotRobbed:
	.string "Uno de nuestros investigadores se\n"
	.string "dejó robar un paquete importante.$"

RustboroCity_DevonCorp_1F_Text_ThoseShoesAreOurProduct:
	.string "¡Anda, esas DEPORTIVAS!\n"
	.string "¡Son un producto nuestro!\p"
	.string "Me alegra mucho ver a alguien\n"
	.string "usando algo que fabricamos.$"

RustboroCity_DevonCorp_1F_Text_RobberWasntVeryBright:
	.string "Ese paquete robado…\p"
	.string "Sí, es importante, pero no es algo\n"
	.string "que cualquiera pueda aprovechar.\p"
	.string "Yo diría que ese ladrón no debía\n"
	.string "de tener muchas luces.$"

RustboroCity_DevonCorp_1F_Text_SoundsLikeStolenGoodsRecovered:
	.string "Parece que han recuperado las\n"
	.string "PIEZAS DEVON que nos robaron.\p"
	.string "Nuestro único rival es Silph S.A.,\n"
	.string "de Kanto. Allí también sufrieron\l"
	.string "robos hace no mucho.$"

RustboroCity_DevonCorp_1F_Text_OnlyAuthorizedPeopleEnter:
	.string "Lo siento, aquí solo puede pasar\n"
	.string "el personal autorizado.$"

RustboroCity_DevonCorp_1F_Text_HowCouldWeGetRobbed:
	.string "Es ridículo.\n"
	.string "¿Cómo han podido robarnos?$"

RustboroCity_DevonCorp_1F_Text_YoureAlwaysWelcomeHere:
	.string "¡Hola!\n"
	.string "¡Aquí siempre eres bienvenido!$"

RustboroCity_DevonCorp_1F_Text_RocksMetalDisplay:
	.string "Hay muestras de rocas y metal\n"
	.string "expuestas en la vitrina.\p"
	.string "Tiene un cartel con algo escrito…\p"
	.string "“Devon S.A. comenzó extrayendo\n"
	.string "piedra de las canteras.\p"
	.string "“También producía hierro a partir\n"
	.string "de limaduras de la arena.\p"
	.string "“Desde esos humildes inicios como\n"
	.string "productora de materias primas,\l"
	.string "Devon fue creciendo.\p"
	.string "“Ahora fabrica una amplia gama de\n"
	.string "productos industriales.”$"

RustboroCity_DevonCorp_1F_Text_ProductDisplay:
	.string "La vitrina está llena de prototipos\n"
	.string "y productos de prueba.\p"
	.string "Hay un cartel explicativo…\p"
	.string "“Además de productos industriales,\n"
	.string "Devon vende ahora fármacos y\l"
	.string "artículos para el día a día.\p"
	.string "“Hace poco empezó a comercializar\n"
	.string "herramientas para ENTRENADORES,\l"
	.string "como POKé BALLS y el POKéNAV.”$"

