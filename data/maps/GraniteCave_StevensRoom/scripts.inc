GraniteCave_StevensRoom_MapScripts::
	.byte 0

GraniteCave_StevensRoom_EventScript_Steven::
	lock
	faceplayer
	msgbox GraniteCave_StevensRoom_Text_ImStevenLetterForMe, MSGBOX_DEFAULT
	setvar VAR_0x8004, ITEM_LETTER
	call Common_EventScript_PlayerHandedOverTheItem
	setflag FLAG_DELIVERED_STEVEN_LETTER
	msgbox GraniteCave_StevensRoom_Text_ThankYouTakeThis, MSGBOX_DEFAULT
	giveitem ITEM_TM_STEEL_WING
	call_if_eq VAR_RESULT, FALSE, GraniteCave_StevensRoom_EventScript_BagFull
	msgbox GraniteCave_StevensRoom_Text_CouldBecomeChampionLetsRegister, MSGBOX_DEFAULT
	closemessage
	delay 30
	playfanfare MUS_REGISTER_MATCH_CALL
	msgbox GraniteCave_StevensRoom_Text_RegisteredSteven, MSGBOX_DEFAULT
	waitfanfare
	closemessage
	delay 30
	setflag FLAG_REGISTERED_STEVEN_POKENAV
	msgbox GraniteCave_StevensRoom_Text_IveGotToHurryAlong, MSGBOX_DEFAULT
	closemessage
	call_if_eq VAR_FACING, DIR_NORTH, GraniteCave_StevensRoom_EventScript_StevenExitNorth
	call_if_eq VAR_FACING, DIR_SOUTH, GraniteCave_StevensRoom_EventScript_StevenExitSouth
	call_if_eq VAR_FACING, DIR_WEST, GraniteCave_StevensRoom_EventScript_StevenExitWestEast
	call_if_eq VAR_FACING, DIR_EAST, GraniteCave_StevensRoom_EventScript_StevenExitWestEast
	playse SE_EXIT
	removeobject LOCALID_GRANITE_CAVE_STEVEN
	release
	end

GraniteCave_StevensRoom_EventScript_StevenExitNorth::
	applymovement LOCALID_GRANITE_CAVE_STEVEN, GraniteCave_StevensRoom_Movement_StevenExit
	waitmovement 0
	return

GraniteCave_StevensRoom_EventScript_StevenExitWestEast::
	applymovement LOCALID_PLAYER, GraniteCave_StevensRoom_Movement_PlayerTurnTowardExit
	applymovement LOCALID_GRANITE_CAVE_STEVEN, GraniteCave_StevensRoom_Movement_StevenExit
	waitmovement 0
	return

GraniteCave_StevensRoom_EventScript_StevenExitSouth::
	applymovement LOCALID_PLAYER, GraniteCave_StevensRoom_Movement_PlayerTurnTowardExit
	applymovement LOCALID_GRANITE_CAVE_STEVEN, GraniteCave_StevensRoom_Movement_StevenExitSouth
	waitmovement 0
	return

GraniteCave_StevensRoom_EventScript_BagFull::
	msgbox GraniteCave_StevensRoom_Text_OhBagIsFull, MSGBOX_DEFAULT
	return

GraniteCave_StevensRoom_Movement_StevenExit:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	delay_8
	step_end

GraniteCave_StevensRoom_Movement_PlayerTurnTowardExit:
	delay_16
	delay_16
	delay_16
	walk_in_place_faster_up
	step_end

GraniteCave_StevensRoom_Movement_StevenExitSouth:
	walk_left
	walk_up
	walk_up
	walk_up
	walk_right
	walk_up
	walk_up
	delay_8
	step_end

GraniteCave_StevensRoom_Text_ImStevenLetterForMe:
	.string "Me llamo Máximo.\p"
	.string "Me interesan las piedras raras,\n"
	.string "así que viajo de un lado a otro.\p"
	.string "¿Cómo?\n"
	.string "¿Una CARTA para mí?$"

GraniteCave_StevensRoom_Text_ThankYouTakeThis:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Máximo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Vale, gracias.\p"
	.string "Te has tomado la molestia de\n"
	.string "traérmela. Debo agradecértelo.\p"
	.string "A ver…\n"
	.string "Te daré esta MT.\p"
	.string "Contiene mi movimiento favorito,\n"
	.string "ALA DE ACERO.$"

GraniteCave_StevensRoom_Text_CouldBecomeChampionLetsRegister:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Máximo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Tus Pokémon parecen muy\n"
	.string "capaces.\p"
	.string "Si sigues entrenando, podrías\n"
	.string "llegar a ser Campeón de la LIGA\l"
	.string "Pokémon algún día. Eso creo.\p"
	.string "¡Oye! Ya que nos conocemos,\n"
	.string "registrémonos mutuamente en\l"
	.string "nuestros PokéNav.\p"
	.string "… … … … … …$"

GraniteCave_StevensRoom_Text_RegisteredSteven:
	.string "Has registrado a Máximo\n"
	.string "en el PokéNav.$"

GraniteCave_StevensRoom_Text_IveGotToHurryAlong:
	.string "Una cosa más. Encontré unos\n"
	.string "fragmentos raros en esta cueva.\p"
	.string "Creo que cayeron del cielo.\n"
	.string "Puede haber más por todo Hoenn.\p"
	.string "Me gustaría averiguar qué son.\n"
	.string "Bueno, será mejor que me marche.$"

GraniteCave_StevensRoom_Text_OhBagIsFull:
	.string "Vaya, tienes la Mochila llena…\n"
	.string "Qué lástima, entonces.$"

