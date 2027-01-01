SnowpointCity_Mart_sinnoh_MapScripts::
	.byte 0


SnowpointCity_Mart_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox SnowpointCity_Mart_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

SnowpointCity_Mart_Text_PtNpc1_0::
	.string "Uso Máquinas Técnicas para enseñar\n"
	.string "movimientos a mis Pokémon.\p"
	.string "Busco distintas combinaciones de\n"
	.string "movimientos de varios tipos.\p"
	.string "Es para enfrentarme al Alto Mando\n"
	.string "de la Liga Pokémon.\p"
	.string "Dicen que el Alto Mando es mucho más\n"
	.string "duro que cualquier Líder.$"

SnowpointCity_Mart_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox SnowpointCity_Mart_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

SnowpointCity_Mart_Text_PtNpc2_0::
	.string "Si tu Pokémon queda congelado, se\n"
	.string "descongelará al cabo de un rato.\p"
	.string "Pero yo que tú llevaría siempre\n"
	.string "algún Antihielo encima.$"
