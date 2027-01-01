ThreeIsland_House2_Frlg_MapScripts::
	.byte 0

ThreeIsland_House2_EventScript_Man::
	lock
	faceplayer
	famechecker FAMECHECKER_SABRINA, 1
	msgbox ThreeIsland_House2_Text_IAdmireSabrina
	release
	end

ThreeIsland_House2_EventScript_Rocker::
	msgbox ThreeIsland_House2_Text_CantMakeThisSpoonBend, MSGBOX_NPC
	end

ThreeIsland_House2_Text_CantMakeThisSpoonBend::
	.string "Urrrrrrrrgggghhhh…\n"
	.string "¡Kuaaaaah!\p"
	.string "…¡Es inútil! No consigo doblar\n"
	.string "esta cuchara con la mente.\p"
	.string "Quizá de verdad no tenga poderes\n"
	.string "psíquicos.$"

ThreeIsland_House2_Text_IAdmireSabrina::
	.string "¿Conoces a esa Líder de Gimnasio\n"
	.string "de Ciudad Azafrán?\p"
	.string "Usa Pokémon de tipo PSÍQUICO,\n"
	.string "¿verdad?\p"
	.string "La admiro muchísimo, de verdad.\p"
	.string "He oído que es muy fría, pero\n"
	.string "también muy guapa.$"

