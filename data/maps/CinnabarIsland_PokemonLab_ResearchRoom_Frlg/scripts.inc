CinnabarIsland_PokemonLab_ResearchRoom_Frlg_MapScripts::
	.byte 0

CinnabarIsland_PokemonLab_ResearchRoom_EventScript_MetronomeTutor::
	goto EventScript_MetronomeTutor
	end

CinnabarIsland_PokemonLab_ResearchRoom_EventScript_Scientist::
	msgbox CinnabarIsland_PokemonLab_ResearchRoom_Text_EeveeCanEvolveIntroThreeMons, MSGBOX_NPC
	end

CinnabarIsland_PokemonLab_ResearchRoom_EventScript_Computer::
	msgbox CinnabarIsland_PokemonLab_ResearchRoom_Text_LegendaryBirdEmail, MSGBOX_SIGN
	end

CinnabarIsland_PokemonLab_ResearchRoom_EventScript_AmberPipe::
	msgbox CinnabarIsland_PokemonLab_ResearchRoom_Text_AnAmberPipe, MSGBOX_SIGN
	end

CinnabarIsland_PokemonLab_ResearchRoom_Text_EeveeCanEvolveIntroThreeMons::
	.string "Eevee puede evolucionar en muchos\n"
	.string "tipos de Pokémon. ¡No paramos de\l"
	.string "descubrir otros nuevos!$"

CinnabarIsland_PokemonLab_ResearchRoom_Text_LegendaryBirdEmail::
	.string "Hay un mensaje de correo.\p"
	.string "… … …\p"
	.string "Hay tres POKéMON pájaro\n"
	.string "legendarios.\p"
	.string "Son Articuno, Zapdos y Moltres.\p"
	.string "Se desconoce su paradero.\p"
	.string "Planeamos explorar la caverna\n"
	.string "cercana a Ciudad Celeste.\p"
	.string "De: EQUIPO INVEST. POKéMON…$"

CinnabarIsland_PokemonLab_ResearchRoom_Text_AnAmberPipe::
	.string "¡Una pipa de ámbar!$"

