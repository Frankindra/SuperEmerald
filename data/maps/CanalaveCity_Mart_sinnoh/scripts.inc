CanalaveCity_Mart_sinnoh_MapScripts::
	.byte 0


CanalaveCity_Mart_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox CanalaveCity_Mart_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

CanalaveCity_Mart_Text_PtNpc1_0::
	.string "Una Poké Ball que facilita capturar\n"
	.string "a Pokémon de la misma especie…\p"
	.string "¡Pues esa es la ACOPIO BALL!$"

CanalaveCity_Mart_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox CanalaveCity_Mart_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

CanalaveCity_Mart_Text_PtNpc2_0::
	.string "Debería llevar algún REVIVIR a los\n"
	.string "que entrenan en Isla Hierro.\p"
	.string "Seguro que me lo agradecen.\p"
	.string "Puede ser duro estar allí, sobre\n"
	.string "todo sin ningún Centro Pokémon.$"
