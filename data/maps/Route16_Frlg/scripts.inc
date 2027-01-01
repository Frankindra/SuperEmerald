Route16_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, Route16_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, Route16_OnTransition
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, Route16_OnWarp
	.byte 0

Route16_OnResume::
	call_if_set FLAG_SYS_CTRL_OBJ_DELETE, Route16_EventScript_RemoveSnorlax
	end

Route16_EventScript_RemoveSnorlax::
	removeobject VAR_LAST_TALKED
	return

Route16_OnTransition::
	call_if_eq VAR_MAP_SCENE_ROUTE16, 1, Route16_OnTransitionCyclingRoad
	end

Route16_OnTransitionCyclingRoad::
	setflag FLAG_SYS_ON_CYCLING_ROAD
	return

Route16_OnWarp::
	map_script_2 VAR_MAP_SCENE_ROUTE16, 1, Route16_OnWarpCyclingRoad
	.2byte 0

Route16_OnWarpCyclingRoad::
	special ForcePlayerOntoBike
	end

Route16_EventScript_CyclingRoadSign::
	msgbox Route16_Text_CyclingRoadSign, MSGBOX_SIGN
	end

Route16_EventScript_RouteSign::
	msgbox Route16_Text_RouteSign, MSGBOX_SIGN
	end

Route16_Text_LaoIntro::
	.string "¿Qué quieres?$"

Route16_Text_LaoDefeat::
	.string "¡Ni se te ocurra reírte!$"

Route16_Text_LaoPostBattle::
	.string "Nos gusta pasar el rato aquí.\n"
	.string "¿Y a ti qué te importa?$"

Route16_Text_KojiIntro::
	.string "¡Buena BICI!\n"
	.string "¡Dámela!$"

Route16_Text_KojiDefeat::
	.string "¡Fuera de combate!$"

Route16_Text_KojiPostBattle::
	.string "¡Olvídalo, quién necesita tu BICI!$"

Route16_Text_LukeIntro::
	.string "¡Sal a jugar, ratoncito!$"

Route16_Text_LukeDefeat::
	.string "¡Pedazo de rata!$"

Route16_Text_LukePostBattle::
	.string "¡Odio perder!\n"
	.string "¡Quítate de mi vista!$"

Route16_Text_HideoIntro::
	.string "¡Oye, me acabas de empujar!$"

Route16_Text_HideoDefeat::
	.string "¡Catapum!$"

Route16_Text_HideoPostBattle::
	.string "Seguiremos pasando el rato por\n"
	.string "aquí aunque no te guste.\p"
	.string "Puedes dar un rodeo desde Fucsia\n"
	.string "hasta Carmín yendo por la costa.$"

Route16_Text_CamronIntro::
	.string "¡Tengo hambre y estoy rabioso!\n"
	.string "¡Necesito un saco de boxeo!$"

Route16_Text_CamronDefeat::
	.string "¡Mal, mal, mal!$"

Route16_Text_CamronPostBattle::
	.string "Si voy a tener Pokémon, mejor\n"
	.string "que sean bien feroces.\p"
	.string "Los usaría para hacer trizas\n"
	.string "a mis enemigos.$"

Route16_Text_RubenIntro::
	.string "¡Eh, tú!\n"
	.string "¡Vamos a pasarlo en grande!$"

Route16_Text_RubenDefeat::
	.string "¡No me hagas enfadar!$"

Route16_Text_RubenPostBattle::
	.string "Me divierto molestando a la gente\n"
	.string "con mis apestosos Pokémon.\p"
	.string "Son geniales para dar sustos.\n"
	.string "Y además también muerden.$"

Route16_Text_CyclingRoadSign::
	.string "¡Disfruta de la cuesta!\n"
	.string "Camino de Bicis$"

Route16_Text_RouteSign::
	.string "Ruta 16\n"
	.string "Ciudad Azulona - Ciudad Fucsia$"

Route16_Text_JedIntro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Jed:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Nuestro amor no tiene límites.\n"
	.string "¡Estamos enamorados y se nota!$"

Route16_Text_JedDefeat::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Jed:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Oh, no!\n"
	.string "¡Mi amor me cree un perdedor!$"

Route16_Text_JedPostBattle::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Jed:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Escucha, Lea.\n"
	.string "No te centres tanto en mí.$"

Route16_Text_JedNotEnoughMons::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Jed:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Solo tienes un Pokémon?\n"
	.string "¿Acaso no hay amor en tu corazón?$"

Route16_Text_LeaIntro::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Lea:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} A veces me asusta lo intenso\n"
	.string "que es nuestro amor.$"

Route16_Text_LeaDefeat::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Lea:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ooh! ¡Pero Jed es genial\n"
	.string "hasta cuando pierde!$"

Route16_Text_LeaPostBattle::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Lea:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Je, je, perdona.\n"
	.string "Es que Jed es tan genial.$"

Route16_Text_LeaNotEnoughMons::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Lea:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Ah, que no llevas dos\n"
	.string "Pokémon contigo?\p"
	.string "¿No os sentís solos tú o tu\n"
	.string "Pokémon?$"
