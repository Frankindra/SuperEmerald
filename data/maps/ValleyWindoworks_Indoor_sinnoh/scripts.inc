ValleyWindoworks_Indoor_sinnoh_MapScripts::
	.byte 0

ValleyWindoworks_Indoor_EventScript_Worker::
	lock
	faceplayer
	goto_if_ge VAR_SN_SINNOH_STORY, 22, ValleyWindoworks_Indoor_EventScript_WorkerAfter
	msgbox ValleyWindoworks_Indoor_Text_WorkerHelp, MSGBOX_DEFAULT
	release
	end

ValleyWindoworks_Indoor_Text_WorkerHelp::
	.string "Por favor… ¡detenlos!$"

ValleyWindoworks_Indoor_EventScript_WorkerAfter::
	msgbox ValleyWindoworks_Indoor_Text_WorkerAfter, MSGBOX_DEFAULT
	release
	end

ValleyWindoworks_Indoor_Text_WorkerAfter::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Papá:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ah, sí, un Pokémon globo\n"
	.string "aparece frente a la central eólica.\p"
	.string "Siempre sale un día concreto de la\n"
	.string "semana, pero no sé cuál es.\p"
	.string "¿Tendrá algo que ver su aparición\n"
	.string "con que esta central genere\p"
	.string "energía con el viento?$"

