FourIsland_PokemonCenter_1F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FourIsland_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

FourIsland_PokemonCenter_1F_OnTransition::
	setrespawn HEAL_LOCATION_FOUR_ISLAND
	end

FourIsland_PokemonCenter_1F_EventScript_Nurse::
	lock
	faceplayer
	call EventScript_PkmnCenterNurse_Frlg
	release
	end

FourIsland_PokemonCenter_1F_EventScript_Man::
	msgbox FourIsland_PokemonCenter_1F_Text_RareIceMonsInCave, MSGBOX_NPC
	end

FourIsland_PokemonCenter_1F_EventScript_Woman::
	msgbox FourIsland_PokemonCenter_1F_Text_DayCarePeopleFoundEggBefore, MSGBOX_NPC
	end

FourIsland_PokemonCenter_1F_EventScript_Gentleman::
	msgbox FourIsland_PokemonCenter_1F_Text_NewPokemonJournalHasntArrived, MSGBOX_NPC
	end

@ The 5 texts below are supposed to be in FourIsland_House1
Text_BodySlamTeach::
	.string "¿Listo?\n"
	.string "¡Boing!\p"
	.string "Estamos echando un combate de\n"
	.string "GOLPE CUERPO a ver quién aguanta.\p"
	.string "Aunque, si te unieras, acabarías\n"
	.string "aplastado como un bicho…\p"
	.string "¿Qué tal si le enseño GOLPE CUERPO\n"
	.string "a uno de tus Pokémon?$"

Text_BodySlamDeclined::
	.string "¡Vuelve pronto!\n"
	.string "¡Boing!$"

Text_BodySlamWhichMon::
	.string "¿Qué Pokémon quiere aprender\n"
	.string "GOLPE CUERPO?$"

Text_BodySlamTaught::
	.string "¡Boioing!$"

FourIsland_House1_Text_FatMan::
	.string "それ　ぼよーん！\n"
	.string "おまえ　おもいなあー！$"

FourIsland_PokemonCenter_1F_Text_RareIceMonsInCave::
	.string "En la cueva vive una rara especie\n"
	.string "de Pokémon de tipo HIELO.\p"
	.string "Vienen muchos visitantes con la\n"
	.string "esperanza de ver a ese Pokémon.$"

FourIsland_PokemonCenter_1F_Text_DayCarePeopleFoundEggBefore::
	.string "¿Eh? ¿Un Huevo Pokémon?\n"
	.string "…No tengo ni idea.\p"
	.string "…Ah, espera. Los de la GUARDERÍA\n"
	.string "del pueblo comentaron algo.\p"
	.string "Dijeron que habían encontrado\n"
	.string "huevos antes en su parcela.$"

FourIsland_PokemonCenter_1F_Text_NewPokemonJournalHasntArrived::
	.string "¿Pero qué es esto?\p"
	.string "¿Aún no ha llegado el nuevo\n"
	.string "DIARIO POKéMON a esta isla?$"

