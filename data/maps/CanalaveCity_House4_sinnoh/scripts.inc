CanalaveCity_House4_sinnoh_MapScripts::
	.byte 0


CanalaveCity_House4_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox CanalaveCity_House4_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

CanalaveCity_House4_Text_PtNpc1_0::
	.string "Más allá del vasto mar…\p"
	.string "Existen otras tierras habitadas por\n"
	.string "Pokémon y Entrenadores.$"

CanalaveCity_House4_EventScript_PtNpc2::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_SN_CANALAVE_CITY_SOUTHEAST_HOUSE_TM48, CanalaveCity_House4_EventScript_PtNpc2_ExplainSkillSwap
	msgbox CanalaveCity_House4_Text_PtNpc2_0, MSGBOX_DEFAULT
	giveitem ITEM_TM48, 1
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_SN_CANALAVE_CITY_SOUTHEAST_HOUSE_TM48
	goto CanalaveCity_House4_EventScript_PtNpc2_ExplainSkillSwap
	release
	end

CanalaveCity_House4_EventScript_PtNpc2_ExplainSkillSwap::
	msgbox CanalaveCity_House4_Text_PtNpc2_1, MSGBOX_DEFAULT
	release
	end

CanalaveCity_House4_Text_PtNpc2_1::
	.string "¿Sabes que los Pokémon tienen sus\n"
	.string "propias habilidades?\p"
	.string "Pues el movimiento INTERCAMBIO\n"
	.string "cambia la habilidad del usuario por\p"
	.string "la del objetivo.\p"
	.string "La forma en que uses INTERCAMBIO\n"
	.string "demuestra tu destreza al entrenar.$"

CanalaveCity_House4_Text_PtNpc2_0::
	.string "¡Hola, Entrenador! Mira lo que me he\n"
	.string "encontrado.\p"
	.string "Venía mezclado con un cargamento\n"
	.string "procedente de otro país.\p"
	.string "Yo no le voy a dar uso, así que\n"
	.string "mejor quédatelo tú.$"
