Route116_TunnelersRestHouse_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route116_TunnelersRestHouse_OnTransition
	.byte 0

Route116_TunnelersRestHouse_OnTransition:
	setflag FLAG_LANDMARK_TUNNELERS_REST_HOUSE
	end

Route116_TunnelersRestHouse_EventScript_Tunneler1::
	msgbox Route116_TunnelersRestHouse_Text_WeHadToStopBoring, MSGBOX_NPC
	end

Route116_TunnelersRestHouse_EventScript_Tunneler2::
	msgbox Route116_TunnelersRestHouse_Text_ManDiggingHisWayToVerdanturf, MSGBOX_NPC
	end

Route116_TunnelersRestHouse_EventScript_Tunneler3::
	lock
	faceplayer
	goto_if_set FLAG_RUSTURF_TUNNEL_OPENED, Route116_TunnelersRestHouse_EventScript_TunnelOpened
	msgbox Route116_TunnelersRestHouse_Text_GetToVerdanturfWithoutTunnel, MSGBOX_DEFAULT
	release
	end

Route116_TunnelersRestHouse_EventScript_TunnelOpened::
	msgbox Route116_TunnelersRestHouse_Text_TunnelHasGoneThrough, MSGBOX_DEFAULT
	release
	end

Route116_TunnelersRestHouse_Text_WeHadToStopBoring:
	.string "Ese Túnel Fervergal de ahí…\p"
	.string "Al principio éramos una cuadrilla\n"
	.string "enorme perforando con lo último en\l"
	.string "maquinaria. Pero hubo que parar.\p"
	.string "Resulta que habríamos perjudicado\n"
	.string "a los Pokémon salvajes de la zona.\p"
	.string "Así que aquí estamos, mano sobre\n"
	.string "mano sin nada que hacer.$"

Route116_TunnelersRestHouse_Text_ManDiggingHisWayToVerdanturf:
	.string "Hay un hombre abriéndose paso hacia\n"
	.string "Verdegal él solo.\l"
	.string "Está empeñado en cruzar al otro lado.\p"
	.string "Dice que si cava poco a poco sin\n"
	.string "usar máquinas, no molestará a los\l"
	.string "Pokémon ni dañará el entorno.\p"
	.string "Me pregunto si ya habrá llegado.$"

Route116_TunnelersRestHouse_Text_GetToVerdanturfWithoutTunnel:
	.string "Para ir a Verdegal sin usar este\n"
	.string "TÚNEL, tendrías que cruzar el mar\l"
	.string "hasta Azuliza, navegar a Portual\l"
	.string "y pasar por Ciudad Malvalona.$"

Route116_TunnelersRestHouse_Text_TunnelHasGoneThrough:
	.string "¿Te has enterado? ¡Ya se ha abierto\n"
	.string "el TÚNEL hacia Pueblo Verdegal!\p"
	.string "A veces, si deseas algo con fuerza,\n"
	.string "los sueños se hacen realidad.$"

