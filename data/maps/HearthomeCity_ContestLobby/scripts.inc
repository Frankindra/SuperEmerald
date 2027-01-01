@ Super Emerald: Hearthome's Contest Hall uses Lilycove's contest lobby scripts (contests,
@ BERRY BLENDERS for POKéBLOCKS, contest artist). FLAG_SE_HEARTHOME_CONTEST sends the player
@ back here after a contest, and makes the opponents Sinnoh's GYM LEADERS and ELITE FOUR.
HearthomeCity_ContestLobby_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, HearthomeCity_ContestLobby_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, LilycoveCity_ContestLobby_OnFrame
	.byte 0

HearthomeCity_ContestLobby_OnTransition:
	setflag FLAG_SE_HEARTHOME_CONTEST
	goto SE_ContestLobby_OnTransition


SE_LisiaTour_Hearthome::
	goto_if_set FLAG_SE_LISIA_TOUR_DONE, SE_LisiaTour_LisiaAfter
	goto_if_unset FLAG_SE_LISIA_TOUR_LILYCOVE, SE_LisiaTour_LisiaBefore
	lock
	faceplayer
	msgbox SE_LisiaTour_Text_LisiaInvite, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, SE_LisiaTour_Enter
	release
	end

SE_LisiaTour_LisiaBefore:
	msgbox SE_LisiaTour_Text_LisiaBefore, MSGBOX_NPC
	end

SE_LisiaTour_LisiaAfter:
	msgbox SE_LisiaTour_Text_LisiaAfter, MSGBOX_NPC
	end

SE_LisiaTour_Text_LisiaBefore:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Ariadna:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Galano me ayuda a organizar\n"
	.string "una gira de Concursos. ¡Pregúntale\l"
	.string "por el primer espectáculo en Ciudad\l"
	.string "Calagua!$"

SE_LisiaTour_Text_LisiaInvite:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Ariadna:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Has venido! Altaria y yo\n"
	.string "llevamos practicando desde Calagua.\p"
	.string "Queda en primer lugar en este\n"
	.string "Concurso de Dulzura para acabar\l"
	.string "la gira.\p"
	.string "¿Todo listo para subir al escenario?$"

SE_LisiaTour_Text_LisiaAfter:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Ariadna:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Al público le encantó tu\n"
	.string "gran final! Esta noche le escribo a\l"
	.string "Galano para contárselo.\p"
	.string "Vuelve para un Concurso normal.\n"
	.string "¡Nos encantaría volver a compartir\l"
	.string "escenario contigo!$"
