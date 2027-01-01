Route206_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route206_OnTransition
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, Route206_OnWarp
	.byte 0

@ Super Emerald: on Cycling Road the player stays on the bike (see the gates).
Route206_OnTransition::
	call_if_eq VAR_MAP_SCENE_ROUTE16, 1, Route206_OnTransitionCyclingRoad
	end

Route206_OnTransitionCyclingRoad::
	setflag FLAG_SYS_ON_CYCLING_ROAD
	return

Route206_OnWarp::
	map_script_2 VAR_MAP_SCENE_ROUTE16, 1, Route206_OnWarpCyclingRoad
	.2byte 0

Route206_OnWarpCyclingRoad::
	special ForcePlayerOntoBike
	end


Route206_EventScript_Axel::
	trainerbattle_single TRAINER_GRUNT_AQUA_HIDEOUT_1_SINNOH, Route206_Text_AxelIntro, Route206_Text_AxelDefeat
	msgbox Route206_Text_AxelPost, MSGBOX_AUTOCLOSE
	end

Route206_Text_AxelPost::
	.string "Este Camino de Bicis es un sitio\n"
	.string "estupendo: buenas bicis, Pokémon\l"
	.string "magníficos y Entrenadores geniales.$"

Route206_Text_AxelDefeat::
	.string "Oye, ¡nada mal!$"

Route206_Text_AxelIntro::
	.string "¡Eh! ¡El ciclismo y los Pokémon!\n"
	.string "¿Qué prefieres?$"

Route206_EventScript_Megan::
	trainerbattle_single TRAINER_GRUNT_SEAFLOOR_CAVERN_1_SINNOH, Route206_Text_MeganIntro, Route206_Text_MeganDefeat
	msgbox Route206_Text_MeganPost, MSGBOX_AUTOCLOSE
	end

Route206_Text_MeganPost::
	.string "Me gusta dar pedales hacia atrás\n"
	.string "mientras bajo a toda velocidad.$"

Route206_Text_MeganDefeat::
	.string "¡Uf! Nos has dado una buena paliza.$"

Route206_Text_MeganIntro::
	.string "¡Ir en bici sienta de maravilla!\p"
	.string "¡Y mejor me sentiré cuando te gane\n"
	.string "en un combate!$"

Route206_EventScript_James::
	trainerbattle_single TRAINER_ISABELLA_SINNOH, Route206_Text_JamesIntro, Route206_Text_JamesDefeat
	msgbox Route206_Text_JamesPost, MSGBOX_AUTOCLOSE
	end

Route206_Text_JamesPost::
	.string "Igual intento recorrer el Camino de\n"
	.string "Bicis del tirón.$"

Route206_Text_JamesDefeat::
	.string "Por mucho que me esfuerce, no hago\n"
	.string "más que dar vueltas en vano…\p"
	.string "¡Siempre me pasa lo mismo!$"

Route206_Text_JamesIntro::
	.string "¡Rin, rin! ¡Cuidado! ¿O es que\n"
	.string "quieres combatir?$"

Route206_EventScript_Nicole::
	trainerbattle_single TRAINER_JONATHAN_SINNOH, Route206_Text_NicoleIntro, Route206_Text_NicoleDefeat
	msgbox Route206_Text_NicolePost, MSGBOX_AUTOCLOSE
	end

Route206_Text_NicolePost::
	.string "¡Tenía que haberte retado a una\n"
	.string "carrera, no a un combate!$"

Route206_Text_NicoleDefeat::
	.string "Ay, madre… Creo que me he caído de\n"
	.string "la Bici.$"

Route206_Text_NicoleIntro::
	.string "¡Ambos vamos en Bici y los dos\n"
	.string "tenemos Pokémon!\p"
	.string "¡No puedo dejar que me superes!$"

Route206_EventScript_John::
	trainerbattle_single TRAINER_GRUNT_WEATHER_INST_1_SINNOH, Route206_Text_JohnIntro, Route206_Text_JohnDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route206_EventScript_John_Rematch
	msgbox Route206_Text_JohnPost, MSGBOX_AUTOCLOSE
	end

Route206_Text_JohnPost::
	.string "La marcha 3 permite girar fácil y\n"
	.string "la marcha 4 sirve para ir rápido.\p"
	.string "¡Me encantan las dos!$"

Route206_EventScript_John_Rematch::
	trainerbattle_rematch TRAINER_GRUNT_WEATHER_INST_1_SINNOH, Route206_Text_JohnIntro, Route206_Text_JohnDefeat
	msgbox Route206_Text_JohnPost, MSGBOX_AUTOCLOSE
	end

Route206_Text_JohnDefeat::
	.string "¡Catacrac! ¡Tin, tin…$"

Route206_Text_JohnIntro::
	.string "Esa BICI que llevas… ¡es de las que\n"
	.string "cambian de marcha!\p"
	.string "¡Cómo mola! ¡Venga, echemos un\n"
	.string "combate!$"

Route206_EventScript_Kayla::
	trainerbattle_single TRAINER_GRUNT_MUSEUM_1_SINNOH, Route206_Text_KaylaIntro, Route206_Text_KaylaDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route206_EventScript_Kayla_Rematch
	msgbox Route206_Text_KaylaPost, MSGBOX_AUTOCLOSE
	end

Route206_Text_KaylaPost::
	.string "¡Jooo! ¡¿Por qué me has ganado?!\p"
	.string "¡Ojalá te pierdas en Cueva Extravío\n"
	.string "y llores! ¡Buaaa!$"

Route206_EventScript_Kayla_Rematch::
	trainerbattle_rematch TRAINER_GRUNT_MUSEUM_1_SINNOH, Route206_Text_KaylaIntro, Route206_Text_KaylaDefeat
	msgbox Route206_Text_KaylaPost, MSGBOX_AUTOCLOSE
	end

Route206_Text_KaylaDefeat::
	.string "¡Catapúm!$"

Route206_Text_KaylaIntro::
	.string "¡Si me ganas, prepárate para que te\n"
	.string "pase algo horrible!$"

Route206_EventScript_Ryan::
	trainerbattle_single TRAINER_GRUNT_SPACE_CENTER_1_SINNOH, Route206_Text_RyanIntro, Route206_Text_RyanDefeat
	msgbox Route206_Text_RyanPost, MSGBOX_AUTOCLOSE
	end

Route206_Text_RyanPost::
	.string "Mis Pokémon y yo estamos hechos\n"
	.string "polvo. Deberíamos ir a descansar…$"

Route206_Text_RyanDefeat::
	.string "Uff… Uff… Uff…$"

Route206_Text_RyanIntro::
	.string "Una bici te lleva muy lejos.\p"
	.string "¡Tu único límite es tu propia\n"
	.string "resistencia!$"

Route206_EventScript_Rachel::
	trainerbattle_single TRAINER_GRUNT_MT_PYRE_1_SINNOH, Route206_Text_RachelIntro, Route206_Text_RachelDefeat
	msgbox Route206_Text_RachelPost, MSGBOX_AUTOCLOSE
	end

Route206_Text_RachelPost::
	.string "Disfruto del paisaje.\p"
	.string "¿No te parece bonito lo que hay\n"
	.string "debajo del Camino de Bicis?$"

Route206_Text_RachelDefeat::
	.string "¡Qué técnica tan rápida tienes!$"

Route206_Text_RachelIntro::
	.string "Hay quien compite en velocidad y\n"
	.string "quien compite en técnica.\p"
	.string "¿De qué tipo eres tú?$"

Route206_EventScript_Theodore::
	trainerbattle_single TRAINER_GRUNT_AQUA_HIDEOUT_6_SINNOH, Route206_Text_TheodoreIntro, Route206_Text_TheodoreDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route206_EventScript_Theodore_Rematch
	msgbox Route206_Text_TheodorePost, MSGBOX_AUTOCLOSE
	end

Route206_Text_TheodorePost::
	.string "¡Los Montañeros somos muy nobles!\n"
	.string "¡Perder no nos afecta para nada!$"

Route206_EventScript_Theodore_Rematch::
	trainerbattle_rematch TRAINER_GRUNT_AQUA_HIDEOUT_6_SINNOH, Route206_Text_TheodoreIntro, Route206_Text_TheodoreDefeat
	msgbox Route206_Text_TheodorePost, MSGBOX_AUTOCLOSE
	end

Route206_Text_TheodoreDefeat::
	.string "¡Tu fuerza me ha sobresaltado!$"

Route206_Text_TheodoreIntro::
	.string "¡Uah! ¡Qué susto me has dado!\n"
	.string "¡Pues nada, habrá que combatir!$"

Route206_EventScript_PtNpc1::
	msgbox Route206_Text_PtNpc1, MSGBOX_NPC
	end

Route206_Text_PtNpc1::
	.string "Qué raro… Oí que había dos cuevas\n"
	.string "en la Ruta 206.\p"
	.string "Pero solo encuentro una entrada.$"

Route206_EventScript_SNHoneyTree::
	lock
	setvar VAR_0x8004, 3
	special SinnohHoneyState
	goto_if_eq VAR_RESULT, 0, Route206_EventScript_SNHoneyTree_Fresh
	goto_if_eq VAR_RESULT, 2, Route206_EventScript_SNHoneyTree_Battle
	msgbox SN_HoneyTree_Text_Wait, MSGBOX_DEFAULT
	release
	end

Route206_EventScript_SNHoneyTree_Battle::
	setvar VAR_0x8004, 3
	special SinnohHoneyClear
	setwildbattle SPECIES_WURMPLE, 5
	special SinnohHoneyTreeMon
	msgbox SN_HoneyTree_Text_Mon, MSGBOX_DEFAULT
	closemessage
	dowildbattle
	release
	end

Route206_EventScript_SNHoneyTree_End::
	release
	end

Route206_EventScript_SNHoneyTree_Fresh::
	msgbox SN_HoneyTree_Text_Scent, MSGBOX_DEFAULT
	checkitem ITEM_HONEY
	goto_if_eq VAR_RESULT, FALSE, Route206_EventScript_SNHoneyTree_End
	msgbox SN_HoneyTree_Text_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route206_EventScript_SNHoneyTree_End
	removeitem ITEM_HONEY
	setvar VAR_0x8004, 3
	special SinnohHoneySlather
	msgbox SN_HoneyTree_Text_Done, MSGBOX_DEFAULT
	goto Route206_EventScript_SNHoneyTree_End

Route206_EventScript_PtSign1::
	msgbox Route206_Text_PtSign1, MSGBOX_SIGN
	end

Route206_Text_PtSign1::
	.string "Ruta 206 - Ciudad Pirita$"
