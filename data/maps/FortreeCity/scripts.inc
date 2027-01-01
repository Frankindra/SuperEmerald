FortreeCity_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FortreeCity_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, FortreeCity_OnResume
	.byte 0

FortreeCity_OnTransition:
	setflag FLAG_VISITED_FORTREE_CITY
	end

FortreeCity_OnResume:
	setstepcallback STEP_CB_FORTREE_BRIDGE
	end

FortreeCity_EventScript_Man::
	msgbox FortreeCity_Text_SawGiganticPokemonInSky, MSGBOX_NPC
	end

FortreeCity_EventScript_Woman::
	lock
	faceplayer
	goto_if_set FLAG_KECLEON_FLED_FORTREE, FortreeCity_EventScript_WomanGymAccessible
	msgbox FortreeCity_Text_SomethingBlockingGym, MSGBOX_DEFAULT
	release
	end

FortreeCity_EventScript_WomanGymAccessible::
	msgbox FortreeCity_Text_ThisTimeIllBeatWinona, MSGBOX_DEFAULT
	release
	end

FortreeCity_EventScript_Girl::
	msgbox FortreeCity_Text_TreesGrowByDrinkingRainwater, MSGBOX_NPC
	end

FortreeCity_EventScript_OldMan::
	msgbox FortreeCity_Text_EveryoneHealthyAndLively, MSGBOX_NPC
	end

FortreeCity_EventScript_Boy::
	msgbox FortreeCity_Text_BugPokemonComeThroughWindow, MSGBOX_NPC
	end

FortreeCity_EventScript_GameboyKid::
	msgbox FortreeCity_Text_PokemonThatEvolveWhenTraded, MSGBOX_NPC
	end

FortreeCity_EventScript_CitySign::
	msgbox FortreeCity_Text_CitySign, MSGBOX_SIGN
	end

FortreeCity_EventScript_GymSign::
	msgbox FortreeCity_Text_GymSign, MSGBOX_SIGN
	end

FortreeCity_EventScript_Kecleon::
	lock
	faceplayer
	checkitem ITEM_DEVON_SCOPE
	goto_if_eq VAR_RESULT, TRUE, FortreeCity_EventScript_AskUseDevonScope
	msgbox FortreeCity_Text_SomethingUnseeable, MSGBOX_DEFAULT
	release
	end

FortreeCity_EventScript_AskUseDevonScope::
	msgbox FortreeCity_Text_UnseeableUseDevonScope, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, FortreeCity_EventScript_UseDevonScope
	release
	end

FortreeCity_EventScript_UseDevonScope::
	msgbox FortreeCity_Text_UsedDevonScopePokemonFled, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Movement_KecleonAppears
	waitmovement 0
	waitse
	playmoncry SPECIES_KECLEON, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	applymovement VAR_LAST_TALKED, FortreeCity_Movement_KecleonFlee
	waitmovement 0
	removeobject VAR_LAST_TALKED
	setflag FLAG_KECLEON_FLED_FORTREE
	release
	end

FortreeCity_Movement_KecleonFlee:
	walk_right
	step_end

FortreeCity_Text_SawGiganticPokemonInSky:
	.string "Nadie me cree, pero vi un Pokémon\n"
	.string "gigantesco en el cielo.\p"
	.string "Parecía serpentear mientras volaba\n"
	.string "hacia la Ruta 131.\p"
	.string "Por cierto… Snif…\n"
	.string "Esto… Tú… hueles a chamuscado.\p"
	.string "¿Has estado en un volcán o qué?$"

FortreeCity_Text_SomethingBlockingGym:
	.string "Quiero ir al Gimnasio Pokémon,\n"
	.string "pero algo bloquea el paso.\p"
	.string "Con lo que me costó entrenarme\n"
	.string "en la Ruta 120…$"

FortreeCity_Text_ThisTimeIllBeatWinona:
	.string "Tengo a mi Pokémon predilecto.\n"
	.string "Esta vez venceré a Alana.$"

FortreeCity_Text_TreesGrowByDrinkingRainwater:
	.string "La tierra absorbe el agua de lluvia\n"
	.string "y los árboles crecen al beberla…\p"
	.string "Ciudad Arborada existe porque hay\n"
	.string "tanto agua como tierra.$"

FortreeCity_Text_EveryoneHealthyAndLively:
	.string "La CIUDAD está formada por casas\n"
	.string "construidas en los árboles.\p"
	.string "Quizá por ese estilo de vida, todos\n"
	.string "están sanos y llenos de energía.\p"
	.string "Hasta yo me siento como si hubiera\n"
	.string "rejuvenecido treinta años.$"

FortreeCity_Text_BugPokemonComeThroughWindow:
	.string "Vivir en lo alto de los árboles\n"
	.string "está bien.\p"
	.string "Pero a veces entran Pokémon BICHO\n"
	.string "por la ventana.\l"
	.string "Menudo susto te llevas.$"

FortreeCity_Text_PokemonThatEvolveWhenTraded:
	.string "¡Hay Pokémon que evolucionan al\n"
	.string "intercambiarlos! Eso he oído.$"

FortreeCity_Text_SomethingUnseeable:
	.string "Hay algo invisible en el camino.$"

FortreeCity_Text_UnseeableUseDevonScope:
	.string "Hay algo invisible en el camino.\p"
	.string "¿Quieres usar el DETECTOR DEVON?$"

FortreeCity_Text_UsedDevonScopePokemonFled:
	.string "{PLAYER} usó el DETECTOR DEVON.\p"
	.string "¡Un Pokémon invisible se volvió\n"
	.string "completamente visible!\p"
	.string "¡El Pokémon, asustado, huyó!$"

FortreeCity_Text_CitySign:
	.string "Ciudad Arborada\n"
	.string "“La ciudad en los árboles que\l"
	.string "juega con la naturaleza.”$"

FortreeCity_Text_GymSign:
	.string "GIMNASIO POKéMON Ciudad Arborada\n"
	.string "Líder: Alana\p"
	.string "“La domadora de pájaros que alza\n"
	.string "el vuelo hacia el mundo.”$"

