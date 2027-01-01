CeruleanCity_PokemonCenter_1F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CeruleanCity_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

CeruleanCity_PokemonCenter_1F_OnTransition::
	setrespawn HEAL_LOCATION_CERULEAN_CITY
	end

CeruleanCity_PokemonCenter_1F_EventScript_Nurse::
	lock
	faceplayer
	call EventScript_PkmnCenterNurse_Frlg
	release
	end

CeruleanCity_PokemonCenter_1F_EventScript_Gentleman::
	msgbox CeruleanCity_PokemonCenter_1F_Text_EveryoneCallsBillPokemaniac, MSGBOX_NPC
	end

CeruleanCity_PokemonCenter_1F_EventScript_Rocker::
	msgbox CeruleanCity_PokemonCenter_1F_Text_BillDoesWhateverForRareMons, MSGBOX_NPC
	end

CeruleanCity_PokemonCenter_1F_EventScript_Youngster::
	lock
	faceplayer
	famechecker FAMECHECKER_BILL, 1
	msgbox CeruleanCity_PokemonCenter_1F_Text_BillCollectsRareMons
	release
	end

CeruleanCity_PokemonCenter_1F_EventScript_Lass::
	msgbox CeruleanCity_PokemonCenter_1F_Text_TryTradingUpstairs, MSGBOX_NPC
	end

CeruleanCity_PokemonCenter_1F_Text_BillDoesWhateverForRareMons::
	.string "¡Ese Bill!\p"
	.string "He oído que hace lo que sea para\n"
	.string "conseguir Pokémon raros.\p"
	.string "Dicen que es capaz de cualquier\n"
	.string "cosa.$"

CeruleanCity_PokemonCenter_1F_Text_EveryoneCallsBillPokemaniac::
	.string "¿Has oído hablar de Bill?\p"
	.string "¡Todo el mundo lo llama\n"
	.string "POKéMANÍACO!\p"
	.string "Aunque creo que la gente solo\n"
	.string "le tiene envidia a Bill.\p"
	.string "¿Quién no querría presumir de\n"
	.string "sus Pokémon?$"

CeruleanCity_PokemonCenter_1F_Text_BillCollectsRareMons::
	.string "¡Bill tiene muchos Pokémon!\n"
	.string "¡Y también colecciona los raros!$"

CeruleanCity_PokemonCenter_1F_Text_TryTradingUpstairs::
	.string "¿Por qué no subes e intercambias\n"
	.string "Pokémon con tus amigos?\p"
	.string "Así podrías conseguir mucha más\n"
	.string "variedad.\p"
	.string "Además, los Pokémon obtenidos\n"
	.string "por intercambio crecen rápido.$"

