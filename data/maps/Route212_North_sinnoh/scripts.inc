Route212_North_sinnoh_MapScripts::
	.byte 0


Route212_North_EventScript_Jason::
	trainerbattle_single TRAINER_ATSUSHI_SINNOH, Route212_North_Text_JasonIntro, Route212_North_Text_JasonDefeat
	msgbox Route212_North_Text_JasonPost, MSGBOX_AUTOCLOSE
	end

Route212_North_Text_JasonPost::
	.string "Ay, no. Mi Pokémon está agotado.\p"
	.string "Será mejor que descanse en la cama\n"
	.string "que mandé traer del extranjero.$"

Route212_North_Text_JasonDefeat::
	.string "¿Qué? ¿Ya se acabó? Bueno, da igual.\p"
	.string "Los ricos como yo no peleamos.$"

Route212_North_Text_JasonIntro::
	.string "Mi Pokémon duerme en una cama traída\n"
	.string "del extranjero.\p"
	.string "¡Tengo mucho dinero, por si no lo\n"
	.string "habías notado!$"

Route212_North_EventScript_Melissa::
	trainerbattle_single TRAINER_GRUNT_AQUA_HIDEOUT_7_SINNOH, Route212_North_Text_MelissaIntro, Route212_North_Text_MelissaDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route212_North_EventScript_Melissa_Rematch
	msgbox Route212_North_Text_MelissaPost, MSGBOX_AUTOCLOSE
	end

Route212_North_Text_MelissaPost::
	.string "Tú… Debes de tener un maestro\n"
	.string "fantástico para ser tan bueno.$"

Route212_North_EventScript_Melissa_Rematch::
	trainerbattle_rematch TRAINER_GRUNT_AQUA_HIDEOUT_7_SINNOH, Route212_North_Text_MelissaIntro, Route212_North_Text_MelissaDefeat
	msgbox Route212_North_Text_MelissaPost, MSGBOX_AUTOCLOSE
	end

Route212_North_Text_MelissaDefeat::
	.string "¡Oh! Qué crueldad la tuya…$"

Route212_North_Text_MelissaIntro::
	.string "Me gustaría empezar ya. ¿Estás\n"
	.string "preparado?$"

Route212_North_EventScript_Jeremy::
	trainerbattle_single TRAINER_GRUNT_AQUA_HIDEOUT_8_SINNOH, Route212_North_Text_JeremyIntro, Route212_North_Text_JeremyDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route212_North_EventScript_Jeremy_Rematch
	msgbox Route212_North_Text_JeremyPost, MSGBOX_AUTOCLOSE
	end

Route212_North_Text_JeremyPost::
	.string "¡Jajaja! Me ha invitado el dueño de\n"
	.string "la Mansión Pokémon.\p"
	.string "Me prometió enseñarme su preciado\n"
	.string "jardín lleno de Pokémon.$"

Route212_North_EventScript_Jeremy_Rematch::
	trainerbattle_rematch TRAINER_GRUNT_AQUA_HIDEOUT_8_SINNOH, Route212_North_Text_JeremyIntro, Route212_North_Text_JeremyDefeat
	msgbox Route212_North_Text_JeremyPost, MSGBOX_AUTOCLOSE
	end

Route212_North_Text_JeremyDefeat::
	.string "¡Bravo! Tu técnica es impecable\n"
	.string "para alguien tan joven.$"

Route212_North_Text_JeremyIntro::
	.string "Si no es molestia, ¿me permites\n"
	.string "retarte a un combate?$"

Route212_North_EventScript_Reina::
	trainerbattle_single TRAINER_DREW_SINNOH, Route212_North_Text_ReinaIntro, Route212_North_Text_ReinaDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route212_North_EventScript_Reina_Rematch
	msgbox Route212_North_Text_ReinaPost, MSGBOX_AUTOCLOSE
	end

Route212_North_Text_ReinaPost::
	.string "Normalmente combato con los socios\n"
	.string "de mi club social.$"

Route212_North_EventScript_Reina_Rematch::
	trainerbattle_rematch TRAINER_DREW_SINNOH, Route212_North_Text_ReinaIntro, Route212_North_Text_ReinaDefeat
	msgbox Route212_North_Text_ReinaPost, MSGBOX_AUTOCLOSE
	end

Route212_North_Text_ReinaDefeat::
	.string "Ay, madre… Esto no se parece nada\n"
	.string "a combatir con mis amigas.$"

Route212_North_Text_ReinaIntro::
	.string "Nunca había combatido contra alguien\n"
	.string "tan joven. Me pone muy nerviosa.$"

Route212_North_EventScript_Bobby::
	trainerbattle_single TRAINER_BEAU_SINNOH, Route212_North_Text_BobbyIntro, Route212_North_Text_BobbyDefeat
	msgbox Route212_North_Text_BobbyPost, MSGBOX_AUTOCLOSE
	end

Route212_North_Text_BobbyPost::
	.string "¿A estas horas por ahí? ¿Sabe tu\n"
	.string "madre que sales tan tarde?$"

Route212_North_Text_BobbyDefeat::
	.string "Llevas unos compañeros muy fuertes.\n"
	.string "Continúa, ciudadano. Continúa.$"

Route212_North_Text_BobbyIntro::
	.string "¡Alto ahí, ciudadano! ¡Caminar de\n"
	.string "noche no es seguro!$"

Route212_North_EventScript_Alex::
	trainerbattle_single TRAINER_LARRY_SINNOH, Route212_North_Text_AlexIntro, Route212_North_Text_AlexDefeat
	msgbox Route212_North_Text_AlexPost, MSGBOX_AUTOCLOSE
	end

Route212_North_Text_AlexPost::
	.string "¡No te juntes con gente de aspecto\n"
	.string "sospechoso! ¿Me oyes?$"

Route212_North_Text_AlexDefeat::
	.string "¡Un momento! ¡Yo no he dicho que\n"
	.string "tuvieras pinta sospechosa!$"

Route212_North_Text_AlexIntro::
	.string "Vigilo que no se cometan delitos.\n"
	.string "¿Ves a alguien sospechoso por aquí?$"

Route212_North_EventScript_Dylan::
	trainerbattle_single TRAINER_SHANE_SINNOH, Route212_North_Text_DylanIntro, Route212_North_Text_DylanDefeat
	msgbox Route212_North_Text_DylanPost, MSGBOX_AUTOCLOSE
	end

Route212_North_Text_DylanPost::
	.string "Uy, mejor vuelvo a mi ronda antes\n"
	.string "de que me llame el jefe por radio…$"

Route212_North_Text_DylanDefeat::
	.string "¿Puedo explicarme, vale? Estaba\n"
	.string "muy oscuro y casi no se veía.$"

Route212_North_Text_DylanIntro::
	.string "¡Disfrutemos de un intenso combate\n"
	.string "con este frío nocturno! ¡Qué fresco!$"

Route212_North_EventScript_Caleb::
	trainerbattle_single TRAINER_JUSTIN_SINNOH, Route212_North_Text_CalebIntro, Route212_North_Text_CalebDefeat
	msgbox Route212_North_Text_CalebPost, MSGBOX_AUTOCLOSE
	end

Route212_North_Text_CalebPost::
	.string "¡Eres demasiado fuerte! ¡Estoy en\n"
	.string "un buen lío!$"

Route212_North_Text_CalebDefeat::
	.string "¡Menudo problema! ¡Agente necesita\n"
	.string "refuerzos!$"

Route212_North_Text_CalebIntro::
	.string "Haya problemas o no, o se hayan\n"
	.string "cometido delitos o no, yo salgo\l"
	.string "a patrullar igualmente.$"

Route212_North_EventScript_PtNpc1::
	msgbox Route212_North_Text_PtNpc1, MSGBOX_NPC
	end

Route212_North_Text_PtNpc1::
	.string "El Sr. Fortuny, de la Mansión\n"
	.string "Pokémon, espera recibir visitas.\p"
	.string "Seguro que puede esperar tanto\n"
	.string "porque quiere presumir de algo.$"

Route212_North_EventScript_PtNpc2::
	msgbox Route212_North_Text_PtNpc2, MSGBOX_NPC
	end

Route212_North_Text_PtNpc2::
	.string "Hay árboles buenos que puedes untar\n"
	.string "con MIEL y otros que no.\p"
	.string "Si quieres atraer Pokémon raros,\n"
	.string "tienes que buscar un buen árbol.$"

Route212_North_EventScript_SNHoneyTree::
	lock
	setvar VAR_0x8004, 9
	special SinnohHoneyState
	goto_if_eq VAR_RESULT, 0, Route212_North_EventScript_SNHoneyTree_Fresh
	goto_if_eq VAR_RESULT, 2, Route212_North_EventScript_SNHoneyTree_Battle
	msgbox SN_HoneyTree_Text_Wait, MSGBOX_DEFAULT
	release
	end

Route212_North_EventScript_SNHoneyTree_Battle::
	setvar VAR_0x8004, 9
	special SinnohHoneyClear
	setwildbattle SPECIES_WURMPLE, 5
	special SinnohHoneyTreeMon
	msgbox SN_HoneyTree_Text_Mon, MSGBOX_DEFAULT
	closemessage
	dowildbattle
	release
	end

Route212_North_EventScript_SNHoneyTree_End::
	release
	end

Route212_North_EventScript_SNHoneyTree_Fresh::
	msgbox SN_HoneyTree_Text_Scent, MSGBOX_DEFAULT
	checkitem ITEM_HONEY
	goto_if_eq VAR_RESULT, FALSE, Route212_North_EventScript_SNHoneyTree_End
	msgbox SN_HoneyTree_Text_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route212_North_EventScript_SNHoneyTree_End
	removeitem ITEM_HONEY
	setvar VAR_0x8004, 9
	special SinnohHoneySlather
	msgbox SN_HoneyTree_Text_Done, MSGBOX_DEFAULT
	goto Route212_North_EventScript_SNHoneyTree_End

Route212_North_EventScript_PtSign1::
	msgbox Route212_North_Text_PtSign1, MSGBOX_SIGN
	end

Route212_North_Text_PtSign1::
	.string "Ruta 212 - Ciudad Corazón$"

Route212_North_EventScript_PtSign2::
	msgbox Route212_North_Text_PtSign2, MSGBOX_SIGN
	end

Route212_North_Text_PtSign2::
	.string "Mansión POKéMON\n"
	.string "¡Ven a contemplar nuestros POKéMON!$"

Route212_North_EventScript_PtSign3::
	msgbox Route212_North_Text_PtSign3, MSGBOX_SIGN
	end

Route212_North_Text_PtSign3::
	.string "Consejos para ENTRENADORES:\n"
	.string "Pulsa SELECT para ordenar objetos\l"
	.string "de la Mochila.$"
