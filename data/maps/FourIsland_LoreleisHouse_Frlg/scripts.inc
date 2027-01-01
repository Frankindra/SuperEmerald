FourIsland_LoreleisHouse_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FourIsland_LoreleisHouse_OnTransition
	.byte 0

FourIsland_LoreleisHouse_OnTransition::
	special UpdateLoreleiDollCollection
	end

FourIsland_LoreleisHouse_EventScript_Lorelei::
	lock
	faceplayer
	goto_if_ge VAR_SE_ROCKET_QUEST, 7, FourIsland_LoreleisHouse_EventScript_LoreleiAfterGiovanni
	goto_if_eq VAR_SE_ROCKET_QUEST, 6, FourIsland_LoreleisHouse_EventScript_LoreleiAfterProton
	goto_if_eq VAR_SE_ROCKET_QUEST, 5, FourIsland_LoreleisHouse_EventScript_LoreleiRocketsBack
	goto_if_set FLAG_TALKED_TO_LORELEI_AFTER_WAREHOUSE, FourIsland_LoreleisHouse_EventScript_Lorelei3
	goto_if_set FLAG_DEFEATED_ROCKETS_IN_WAREHOUSE, FourIsland_LoreleisHouse_EventScript_Lorelei2
	msgbox FourIsland_LoreleisHouse_Text_IfAnythingWereToHappenToIsland
	release
	end

FourIsland_LoreleisHouse_EventScript_Lorelei2::
	setflag FLAG_TALKED_TO_LORELEI_AFTER_WAREHOUSE
	msgbox FourIsland_LoreleisHouse_Text_RocketIsGone
	release
	end

FourIsland_LoreleisHouse_EventScript_Lorelei3::
	msgbox FourIsland_LoreleisHouse_Text_WillDoWhatICanHereAndNow
	release
	end

FourIsland_LoreleisHouse_EventScript_LoreleiRocketsBack::
	msgbox FourIsland_LoreleisHouse_Text_RocketsAtWarehouse
	release
	end

FourIsland_LoreleisHouse_EventScript_LoreleiAfterProton::
	msgbox FourIsland_LoreleisHouse_Text_AfterProton
	release
	end

@ Super Emerald: after the Rocket quest Lorelei offers a battle with her Sevii team (Alolan ice
@ Pokémon and her classics), different from her PWT team.
FourIsland_LoreleisHouse_EventScript_LoreleiAfterGiovanni::
	goto_if_defeated TRAINER_LORELEI_HOUSE, FourIsland_LoreleisHouse_EventScript_LoreleiAfterBattle
	msgbox FourIsland_LoreleisHouse_Text_AfterGiovanni
	msgbox FourIsland_LoreleisHouse_Text_LoreleiAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, FourIsland_LoreleisHouse_EventScript_LoreleiDecline
	msgbox FourIsland_LoreleisHouse_Text_LoreleiIntro
	closemessage
	trainerbattle_no_intro TRAINER_LORELEI_HOUSE, FourIsland_LoreleisHouse_Text_LoreleiDefeat
	msgbox FourIsland_LoreleisHouse_Text_LoreleiPostBattle
	release
	end

FourIsland_LoreleisHouse_EventScript_LoreleiDecline::
	msgbox FourIsland_LoreleisHouse_Text_LoreleiDecline
	release
	end

FourIsland_LoreleisHouse_EventScript_LoreleiAfterBattle::
	msgbox FourIsland_LoreleisHouse_Text_LoreleiAfterBattle
	release
	end

FourIsland_LoreleisHouse_EventScript_Doll::
	lock
	msgbox FourIsland_LoreleisHouse_Text_StuffedMonDollsGalore
	release
	end

FourIsland_LoreleisHouse_Text_IfAnythingWereToHappenToIsland::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lorelei:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Te doy la bienvenida a\n"
	.string "Isla Quarta.\p"
	.string "Dejé el Alto Mando para cuidar\n"
	.string "de la isla en la que nací.\p"
	.string "Aquí se respira tranquilidad.\n"
	.string "Me gusta que sea así.$"

FourIsland_LoreleisHouse_Text_RocketIsGone::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lorelei:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Te doy la bienvenida a\n"
	.string "Isla Quarta.\p"
	.string "El Team Rocket solía dar problemas\n"
	.string "por aquí. Desde que se fueron,\l"
	.string "las islas están más tranquilas.\p"
	.string "Crecí aquí. Incluso ahora, me gusta\n"
	.string "quedarme cerca de casa.$"

FourIsland_LoreleisHouse_Text_WillDoWhatICanHereAndNow::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lorelei:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Estar en casa me permite\n"
	.string "vigilar las islas.\p"
	.string "No sé qué deparará el futuro,\n"
	.string "pero haré lo que pueda aquí y ahora.$"

FourIsland_LoreleisHouse_Text_RocketsAtWarehouse::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lorelei:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Los pescadores dicen que\n"
	.string "el TEAM Rocket ha vuelto al viejo\l"
	.string "almacén de Isla Inta.\p"
	.string "Creía que nos habíamos librado\n"
	.string "de ellos…\p"
	.string "Si vas para allá, ten cuidado.$"

FourIsland_LoreleisHouse_Text_AfterProton::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lorelei:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} El almacén vuelve a estar\n"
	.string "tranquilo.\p"
	.string "Celio dice que las cajas iban\n"
	.string "dirigidas a Giovanni en Ciudad\l"
	.string "Azulona.\p"
	.string "Yo vigilaré por aquí mientras\n"
	.string "vuelves a Kanto.$"

FourIsland_LoreleisHouse_Text_AfterGiovanni::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lorelei:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Me he enterado de lo de\n"
	.string "Giovanni.\p"
	.string "Los niños ya pueden volver a jugar\n"
	.string "en el prado sin que nadie los\l"
	.string "vigile. Gracias.$"

FourIsland_LoreleisHouse_Text_StuffedMonDollsGalore::
	.string "¡Hay muñecos Pokémon a montones!$"


FourIsland_LoreleisHouse_Text_LoreleiAsk::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lorelei:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Las islas han cambiado.\n"
	.string "Ahora viven aquí Pokémon de Alola.\p"
	.string "He entrenado un nuevo equipo con\n"
	.string "ellos. ¿Te gustaría enfrentarte a él?$"

FourIsland_LoreleisHouse_Text_LoreleiIntro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lorelei:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Nadie puede superarme\n"
	.string "cuando se trata de Pokémon gélidos.\p"
	.string "Ni siquiera en mi propia isla.\n"
	.string "¡Los ataques heladores son letales!$"

FourIsland_LoreleisHouse_Text_LoreleiDecline::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lorelei:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Vuelve cuando quieras.\n"
	.string "Mi equipo te estará esperando.$"

FourIsland_LoreleisHouse_Text_LoreleiDefeat::
	.string "¡Eres mejor de lo que pensaba!$"

FourIsland_LoreleisHouse_Text_LoreleiPostBattle::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lorelei:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Mi Ninetales de Alola\n"
	.string "nació en esta isla.\p"
	.string "Archi7 y Alola han entablado\n"
	.string "una gran amistad.\p"
	.string "Gracias por el combate. Cuida tú\n"
	.string "también de Isla Quarta.$"

FourIsland_LoreleisHouse_Text_LoreleiAfterBattle::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lorelei:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Vuelve a reinar la calma.\n"
	.string "Solo estamos mis Pokémon, mis\l"
	.string "muñecos y yo.$"
