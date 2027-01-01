CelesticTown_House1_sinnoh_MapScripts::
	.byte 0


CelesticTown_House1_EventScript_PtNpc1::
	lock
	faceplayer
	goto Sinnoh_EventScript_GenericMart
	release
	end

CelesticTown_House1_EventScript_PtNpc2::
	lock
	faceplayer
	goto Sinnoh_EventScript_GenericMart
	release
	end

CelesticTown_House1_EventScript_PtNpc3::
	msgbox CelesticTown_House1_Text_PtNpc3, MSGBOX_NPC
	end

CelesticTown_House1_Text_PtNpc3::
	.string "Ponerse unas gafas cambia la forma\n"
	.string "de ver el mundo.\p"
	.string "Quitárselas también cambia cómo se\n"
	.string "ve el mundo. Qué profundo, colega.$"
