MeteorFalls_1F_2R_MapScripts::
	.byte 0

MeteorFalls_1F_2R_EventScript_Nicolas::
	trainerbattle_single TRAINER_NICOLAS_1, MeteorFalls_1F_2R_Text_NicolasIntro, MeteorFalls_1F_2R_Text_NicolasDefeat, MeteorFalls_1F_2R_EventScript_RegisterNicolas
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, MeteorFalls_1F_2R_EventScript_RematchNicolas
	msgbox MeteorFalls_1F_2R_Text_NicolasPostBattle, MSGBOX_DEFAULT
	release
	end

MeteorFalls_1F_2R_EventScript_RegisterNicolas::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox MeteorFalls_1F_2R_Text_NicolasRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_NICOLAS_1
	release
	end

MeteorFalls_1F_2R_EventScript_RematchNicolas::
	trainerbattle_rematch TRAINER_NICOLAS_1, MeteorFalls_1F_2R_Text_NicolasRematchIntro, MeteorFalls_1F_2R_Text_NicolasRematchDefeat
	msgbox MeteorFalls_1F_2R_Text_NicolasPostRematch, MSGBOX_AUTOCLOSE
	end

MeteorFalls_1F_2R_EventScript_John::
	trainerbattle_double TRAINER_JOHN_AND_JAY_1, MeteorFalls_1F_2R_Text_JohnIntro, MeteorFalls_1F_2R_Text_JohnDefeat, MeteorFalls_1F_2R_Text_JohnNotEnoughMons, MeteorFalls_1F_2R_EventScript_RegisterJohn
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, MeteorFalls_1F_2R_EventScript_RematchJohn
	msgbox MeteorFalls_1F_2R_Text_JohnPostBattle, MSGBOX_DEFAULT
	release
	end

MeteorFalls_1F_2R_EventScript_RegisterJohn::
	msgbox MeteorFalls_1F_2R_Text_JohnRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_JOHN_AND_JAY_1
	release
	end

MeteorFalls_1F_2R_EventScript_RematchJohn::
	trainerbattle_rematch_double TRAINER_JOHN_AND_JAY_1, MeteorFalls_1F_2R_Text_JohnRematchIntro, MeteorFalls_1F_2R_Text_JohnRematchDefeat, MeteorFalls_1F_2R_Text_JohnRematchNotEnoughMons
	msgbox MeteorFalls_1F_2R_Text_JohnPostRematch, MSGBOX_AUTOCLOSE
	end

MeteorFalls_1F_2R_EventScript_Jay::
	trainerbattle_double TRAINER_JOHN_AND_JAY_1, MeteorFalls_1F_2R_Text_JayIntro, MeteorFalls_1F_2R_Text_JayDefeat, MeteorFalls_1F_2R_Text_JayNotEnoughMons, MeteorFalls_1F_2R_EventScript_RegisterJay
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, MeteorFalls_1F_2R_EventScript_RematchJay
	msgbox MeteorFalls_1F_2R_Text_JayPostBattle, MSGBOX_DEFAULT
	release
	end

MeteorFalls_1F_2R_EventScript_RegisterJay::
	msgbox MeteorFalls_1F_2R_Text_JohnRegister, MSGBOX_DEFAULT  @ John speaks for both during register
	register_matchcall TRAINER_JOHN_AND_JAY_1
	release
	end

MeteorFalls_1F_2R_EventScript_RematchJay::
	trainerbattle_rematch_double TRAINER_JOHN_AND_JAY_1, MeteorFalls_1F_2R_Text_JayRematchIntro, MeteorFalls_1F_2R_Text_JayRematchDefeat, MeteorFalls_1F_2R_Text_JayRematchNotEnoughMons
	msgbox MeteorFalls_1F_2R_Text_JayPostRematch, MSGBOX_AUTOCLOSE
	end

MeteorFalls_1F_2R_Text_NicolasIntro:
	.string "Aquí entrenamos los especialistas\n"
	.string "en tipo DRAGÓN.\p"
	.string "Hasta el Campeón viene por aquí.\n"
	.string "¿Ves ahora lo especial que es?$"

MeteorFalls_1F_2R_Text_NicolasDefeat:
	.string "¡Arg!\n"
	.string "¡No esperaba que fueras tan fuerte!$"

MeteorFalls_1F_2R_Text_NicolasPostBattle:
	.string "El camino aún es largo y duro.\p"
	.string "¿Cuándo llegaremos mis Pokémon y yo\n"
	.string "a ser los mejores?$"

MeteorFalls_1F_2R_Text_NicolasRegister:
	.string "Quiero saber más de tu fuerza.\n"
	.string "Déjame registrarte en mi PokéNav.$"

MeteorFalls_1F_2R_Text_NicolasRematchIntro:
	.string "Desde que nos vimos, hemos entrenado\n"
	.string "duro para ser el número uno.\p"
	.string "¡Ayúdanos a comprobar cuánto hemos\n"
	.string "mejorado!$"

MeteorFalls_1F_2R_Text_NicolasRematchDefeat:
	.string "¡Arg!\n"
	.string "¡No esperaba que fueras tan fuerte!$"

MeteorFalls_1F_2R_Text_NicolasPostRematch:
	.string "Se nota que no has dejado de\n"
	.string "entrenar a tus Pokémon.\p"
	.string "Mientras sigas siendo fuerte,\n"
	.string "¡yo también podré mejorar!$"

MeteorFalls_1F_2R_Text_JohnIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}John:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Siempre hemos combatido juntos\n"
	.string "en pareja con nuestros Pokémon.\l"
	.string "Confiamos plenamente en nosotros.$"

MeteorFalls_1F_2R_Text_JohnDefeat:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}John:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Vaya por Dios.\n"
	.string "Hemos perdido, querida esposa.$"

MeteorFalls_1F_2R_Text_JohnPostBattle:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}John:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Llevamos casados\n"
	.string "cincuenta años.\p"
	.string "Ahora que lo pienso, aún no he\n"
	.string "logrado vencer a mi mujer en combate.$"

MeteorFalls_1F_2R_Text_JohnNotEnoughMons:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}John:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Vaya, vaya, ¡qué joven\n"
	.string "entrenador!\p"
	.string "¿Quieres combatir con nosotros?\n"
	.string "Si es así, vuelve con más Pokémon.$"

MeteorFalls_1F_2R_Text_JohnRegister:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}John:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Joven, si surge la ocasión,\n"
	.string "¿volverás a combatir con nosotros?$"

MeteorFalls_1F_2R_Text_JayIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Jay:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Llevamos casados cincuenta\n"
	.string "años.\p"
	.string "El vínculo que nos une como pareja\n"
	.string "jamás podrá romperse.$"

MeteorFalls_1F_2R_Text_JayDefeat:
	.string "Jay: Ay, cielo.\n"
	.string "Hemos perdido, querido esposo.$"

MeteorFalls_1F_2R_Text_JayPostBattle:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Jay:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Cincuenta años de matrimonio…\p"
	.string "Si alguna vez discutíamos, siempre\n"
	.string "lo resolvíamos con un combate…$"

MeteorFalls_1F_2R_Text_JayNotEnoughMons:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Jay:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Vaya, vaya, ¿no eres un\n"
	.string "entrenador muy joven?\p"
	.string "Si te apetece combatir contra\n"
	.string "nosotros, vuelve con más Pokémon.$"

MeteorFalls_1F_2R_Text_JohnRematchIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}John:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Siempre hemos combatido\n"
	.string "juntos en los combates Pokémon.\l"
	.string "Confiamos plenamente en nosotros.$"

MeteorFalls_1F_2R_Text_JohnRematchDefeat:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}John:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Vaya por Dios.\n"
	.string "Hemos perdido, querida esposa.$"

MeteorFalls_1F_2R_Text_JohnPostRematch:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}John:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Casados cincuenta años…\p"
	.string "Si lo pienso bien, mi mujer y yo\n"
	.string "hemos combatido día tras día…$"

MeteorFalls_1F_2R_Text_JohnRematchNotEnoughMons:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}John:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Vaya, vaya, ¡qué joven\n"
	.string "entrenador!\p"
	.string "¿Quieres combatir con nosotros?\n"
	.string "Si es así, vuelve con más Pokémon.$"

MeteorFalls_1F_2R_Text_JayRematchIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Jay:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Llevamos casados cincuenta\n"
	.string "años.\p"
	.string "Nos hemos apoyado todo este tiempo.\n"
	.string "Juntos nos hemos hecho fuertes.$"

MeteorFalls_1F_2R_Text_JayRematchDefeat:
	.string "Jay: Ay, cielo.\n"
	.string "Hemos perdido, querido esposo.$"

MeteorFalls_1F_2R_Text_JayPostRematch:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Jay:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Cincuenta años de matrimonio…\n"
	.string "Han pasado tantas cosas.\p"
	.string "Espero que sigamos creando\n"
	.string "recuerdos felices juntos.$"

MeteorFalls_1F_2R_Text_JayRematchNotEnoughMons:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Jay:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Vaya, vaya, ¿no eres un\n"
	.string "entrenador muy joven?\p"
	.string "Si te apetece combatir contra\n"
	.string "nosotros, vuelve con más Pokémon.$"

