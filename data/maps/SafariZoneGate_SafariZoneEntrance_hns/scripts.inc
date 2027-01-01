SafariZoneGate_SafariZoneEntrance_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SE_JohtoSafari_OnTransitionExpansion
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SE_JohtoSafari_OnFrame
	.byte 0


SafariZoneGate_SafariZoneEntrance_Text_Baoba::
	.string "¡Hola, {PLAYER}!\p"
	.string "¿Qué tal te lo estás pasando en la\n"
	.string "ZONA SAFARI?$"

SE_J_SafariZoneGate_SafariZoneEntrance_hns_SafariZoneGate_SafariZoneEntrance_EventScript_Baoba::
	goto_if_set FLAG_SE_JOHTO_LEAGUE_CLEARED, SafariZoneGate_SafariZoneEntrance_EventScript_BaobaNewArea
	msgbox SafariZoneGate_SafariZoneEntrance_Text_Baoba, MSGBOX_NPC
	end

@ Super Emerald: after the JOHTO LEAGUE the new area is open
SafariZoneGate_SafariZoneEntrance_EventScript_BaobaNewArea::
	msgbox SafariZoneGate_SafariZoneEntrance_Text_BaobaNewArea, MSGBOX_NPC
	end

SafariZoneGate_SafariZoneEntrance_Text_BaobaNewArea::
	.string "¡Hola, {PLAYER}!\p"
	.string "¡Las obras por fin han terminado!\n"
	.string "La nueva zona del sureste alberga\l"
	.string "Pokémon de Paldea.\p"
	.string "¡Ve a echarle un vistazo!$"

SafariZoneGate_SafariZoneEntrance_EventScript_WelcomeAttendant::
	msgbox SafariZoneGate_SafariZoneEntrance_Text_Welcome, MSGBOX_NPC
	end

SafariZoneGate_SafariZoneEntrance_Text_Welcome:
	.string "¡Te doy la bienvenida a la Zona\n"
	.string "Safari de Johto!\p"
	.string "Aquí hay seis hábitats. Busca\n"
	.string "por la hierba y el agua para\l"
	.string "encontrar distintos Pokémon.$"

SafariZoneGate_SafariZoneEntrance_EventScript_Boy::
	lock
	faceplayer
	checkitem ITEM_POKEBLOCK_CASE
	goto_if_eq VAR_RESULT, TRUE, SafariZoneGate_SafariZoneEntrance_EventScript_BoyExplain
	msgbox SafariZoneGate_SafariZoneEntrance_Text_BoyGiveCase, MSGBOX_DEFAULT
	giveitem ITEM_POKEBLOCK_CASE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
SafariZoneGate_SafariZoneEntrance_EventScript_BoyExplain:
	msgbox SafariZoneGate_SafariZoneEntrance_Text_Boy, MSGBOX_DEFAULT
	release
	end

SafariZoneGate_SafariZoneEntrance_Text_BoyGiveCase:
	.string "Toma, parece que necesitas esto.$"

SafariZoneGate_SafariZoneEntrance_Text_Boy:
	.string "¿Has leído los carteles de la\n"
	.string "pared?\p"
	.string "Uno explica el Juego del Safari\n"
	.string "y el otro da consejos de captura.$"

SE_J_SafariZoneGate_SafariZoneEntrance_hns_SafariZoneGate_SafariZoneEntrance_EventScript_Chart1::
	msgbox SafariZoneGate_SafariZoneEntrance_Text_Rules, MSGBOX_SIGN
	end

SE_J_SafariZoneGate_SafariZoneEntrance_hns_SafariZoneGate_SafariZoneEntrance_EventScript_Chart2::
	msgbox SafariZoneGate_SafariZoneEntrance_Text_CatchingTips, MSGBOX_SIGN
	end

SafariZoneGate_SafariZoneEntrance_Text_Rules:
	.string "Reglas del Juego del Safari\p"
	.string "La entrada cuesta 500 ¥. Te dan\n"
	.string "30 Safari Balls y 500 pasos.\p"
	.string "El juego termina cuando te quedas\n"
	.string "sin Safari Balls o sin pasos.$"

SafariZoneGate_SafariZoneEntrance_Text_CatchingTips:
	.string "Consejos de captura del Safari\p"
	.string "Lanza un Pokécubo que le guste al\n"
	.string "Pokémon para que no huya tan fácil.\p"
	.string "Acercarte facilita capturarlo,\n"
	.string "pero es más probable que huya.$"

SafariZoneGate_SafariZoneEntrance_EventScript_Engineer::
	lock
	faceplayer
	msgbox SafariZoneGate_SafariZoneEntrance_Text_Engineer, MSGBOX_DEFAULT
	closemessage
	release
	end

SafariZoneGate_SafariZoneEntrance_Text_Engineer::
	.string "Disculpa, esta zona sigue aún\n"
	.string "en obras. ¡Vuelve más\l"
	.string "tarde!$"
