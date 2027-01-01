FiveIsland_ResortGorgeous_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, FiveIsland_ResortGorgeous_OnWarp
	map_script MAP_SCRIPT_ON_FRAME_TABLE, FiveIsland_ResortGorgeous_OnFrame
	.byte 0

FiveIsland_ResortGorgeous_OnWarp::
	map_script_2 VAR_MAP_SCENE_FIVE_ISLAND_RESORT_GORGEOUS, 1, FiveIsland_ResortGorgeous_EventScript_TurnPlayerNorth
	.2byte 0

FiveIsland_ResortGorgeous_EventScript_TurnPlayerNorth::
	turnobject LOCALID_PLAYER, DIR_NORTH
	end

FiveIsland_ResortGorgeous_OnFrame::
	map_script_2 VAR_MAP_SCENE_FIVE_ISLAND_RESORT_GORGEOUS, 1, FiveIsland_ResortGorgeous_EventScript_SelphyReturnHomeScene
	.2byte 0

FiveIsland_ResortGorgeous_EventScript_SelphyReturnHomeScene::
	lockall
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox FiveIsland_ResortGorgeous_Text_SelphyThanksYouMayGoNow
	closemessage
	applymovement LOCALID_RESORT_GORGEOUS_SELPHY, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	opendoor 39, 8
	waitdooranim
	applymovement LOCALID_RESORT_GORGEOUS_SELPHY, FiveIsland_ResortGorgeous_Movement_SelphyEnterHome
	waitmovement 0
	closedoor 39, 8
	waitdooranim
	removeobject LOCALID_RESORT_GORGEOUS_SELPHY
	clearflag FLAG_HIDE_RESORT_GORGEOUS_INSIDE_SELPHY
	setvar VAR_MAP_SCENE_FIVE_ISLAND_RESORT_GORGEOUS, 2
	releaseall
	end

FiveIsland_ResortGorgeous_Movement_SelphyEnterHome::
	walk_up
	set_invisible
	step_end

FiveIsland_ResortGorgeous_EventScript_SelphysHouseSign::
	msgbox FiveIsland_ResortGorgeous_Text_SelphysHouse, MSGBOX_SIGN
	end

FiveIsland_ResortGorgeous_Text_DaisyIntro::
	.string "¡Con estas manos crearé mi\n"
	.string "victoria!$"

FiveIsland_ResortGorgeous_Text_DaisyDefeat::
	.string "Qué vergüenza…\n"
	.string "Estoy roja como un tomate…$"

FiveIsland_ResortGorgeous_Text_DaisyPostBattle::
	.string "¡Uy, mis tubos de pintura se han\n"
	.string "esparcido por todas partes!$"

FiveIsland_ResortGorgeous_Text_CelinaIntro::
	.string "¡Perdona!\n"
	.string "Estoy intentando pintar.\l"
	.string "¡No te pongas delante!$"

FiveIsland_ResortGorgeous_Text_CelinaDefeat::
	.string "Esta derrota…\n"
	.string "Siento que me quedo en blanco…$"

FiveIsland_ResortGorgeous_Text_CelinaPostBattle::
	.string "¿Gillian?\n"
	.string "Inclina un poco la cabeza…\l"
	.string "¡Así! ¡Esa es la pose que busco!$"

FiveIsland_ResortGorgeous_Text_RaynaIntro::
	.string "Mmm…\n"
	.string "El ángulo no acaba de convencerme…$"

FiveIsland_ResortGorgeous_Text_RaynaDefeat::
	.string "Oh…\n"
	.string "Qué ánimo tan azul y triste…$"

FiveIsland_ResortGorgeous_Text_RaynaPostBattle::
	.string "El cielo y el mar…\n"
	.string "Son tan cambiantes.\p"
	.string "Sus mil expresiones los hacen\n"
	.string "difíciles de capturar.$"

FiveIsland_ResortGorgeous_Text_JackiIntro::
	.string "Estoy visitando la villa de mi\n"
	.string "amiga, por si quieres saberlo.$"

FiveIsland_ResortGorgeous_Text_JackiDefeat::
	.string "Ay, madre, qué fuerza.$"

FiveIsland_ResortGorgeous_Text_JackiPostBattle::
	.string "Me resulta muy grato combatir con\n"
	.string "calma bajo la suave brisa marina.$"

FiveIsland_ResortGorgeous_Text_GillianIntro::
	.string "Estoy pensando en mandar hacer una\n"
	.string "piscina especial para Pokémon.$"

FiveIsland_ResortGorgeous_Text_GillianDefeat::
	.string "¡Ay, Dios mío de mi vida!$"

FiveIsland_ResortGorgeous_Text_GillianPostBattle::
	.string "Una piscina estaría bien, pero un\n"
	.string "solárium sería algo sublime.$"

FiveIsland_ResortGorgeous_Text_DestinIntro::
	.string "Soy un buen corredor.\n"
	.string "¡Soy rapidísimo!$"

FiveIsland_ResortGorgeous_Text_DestinDefeat::
	.string "¡Ups!\n"
	.string "¡Me precipité!$"

FiveIsland_ResortGorgeous_Text_DestinPostBattle::
	.string "Cuando corro a favor del viento,\n"
	.string "¡parece que pueda volar!$"

FiveIsland_ResortGorgeous_Text_TobyIntro::
	.string "Digo yo que la vida marina de este\n"
	.string "complejo me sienta de maravilla.$"

FiveIsland_ResortGorgeous_Text_TobyDefeat::
	.string "¡Menuda sorpresa!\n"
	.string "Seguro que estás de broma.$"

FiveIsland_ResortGorgeous_Text_TobyPostBattle::
	.string "Tomarse esto tan en serio…\n"
	.string "Qué sin sentido.$"

FiveIsland_ResortGorgeous_Text_SelphyThanksYouMayGoNow::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Consu:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Gracias.\p"
	.string "Ya puedes marcharte.$"

FiveIsland_ResortGorgeous_Text_SelphysHouse::
	.string "CASA de Consu$"

