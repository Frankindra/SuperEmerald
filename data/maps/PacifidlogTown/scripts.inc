PacifidlogTown_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, PacifidlogTown_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, PacifidlogTown_OnResume
	.byte 0

PacifidlogTown_OnTransition:
	setflag FLAG_VISITED_PACIFIDLOG_TOWN
	end

PacifidlogTown_OnResume:
	setstepcallback STEP_CB_PACIFIDLOG_BRIDGE
	end

PacifidlogTown_EventScript_NinjaBoy::
	msgbox PacifidlogTown_Text_NeatHousesOnWater, MSGBOX_NPC
	end

PacifidlogTown_EventScript_Girl::
	msgbox PacifidlogTown_Text_FastRunningCurrent, MSGBOX_NPC
	end

PacifidlogTown_EventScript_Fisherman::
	msgbox PacifidlogTown_Text_SkyPillarTooScary, MSGBOX_NPC
	end

PacifidlogTown_EventScript_TownSign::
	msgbox PacifidlogTown_Text_TownSign, MSGBOX_SIGN
	end

PacifidlogTown_Text_FastRunningCurrent:
	.string "El mar entre Pueblo Oromar y\n"
	.string "Ciudad Portual tiene una corriente\l"
	.string "muy rápida.\p"
	.string "Si decides hacer SURF, la marea\n"
	.string "podría arrastrarte a otro sitio.$"

PacifidlogTown_Text_NeatHousesOnWater:
	.string "¿A que mola?\n"
	.string "¡Estas casas están sobre el agua!\p"
	.string "¡Yo nací aquí!$"

PacifidlogTown_Text_SkyPillarTooScary:
	.string "¿El Pilar Celeste?\p"
	.string "… Ah, seguro que te refieres a esa\n"
	.string "torre tan alta que hay más allá.\p"
	.string "Yo que tú no subiría ahí.\n"
	.string "Da mucho miedo subir tan alto.\p"
	.string "La vida a nivel del mar en Oromar\n"
	.string "es lo que mejor me va.$"

PacifidlogTown_Text_TownSign:
	.string "Pueblo Oromar\p"
	.string "“Donde el sol de la mañana sonríe\n"
	.string "sobre las aguas.”$"

