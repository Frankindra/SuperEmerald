SootopolisCity_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SootopolisCity_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

SootopolisCity_PokemonCenter_1F_OnTransition:
	setrespawn HEAL_LOCATION_SOOTOPOLIS_CITY
	end

SootopolisCity_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_SOOTOPOLIS_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

SootopolisCity_PokemonCenter_1F_EventScript_Gentleman::
	lock
	faceplayer
	goto_if_ge VAR_SKY_PILLAR_STATE, 2, SootopolisCity_PokemonCenter_1F_EventScript_GentlemanNoLegendaries
	goto_if_unset FLAG_KYOGRE_ESCAPED_SEAFLOOR_CAVERN, SootopolisCity_PokemonCenter_1F_EventScript_GentlemanNoLegendaries
	msgbox SootopolisCity_PokemonCenter_1F_Text_EveryoneTakenRefuge, MSGBOX_DEFAULT
	release
	end

SootopolisCity_PokemonCenter_1F_EventScript_GentlemanNoLegendaries::
	goto_if_set FLAG_SYS_GAME_CLEAR, SootopolisCity_PokemonCenter_1F_EventScript_MetChampion
	msgbox SootopolisCity_PokemonCenter_1F_Text_WallaceToughestInHoenn, MSGBOX_DEFAULT
	release
	end

SootopolisCity_PokemonCenter_1F_EventScript_MetChampion::
	msgbox SootopolisCity_PokemonCenter_1F_Text_MetChampion, MSGBOX_DEFAULT
	release
	end

SootopolisCity_PokemonCenter_1F_Text_MetChampion:
	.string "¿Venciste a Plubio aquí y luego a\n"
	.string "Máximo en la LIGA?\p"
	.string "¡Espera a que le cuente a mi nieto\n"
	.string "a quién conocí en el CENTRO POKÉMON!$"

SootopolisCity_PokemonCenter_1F_EventScript_Woman::
	lock
	faceplayer
	goto_if_ge VAR_SKY_PILLAR_STATE, 2, SootopolisCity_PokemonCenter_1F_EventScript_WomanNoLegendaries
	goto_if_unset FLAG_KYOGRE_ESCAPED_SEAFLOOR_CAVERN, SootopolisCity_PokemonCenter_1F_EventScript_WomanNoLegendaries
	msgbox SootopolisCity_PokemonCenter_1F_Text_ArentPokemonOurFriends, MSGBOX_DEFAULT
	release
	end

SootopolisCity_PokemonCenter_1F_EventScript_WomanNoLegendaries::
	msgbox SootopolisCity_PokemonCenter_1F_Text_AlwaysBeFriendsWithPokemon, MSGBOX_DEFAULT
	release
	end

SootopolisCity_PokemonCenter_1F_Text_WallaceToughestInHoenn:
	.string "Se rumorea que Plubio es uno de los\n"
	.string "Entrenadores más duros de Hoenn.\p"
	.string "Dirige el Gimnasio de esta ciudad.\p"
	.string "Pero el Campeón… Dicen que es aún\n"
	.string "más fuerte que Plubio.\p"
	.string "¿Cómo de fuerte será?$"

SootopolisCity_PokemonCenter_1F_Text_EveryoneTakenRefuge:
	.string "Todo el mundo en la ciudad se ha\n"
	.string "refugiado y no sale de sus casas.\p"
	.string "Hasta yo prefiero no aventurarme\n"
	.string "a salir fuera.$"

SootopolisCity_PokemonCenter_1F_Text_AlwaysBeFriendsWithPokemon:
	.string "Siempre, donde sea y pase lo que\n"
	.string "pase, siempre seré amigo de los\l"
	.string "Pokémon.\p"
	.string "¡Porque es divertido estar con\l"
	.string "ellos!$"

SootopolisCity_PokemonCenter_1F_Text_ArentPokemonOurFriends:
	.string "¿Acaso los Pokémon no son amigos\n"
	.string "nuestros?\p"
	.string "¿Por qué se descontrolan así?$"

