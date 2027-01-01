PacifidlogTown_House5_MapScripts::
	.byte 0

PacifidlogTown_House5_EventScript_MirageIslandWatcher::
	lock
	faceplayer
	specialvar VAR_RESULT, IsMirageIslandPresent
	goto_if_eq VAR_RESULT, TRUE, PacifidlogTown_House5_EventScript_MirageIslandPresent
	msgbox PacifidlogTown_House5_Text_CantSeeMirageIslandToday, MSGBOX_DEFAULT
	release
	end

PacifidlogTown_House5_EventScript_MirageIslandPresent::
	msgbox PacifidlogTown_House5_Text_CanSeeMirageIslandToday, MSGBOX_DEFAULT
	release
	end

PacifidlogTown_House5_EventScript_Gentleman::
	msgbox PacifidlogTown_House5_Text_MirageIslandAppearDependingOnWeather, MSGBOX_NPC
	end

PacifidlogTown_House5_Text_CantSeeMirageIslandToday:
	.string "Hoy no puedo ver la Isla Espejismo…$"

PacifidlogTown_House5_Text_CanSeeMirageIslandToday:
	.string "¡Oh! ¡Madre mía!\n"
	.string "¡Hoy puedo ver la Isla Espejismo!$"

PacifidlogTown_House5_Text_MirageIslandAppearDependingOnWeather:
	.string "La Isla Espejismo…\p"
	.string "Seguro que se ve o deja de verse\n"
	.string "según el tiempo que haga y cómo se\l"
	.string "formen los espejismos.\p"
	.string "¿O es que aparece y desaparece de\n"
	.string "verdad?$"

