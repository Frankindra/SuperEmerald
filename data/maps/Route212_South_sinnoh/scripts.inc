Route212_South_sinnoh_MapScripts::
	.byte 0


Route212_South_EventScript_Juan::
	trainerbattle_single TRAINER_BRENT_SINNOH, Route212_South_Text_JuanIntro, Route212_South_Text_JuanDefeat
	msgbox Route212_South_Text_JuanPost, MSGBOX_AUTOCLOSE
	end

Route212_South_Text_JuanPost::
	.string "La pesca y los combates son cosas\n"
	.string "delicadas, como yo. ¿Pasa algo?$"

Route212_South_Text_JuanDefeat::
	.string "¿Qué te parece? ¡Se me han escapado\n"
	.string "tanto la presa como la victoria!$"

Route212_South_Text_JuanIntro::
	.string "¿No ves que estoy pescando?\n"
	.string "¡No hables, que espantas los peces!$"

Route212_South_EventScript_Josh::
	trainerbattle_single TRAINER_DONALD_SINNOH, Route212_South_Text_JoshIntro, Route212_South_Text_JoshDefeat
	msgbox Route212_South_Text_JoshPost, MSGBOX_AUTOCLOSE
	end

Route212_South_Text_JoshPost::
	.string "Si conoces a alguna chica a la que\n"
	.string "le guste pescar, ¡preséntamela!$"

Route212_South_Text_JoshDefeat::
	.string "Vale, he perdido. Pero seguiré\n"
	.string "pescando.$"

Route212_South_Text_JoshIntro::
	.string "Ojalá pasara alguna chica amante de\n"
	.string "la pesca. Pero nada, solo\l"
	.string "entrenadores.$"

Route212_South_EventScript_Travis::
	trainerbattle_single TRAINER_TAYLOR_SINNOH, Route212_South_Text_TravisIntro, Route212_South_Text_TravisDefeat
	msgbox Route212_South_Text_TravisPost, MSGBOX_AUTOCLOSE
	end

Route212_South_Text_TravisPost::
	.string "Sí, un chaval como tú debe correr\n"
	.string "al aire libre, llueva o haga sol.$"

Route212_South_Text_TravisDefeat::
	.string "Uff. ¡Esta vez me has pasado por\n"
	.string "encima sin piedad!$"

Route212_South_Text_TravisIntro::
	.string "Los Pokémon de Agua se alegran\n"
	.string "mucho cuando llueve. ¡Igual que yo!$"

Route212_South_EventScript_Taylor::
	trainerbattle_single TRAINER_DEREK_SINNOH, Route212_South_Text_TaylorIntro, Route212_South_Text_TaylorDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route212_South_EventScript_Taylor_Rematch
	msgbox Route212_South_Text_TaylorPost, MSGBOX_AUTOCLOSE
	end

Route212_South_Text_TaylorPost::
	.string "Aunque el combate se ponga intenso,\n"
	.string "no rompas ramas de los árboles.$"

Route212_South_EventScript_Taylor_Rematch::
	trainerbattle_rematch TRAINER_DEREK_SINNOH, Route212_South_Text_TaylorIntro, Route212_South_Text_TaylorDefeat
	msgbox Route212_South_Text_TaylorPost, MSGBOX_AUTOCLOSE
	end

Route212_South_Text_TaylorDefeat::
	.string "¡Tienes energía de sobra!$"

Route212_South_Text_TaylorIntro::
	.string "¡Hola, Entrenador! ¿Puedes seguirme\n"
	.string "el ritmo?$"

Route212_South_EventScript_Allison::
	trainerbattle_single TRAINER_EDWARD_SINNOH, Route212_South_Text_AllisonIntro, Route212_South_Text_AllisonDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route212_South_EventScript_Allison_Rematch
	msgbox Route212_South_Text_AllisonPost, MSGBOX_AUTOCLOSE
	end

Route212_South_Text_AllisonPost::
	.string "Me encanta lo natural que es esto.\n"
	.string "Ojalá pudiera vivir aquí.$"

Route212_South_EventScript_Allison_Rematch::
	trainerbattle_rematch TRAINER_EDWARD_SINNOH, Route212_South_Text_AllisonIntro, Route212_South_Text_AllisonDefeat
	msgbox Route212_South_Text_AllisonPost, MSGBOX_AUTOCLOSE
	end

Route212_South_Text_AllisonDefeat::
	.string "Tenemos que hacernos más fuertes…$"

Route212_South_Text_AllisonIntro::
	.string "Proteger el entorno natural.\n"
	.string "¡Eso es lo que hacemos los Rangers!$"

Route212_South_EventScript_Jeffrey::
	trainerbattle_single TRAINER_WILLIAM_SINNOH, Route212_South_Text_JeffreyIntro, Route212_South_Text_JeffreyDefeat
	msgbox Route212_South_Text_JeffreyPost, MSGBOX_AUTOCLOSE
	end

Route212_South_Text_JeffreyPost::
	.string "Escucha: personas y Pokémon somos\n"
	.string "todos parte de la Madre Naturaleza.$"

Route212_South_Text_JeffreyDefeat::
	.string "Bien. Parece que eres un Entrenador\n"
	.string "de buen corazón.$"

Route212_South_Text_JeffreyIntro::
	.string "¡Ey, Entrenador! ¿Estás tratando\n"
	.string "bien a la Madre Naturaleza?$"

Route212_South_EventScript_Danny::
	trainerbattle_single TRAINER_JOSHUA_SINNOH, Route212_South_Text_DannyIntro, Route212_South_Text_DannyDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route212_South_EventScript_Danny_Rematch
	msgbox Route212_South_Text_DannyPost, MSGBOX_AUTOCLOSE
	end

Route212_South_Text_DannyPost::
	.string "¡Confundí tu fortaleza con ser\n"
	.string "sospechoso! ¡Un error comprensible!$"

Route212_South_EventScript_Danny_Rematch::
	trainerbattle_rematch TRAINER_JOSHUA_SINNOH, Route212_South_Text_DannyIntro, Route212_South_Text_DannyDefeat
	msgbox Route212_South_Text_DannyPost, MSGBOX_AUTOCLOSE
	end

Route212_South_Text_DannyDefeat::
	.string "Derrotado con artimañas…$"

Route212_South_Text_DannyIntro::
	.string "Tienes un aire muy sospechoso.\n"
	.string "¡Colabora en esta investigación!$"

Route212_South_EventScript_Stefano::
	trainerbattle_single TRAINER_JACLYN_SINNOH, Route212_South_Text_StefanoIntro, Route212_South_Text_StefanoDefeat
	msgbox Route212_South_Text_StefanoPost, MSGBOX_AUTOCLOSE
	end

Route212_South_Text_StefanoPost::
	.string "Sienta bien deprimirse aquí tras\n"
	.string "una derrota… Ufufufufu…$"

Route212_South_Text_StefanoDefeat::
	.string "Ufufufufu… Tenías que ganarme…$"

Route212_South_Text_StefanoIntro::
	.string "Me reconforta pisar esta tierra\n"
	.string "húmeda…$"

Route212_South_EventScript_Dean::
	trainerbattle_single TRAINER_KAYLA_SINNOH, Route212_South_Text_DeanIntro, Route212_South_Text_DeanDefeat
	msgbox Route212_South_Text_DeanPost, MSGBOX_AUTOCLOSE
	end

Route212_South_Text_DeanPost::
	.string "Anda, ¿qué tenemos aquí? ¡Eso es\n"
	.string "una Pokédex!\p"
	.string "¿Registra datos de los Pokémon con\n"
	.string "solo verlos? ¡Nunca había visto una!\p"
	.string "¡Dicen que puedes mover el icono del\n"
	.string "sol o la luna para consultar su\l"
	.string "hábitat según la hora del día!$"

Route212_South_Text_DeanDefeat::
	.string "¡Ay! Menuda demostración de fuerza\n"
	.string "me has dado.$"

Route212_South_Text_DeanIntro::
	.string "¡Estoy orgulloso de mis Pokémon!\n"
	.string "¡Mira, te enseñaré por qué!$"

Route212_South_EventScript_Shaun::
	trainerbattle_single TRAINER_ALEXIS_SINNOH, Route212_South_Text_ShaunIntro, Route212_South_Text_ShaunDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route212_South_EventScript_Shaun_Rematch
	msgbox Route212_South_Text_ShaunPost, MSGBOX_AUTOCLOSE
	end

Route212_South_Text_ShaunPost::
	.string "En el Gran Pantano vive una gran\n"
	.string "variedad de Pokémon.\p"
	.string "Verás, hace incontables años, toda\n"
	.string "esta zona estaba bajo el mar.$"

Route212_South_EventScript_Shaun_Rematch::
	trainerbattle_rematch TRAINER_ALEXIS_SINNOH, Route212_South_Text_ShaunIntro, Route212_South_Text_ShaunDefeat
	msgbox Route212_South_Text_ShaunPost, MSGBOX_AUTOCLOSE
	end

Route212_South_Text_ShaunDefeat::
	.string "Nuestra investigación ha llegado a\n"
	.string "una conclusión: ¡eres muy fuerte!$"

Route212_South_Text_ShaunIntro::
	.string "¿Oh? Aquí llega un Entrenador con\n"
	.string "buena pinta. Merece un análisis.$"

Route212_South_EventScript_Alexa::
	trainerbattle_single TRAINER_MICAH_SINNOH, Route212_South_Text_AlexaIntro, Route212_South_Text_AlexaDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route212_South_EventScript_Alexa_Rematch
	msgbox Route212_South_Text_AlexaPost, MSGBOX_AUTOCLOSE
	end

Route212_South_Text_AlexaPost::
	.string "Quiero lucir mi bonita sombrilla,\n"
	.string "pero se manchará con la lluvia.\p"
	.string "¡Ay, qué gran dilema!$"

Route212_South_EventScript_Alexa_Rematch::
	trainerbattle_rematch TRAINER_MICAH_SINNOH, Route212_South_Text_AlexaIntro, Route212_South_Text_AlexaDefeat
	msgbox Route212_South_Text_AlexaPost, MSGBOX_AUTOCLOSE
	end

Route212_South_Text_AlexaDefeat::
	.string "Como lluvia, brotan mis lágrimas\n"
	.string "tras perder… Me llaman la Mujer de\l"
	.string "la Lluvia…$"

Route212_South_Text_AlexaIntro::
	.string "Hay Pokémon que se vuelven más\n"
	.string "fuertes cuando llueve.$"

Route212_South_EventScript_Sabrina::
	trainerbattle_single TRAINER_THOMAS_SINNOH, Route212_South_Text_SabrinaIntro, Route212_South_Text_SabrinaDefeat
	msgbox Route212_South_Text_SabrinaPost, MSGBOX_AUTOCLOSE
	end

Route212_South_Text_SabrinaPost::
	.string "Si lloviera todos los días, podría\n"
	.string "llevar el paraguas abierto siempre.$"

Route212_South_Text_SabrinaDefeat::
	.string "No es nada fácil intentar combatir\n"
	.string "sujetando un paraguas.$"

Route212_South_Text_SabrinaIntro::
	.string "¡Cuando llueve me pongo más tensa!$"

Route212_South_EventScript_PtNpc1::
	msgbox Route212_South_Text_PtNpc1, MSGBOX_NPC
	end

Route212_South_Text_PtNpc1::
	.string "Puedes cruzar troncos caídos como\n"
	.string "si fueran puentes con tu BICI.$"

Route212_South_EventScript_PtNpc2::
	msgbox Route212_South_Text_PtNpc2, MSGBOX_NPC
	end

Route212_South_Text_PtNpc2::
	.string "¿Que si estoy atascado en el\n"
	.string "fango?\p"
	.string "¡Claro que no, qué tontería! Esto\n"
	.string "es una envoltura de barro integral.\p"
	.string "Si no, ¡estaría retorciéndome y\n"
	.string "luchando por salir!$"

Route212_South_EventScript_PtNpc3::
	msgbox Route212_South_Text_PtNpc3, MSGBOX_NPC
	end

Route212_South_Text_PtNpc3::
	.string "¿Has ido al Gran Pantano? ¿Y a la\n"
	.string "Mansión Pokémon?\p"
	.string "Vaya adonde vaya, conozco Pokémon\n"
	.string "nuevos y distintos.\p"
	.string "Me siento muy afortunado y feliz\n"
	.string "por ello.$"

Route212_South_EventScript_PtSign1::
	msgbox Route212_South_Text_PtSign1, MSGBOX_SIGN
	end

Route212_South_Text_PtSign1::
	.string "Ruta 212 - Ciudad Pradera$"

Route212_South_EventScript_PtSign2::
	msgbox Route212_South_Text_PtSign2, MSGBOX_SIGN
	end

Route212_South_Text_PtSign2::
	.string "Se buscan Partes\n"
	.string "Se enseñan movimientos POKéMON$"

Route212_South_EventScript_PtSign3::
	msgbox Route212_South_Text_PtSign3, MSGBOX_SIGN
	end

Route212_South_Text_PtSign3::
	.string "Consejos para ENTRENADORES:\n"
	.string "Si te quedas atascado en el fango,\l"
	.string "cuenta con pasar ahí un buen rato.\p"
	.string "No te asustes. Basta con forcejear\n"
	.string "y moverte un poco para salir.\p"
	.string "Por cierto, no se puede ir en bici\n"
	.string "por terreno pantanoso.$"

Route212_South_sinnoh_EventScript_SNHoneyTree::
	lock
	setvar VAR_0x8004, 21
	special SinnohHoneyState
	goto_if_eq VAR_RESULT, 0, Route212_South_sinnoh_EventScript_SNHoneyTree_Fresh
	goto_if_eq VAR_RESULT, 2, Route212_South_sinnoh_EventScript_SNHoneyTree_Battle
	msgbox SN_HoneyTree_Text_Wait, MSGBOX_DEFAULT
	release
	end

Route212_South_sinnoh_EventScript_SNHoneyTree_Battle::
	setvar VAR_0x8004, 21
	special SinnohHoneyClear
	setwildbattle SPECIES_WURMPLE, 5
	special SinnohHoneyTreeMon
	msgbox SN_HoneyTree_Text_Mon, MSGBOX_DEFAULT
	closemessage
	dowildbattle
	release
	end

Route212_South_sinnoh_EventScript_SNHoneyTree_End::
	release
	end

Route212_South_sinnoh_EventScript_SNHoneyTree_Fresh::
	msgbox SN_HoneyTree_Text_Scent, MSGBOX_DEFAULT
	checkitem ITEM_HONEY
	goto_if_eq VAR_RESULT, FALSE, Route212_South_sinnoh_EventScript_SNHoneyTree_End
	msgbox SN_HoneyTree_Text_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route212_South_sinnoh_EventScript_SNHoneyTree_End
	removeitem ITEM_HONEY
	setvar VAR_0x8004, 21
	special SinnohHoneySlather
	msgbox SN_HoneyTree_Text_Done, MSGBOX_DEFAULT
	goto Route212_South_sinnoh_EventScript_SNHoneyTree_End
