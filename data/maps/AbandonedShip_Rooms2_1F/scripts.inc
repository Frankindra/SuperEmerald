AbandonedShip_Rooms2_1F_MapScripts::
	.byte 0

AbandonedShip_Rooms2_1F_EventScript_Dan::
	trainerbattle_double TRAINER_KIRA_AND_DAN_1, AbandonedShip_Rooms2_1F_Text_DanIntro, AbandonedShip_Rooms2_1F_Text_DanDefeat, AbandonedShip_Rooms2_1F_Text_DanNotEnoughMons, AbandonedShip_Rooms2_1F_EventScript_RegisterDan
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, AbandonedShip_Rooms2_1F_EventScript_DanRematch
	msgbox AbandonedShip_Rooms2_1F_Text_DanPostBattle, MSGBOX_DEFAULT
	release
	end

AbandonedShip_Rooms2_1F_EventScript_RegisterDan::
	msgbox AbandonedShip_Rooms2_1F_Text_KiraRegister, MSGBOX_DEFAULT  @ Kira speaks for both when registering KiraAndDan
	register_matchcall TRAINER_KIRA_AND_DAN_1
	release
	end

AbandonedShip_Rooms2_1F_EventScript_DanRematch::
	trainerbattle_rematch_double TRAINER_KIRA_AND_DAN_1, AbandonedShip_Rooms2_1F_Text_DanRematchIntro, AbandonedShip_Rooms2_1F_Text_DanRematchDefeat, AbandonedShip_Rooms2_1F_Text_DanRematchNotEnoughMons
	msgbox AbandonedShip_Rooms2_1F_Text_DanPostRematch, MSGBOX_AUTOCLOSE
	end

AbandonedShip_Rooms2_1F_EventScript_Kira::
	trainerbattle_double TRAINER_KIRA_AND_DAN_1, AbandonedShip_Rooms2_1F_Text_KiraIntro, AbandonedShip_Rooms2_1F_Text_KiraDefeat, AbandonedShip_Rooms2_1F_Text_KiraNotEnoughMons, AbandonedShip_Rooms2_1F_EventScript_RegisterKira
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, AbandonedShip_Rooms2_1F_EventScript_KiraRematch
	msgbox AbandonedShip_Rooms2_1F_Text_KiraPostBattle, MSGBOX_DEFAULT
	release
	end

AbandonedShip_Rooms2_1F_EventScript_RegisterKira::
	msgbox AbandonedShip_Rooms2_1F_Text_KiraRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_KIRA_AND_DAN_1
	release
	end

AbandonedShip_Rooms2_1F_EventScript_KiraRematch::
	trainerbattle_rematch_double TRAINER_KIRA_AND_DAN_1, AbandonedShip_Rooms2_1F_Text_KiraRematchIntro, AbandonedShip_Rooms2_1F_Text_KiraRematchDefeat, AbandonedShip_Rooms2_1F_Text_KiraRematchNotEnoughMons
	msgbox AbandonedShip_Rooms2_1F_Text_KiraPostRematch, MSGBOX_AUTOCLOSE
	end

AbandonedShip_Rooms2_1F_EventScript_Jani::
	trainerbattle_single TRAINER_JANI, AbandonedShip_Rooms2_1F_Text_JaniIntro, AbandonedShip_Rooms2_1F_Text_JaniDefeat
	msgbox AbandonedShip_Rooms2_1F_Text_JaniPostBattle, MSGBOX_AUTOCLOSE
	end

AbandonedShip_Rooms2_1F_EventScript_Garrison::
	trainerbattle_single TRAINER_GARRISON, AbandonedShip_Rooms2_1F_Text_GarrisonIntro, AbandonedShip_Rooms2_1F_Text_GarrisonDefeat
	msgbox AbandonedShip_Rooms2_1F_Text_GarrisonPostBattle, MSGBOX_AUTOCLOSE
	end

AbandonedShip_Rooms2_1F_Text_DanIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Dan:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Mientras buscábamos tesoros,\n"
	.string "hemos dado con un Entrenador!$"

AbandonedShip_Rooms2_1F_Text_DanDefeat:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Dan:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} No hemos ganado ni luchando\n"
	.string "juntos…$"

AbandonedShip_Rooms2_1F_Text_DanPostBattle:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Dan:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} No encontramos tesoros…\n"
	.string "¿Se los habrá llevado alguien ya?$"

AbandonedShip_Rooms2_1F_Text_DanNotEnoughMons:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Dan:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Si ni siquiera tienes\n"
	.string "dos Pokémon.\l"
	.string "Así no podrás vencernos.$"

AbandonedShip_Rooms2_1F_Text_KiraIntro:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Kira:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Oh?\n"
	.string "Estábamos buscando tesoros,\l"
	.string "¡pero hemos hallado un Entrenador!$"

AbandonedShip_Rooms2_1F_Text_KiraDefeat:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Kira:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Uy, qué fuerte!$"

AbandonedShip_Rooms2_1F_Text_KiraPostBattle:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Kira:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Dónde estarán los tesoros?\p"
	.string "¡Ya he decidido qué comprarme\n"
	.string "cuando los encontremos!$"

AbandonedShip_Rooms2_1F_Text_KiraNotEnoughMons:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Kira:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿No tienes dos Pokémon?\n"
	.string "¡Tendremos que combatir otro día!$"

AbandonedShip_Rooms2_1F_Text_KiraRegister:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Kira:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ay, qué rabia me das!\n"
	.string "¡Te voy a registrar por eso!$"

AbandonedShip_Rooms2_1F_Text_DanRematchIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Dan:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Llevamos todo este tiempo\n"
	.string "buscando tesoros.\p"
	.string "Nuestros Pokémon también han\n"
	.string "mejorado. ¿Te lo demostramos?$"

AbandonedShip_Rooms2_1F_Text_DanRematchDefeat:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Dan:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Tan fuerte como siempre!$"

AbandonedShip_Rooms2_1F_Text_DanPostRematch:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Dan:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} No hallamos ningún tesoro,\n"
	.string "perdemos con los Pokémon…\p"
	.string "Quiero irme a casa… Pero si lo digo,\n"
	.string "se enfada muchísimo conmigo…$"

AbandonedShip_Rooms2_1F_Text_DanRematchNotEnoughMons:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Dan:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Si ni siquiera tienes\n"
	.string "dos Pokémon.\l"
	.string "Así no podrás vencernos.$"

AbandonedShip_Rooms2_1F_Text_KiraRematchIntro:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Kira:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Anda! ¡Nos vemos de nuevo!\p"
	.string "Tú tampoco te has rendido aún\n"
	.string "con la búsqueda, ¿eh?\p"
	.string "¿Y si quien pierda tiene que\n"
	.string "dejar de buscar tesoros?$"

AbandonedShip_Rooms2_1F_Text_KiraRematchDefeat:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Kira:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oh, hemos vuelto a perder…$"

AbandonedShip_Rooms2_1F_Text_KiraPostRematch:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Kira:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡No nos iremos hasta entrenar\n"
	.string "más a nuestros Pokémon y hallar\l"
	.string "los tesoros de aquí!$"

AbandonedShip_Rooms2_1F_Text_KiraRematchNotEnoughMons:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Kira:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿No tienes dos Pokémon?\n"
	.string "¡Tendremos que combatir otro día!$"

AbandonedShip_Rooms2_1F_Text_JaniIntro:
	.string "No se me da bien nadar,\n"
	.string "¡pero combatir sí!$"

AbandonedShip_Rooms2_1F_Text_JaniDefeat:
	.string "Huy.\n"
	.string "Eso no ha salido muy bien.$"

AbandonedShip_Rooms2_1F_Text_JaniPostBattle:
	.string "Andar descalzo por este barco\n"
	.string "da un poco de asco.$"

AbandonedShip_Rooms2_1F_Text_GarrisonIntro:
	.string "Fuerza y compasión… ¡Esos son\n"
	.string "los tesoros de un ENTRENADOR!$"

AbandonedShip_Rooms2_1F_Text_GarrisonDefeat:
	.string "Ah, hay algo en ti\n"
	.string "que brilla de verdad.$"

AbandonedShip_Rooms2_1F_Text_GarrisonPostBattle:
	.string "En algún camarote de a bordo,\n"
	.string "vi algo que brillaba.$"
