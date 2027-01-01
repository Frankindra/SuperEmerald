GalacticHQ_4F_sinnoh_MapScripts::
	.byte 0


GalacticHQ_4F_EventScript_SNCyrus::
	lock
	faceplayer
	msgbox GalacticHQ_4F_EventScript_SNCyrus_Intro, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	msgbox GalacticHQ_4F_Text_SNIKnowWhy, MSGBOX_DEFAULT
	closemessage
	trainerbattle_no_intro TRAINER_ABIGAIL_5_SINNOH, GalacticHQ_4F_EventScript_SNCyrus_Defeat
	msgbox GalacticHQ_4F_EventScript_SNCyrus_Post, MSGBOX_DEFAULT
	giveitem ITEM_MASTER_BALL
	msgbox GalacticHQ_4F_EventScript_SNCyrus_Post2, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FacePlayer
	waitmovement 0
	msgbox GalacticHQ_4F_Text_SNWarpPanel, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_SN_HIDE_HQ_CYRUS
	setvar VAR_SN_SINNOH_STORY, 32
	setflag FLAG_SN_GALACTIC_LEFT_LAKE_VALOR
	sn_walkto VAR_LAST_TALKED, 9, 3, SN_SPEED_NORMAL, 0, 0, 0
	waitmovement 0
	playse SE_EXIT
	removeobject VAR_LAST_TALKED
	release
	end

GalacticHQ_4F_Text_SNWarpPanel::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Helio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Si quieres salvar a los\n"
	.string "Pokémon de los lagos, usa el panel\l"
	.string "de teletransporte de delante.\p"
	.string "Yo me dirijo al Monte Corona.\p"
	.string "Subiré a la cima de la montaña,\n"
	.string "donde me aguarda mi destino.\p"
	.string "Allí es donde crearé mi nuevo\n"
	.string "mundo…$"

GalacticHQ_4F_EventScript_SNCyrus_Post2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Helio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} La Master Ball es la\n"
	.string "Poké Ball definitiva.\p"
	.string "Atrapa sin fallo a cualquier Pokémon\n"
	.string "salvaje.\p"
	.string "Pero no es algo que yo necesite.\p"
	.string "A diferencia de entrenadores como\n"
	.string "tú, no hago a los Pokémon mis\l"
	.string "amigos ni compañeros.\p"
	.string "Y, al contrario que el resto del\n"
	.string "Equipo Galaxia, tampoco uso a los\l"
	.string "Pokémon como herramientas.\p"
	.string "En su lugar, hago mío el poder de\n"
	.string "los Pokémon.$"

GalacticHQ_4F_EventScript_SNCyrus_Post::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Helio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ya veo. Eres muy fuerte.\p"
	.string "Y la base de tu poder es tu\n"
	.string "compasión hacia los Pokémon.\p"
	.string "…Qué desperdicio… Tales emociones\n"
	.string "no son más que meras ilusiones.\p"
	.string "Y, como toda ilusión, se desvanecen\n"
	.string "con el tiempo hasta que la muerte\l"
	.string "las destierra para siempre.\p"
	.string "Por eso abandoné toda emoción como\n"
	.string "un sentimentalismo inútil.\p"
	.string "…Pero da igual. Dudo que llegues\n"
	.string "a entender mi postura jamás.\p"
	.string "Dicho esto, reconozco tu fuerza y\n"
	.string "valor al venir sin compañía.\p"
	.string "Esta es tu recompensa.$"

GalacticHQ_4F_EventScript_SNCyrus_Defeat::
	.string "Helio: …$"

GalacticHQ_4F_Text_SNIKnowWhy::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Helio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Sé por qué estás aquí.\n"
	.string "Lo percibo en ti.\p"
	.string "Es por Uxie, Mesprit y Azelf,\n"
	.string "¿verdad? Quieres salvarlos…\p"
	.string "Ya no los necesito para nada.\n"
	.string "He terminado con ellos.\p"
	.string "Si tu corazón ansía salvarlos,\n"
	.string "adelante. Me da exactamente igual.\p"
	.string "Me ahorrarás la molestia de\n"
	.string "deshacerme de ellos.\p"
	.string "Aunque debo decir que eres un\n"
	.string "espécimen notable.\p"
	.string "Esos Pokémon no tienen nada que ver\n"
	.string "contigo, ¿o sí?\p"
	.string "¿Y aun así viniste a rescatarlos\n"
	.string "por pura lástima?\p"
	.string "Emociones tan inútiles y patéticas…\n"
	.string "Es ilógico e irracional.\p"
	.string "La piedad y la compasión son fruto\n"
	.string "del débil e imperfecto corazón.\p"
	.string "¡Un sentimentalismo tan vacuo te ha\n"
	.string "impulsado a venir hasta aquí!\p"
	.string "¡Haré que te arrepientas de hacer\n"
	.string "caso a tu corazón!$"

GalacticHQ_4F_EventScript_SNCyrus_Intro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Helio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …Así que has venido.\n"
	.string "Supongo que oíste mi discurso.\p"
	.string "Je… Una gran mentira, por supuesto.\p"
	.string "Es verdad que pretendo crear un\n"
	.string "nuevo mundo.\p"
	.string "Pero ese mundo no es para gente\n"
	.string "como el Equipo Galaxia.\p"
	.string "Busco un mundo completamente nuevo\n"
	.string "solo para mí.\p"
	.string "De otro modo, jamás podría ser un\n"
	.string "mundo completo y perfecto.\p"
	.string "Ya has visto a mis secuaces del\n"
	.string "Equipo Galaxia.\p"
	.string "Sabes perfectamente que todos son\n"
	.string "inútiles e incompletos.$"

GalacticHQ_4F_EventScript_PtSign1::
	msgbox GalacticHQ_4F_Text_PtSign1, MSGBOX_SIGN
	end

GalacticHQ_4F_Text_PtSign1::
	.string "¡Paneles de teletransporte del\n"
	.string "Equipo Galaxia!\p"
	.string "El panel verde te devuelve a la\n"
	.string "planta baja.\p"
	.string "¡Hacia un nuevo universo!\n"
	.string "-Equipo Galaxia$"

GalacticHQ_4F_EventScript_PtSign2::
	msgbox GalacticHQ_4F_Text_PtSign2, MSGBOX_SIGN
	end

GalacticHQ_4F_Text_PtSign2::
	.string "Informe del Equipo Galaxia$"

@ Super Emerald: these stairs are plain floor tiles in the Sinnoh tilesets, so their warps never
@ fired (the upper floors could not be reached or left by them). A trigger on the stairs warps instead.
GalacticHQ_4F_EventScript_SEStairs0::
	warp MAP_GALACTIC_HQ_3F_SINNOH, 2
	waitstate
	end
