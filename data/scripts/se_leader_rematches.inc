@ Super Emerald: Match Call rematches of the Gym Leaders of Kanto, Johto and Sinnoh and of the
@ Trial Captains and the Kahuna of the Sevii Islands (see tools/sfr/se/gen_se_leader_rematches.py).
@ Their scripts jump here when SE_TrainerWantsRematch says they want a rematch.

SE_EventScript_LeaderRematch_BROCK::
	trainerbattle_rematch TRAINER_LEADER_BROCK, SE_Text_LeaderRematchIntro_BROCK, SE_Text_LeaderRematchDefeat_BROCK
	release
	end

SE_Text_LeaderRematchIntro_BROCK:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Brock:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡{PLAYER}! ¡Has vuelto!\p"
	.string "Mis Pokémon duros como la roca han\n"
	.string "entrenado más que nunca.\p"
	.string "¡Vamos a probarlos!$"

SE_Text_LeaderRematchDefeat_BROCK:
	.string "Mi defensa se ha desmoronado…\n"
	.string "¡Sigues siendo imbatible!$"

SE_EventScript_LeaderRematch_MISTY::
	trainerbattle_rematch TRAINER_LEADER_MISTY, SE_Text_LeaderRematchIntro_MISTY, SE_Text_LeaderRematchDefeat_MISTY
	release
	end

SE_Text_LeaderRematchIntro_MISTY:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Misty:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Oh, eres tú! ¡Qué buen\n"
	.string "momento!\p"
	.string "He entrenado Pokémon de tipo Agua\n"
	.string "de todo el mundo.\p"
	.string "¡Prepárate para el chapuzón!$"

SE_Text_LeaderRematchDefeat_MISTY:
	.string "¡Sigues siendo demasiado fuerte!$"

SE_EventScript_LeaderRematch_LT_SURGE::
	trainerbattle_rematch TRAINER_LEADER_LT_SURGE, SE_Text_LeaderRematchIntro_LT_SURGE, SE_Text_LeaderRematchDefeat_LT_SURGE
	release
	end

SE_Text_LeaderRematchIntro_LT_SURGE:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lt. Surge:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Eh, Campeón!\n"
	.string "¿Listo para otro asalto?\p"
	.string "¡Mis tropas Eléctricas están más\n"
	.string "cargadas que nunca! ¡Al ataque!$"

SE_Text_LeaderRematchDefeat_LT_SURGE:
	.string "¡Uau! ¡Nos has dado una descarga!$"

SE_EventScript_LeaderRematch_ERIKA::
	trainerbattle_rematch TRAINER_LEADER_ERIKA, SE_Text_LeaderRematchIntro_ERIKA, SE_Text_LeaderRematchDefeat_ERIKA
	release
	end

SE_Text_LeaderRematchIntro_ERIKA:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Erika:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oh, bienvenido de nuevo…\p"
	.string "Mi jardín ha florecido con flores\n"
	.string "de muchas tierras.\p"
	.string "Por favor, permíteme enseñártelas.$"

SE_Text_LeaderRematchDefeat_ERIKA:
	.string "Oh, vaya… Espléndido, como siempre.$"

SE_EventScript_LeaderRematch_KOGA::
	trainerbattle_rematch TRAINER_LEADER_KOGA, SE_Text_LeaderRematchIntro_KOGA, SE_Text_LeaderRematchDefeat_KOGA
	release
	end

SE_Text_LeaderRematchIntro_KOGA:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Sachiko:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Fufufu… ¡El Campeón ha\n"
	.string "regresado!\p"
	.string "Mi padre me ha entrenado aún más.\n"
	.string "¡Enfréntate a mis nuevas técnicas!$"

SE_Text_LeaderRematchDefeat_KOGA:
	.string "Jumm… ¡Aún me queda mucho camino\n"
	.string "por recorrer!$"

SE_EventScript_LeaderRematch_SABRINA::
	trainerbattle_rematch TRAINER_LEADER_SABRINA, SE_Text_LeaderRematchIntro_SABRINA, SE_Text_LeaderRematchDefeat_SABRINA
	release
	end

SE_Text_LeaderRematchIntro_SABRINA:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Sabrina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Preví tu regreso.\p"
	.string "Mis poderes psíquicos son aún más\n"
	.string "fuertes. Combatamos.$"

SE_Text_LeaderRematchDefeat_SABRINA:
	.string "Ni siquiera mis visiones pudieron\n"
	.string "prever este resultado…$"

SE_EventScript_LeaderRematch_BLAINE::
	trainerbattle_rematch TRAINER_LEADER_BLAINE, SE_Text_LeaderRematchIntro_BLAINE, SE_Text_LeaderRematchDefeat_BLAINE
	release
	end

SE_Text_LeaderRematchIntro_BLAINE:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Blaine:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ja! ¡Ha vuelto el Campeón!\p"
	.string "¡Mis Pokémon arden con más fuerza\n"
	.string "que ningún volcán!\p"
	.string "¡Prepárate para quemarte!$"

SE_Text_LeaderRematchDefeat_BLAINE:
	.string "¡Me has apagado!\n"
	.string "¡Eres una verdadera llama, chaval!$"

SE_EventScript_LeaderRematch_GIOVANNI::
	trainerbattle_rematch TRAINER_LEADER_GIOVANNI, SE_Text_LeaderRematchIntro_GIOVANNI, SE_Text_LeaderRematchDefeat_GIOVANNI
	release
	end

SE_Text_LeaderRematchIntro_GIOVANNI:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Azul:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Así que has vuelto, ¿eh?\p"
	.string "Je. Yo también he estado entrenando.\n"
	.string "¡Veamos quién es más fuerte ahora!$"

SE_Text_LeaderRematchDefeat_GIOVANNI:
	.string "…Tch. Sigo sin poder ganarte.\n"
	.string "¡La próxima vez, seguro!$"

SE_EventScript_LeaderRematch_FALKNER::
	trainerbattle_rematch TRAINER_SE_LEADER_FALKNER, SE_Text_LeaderRematchIntro_FALKNER, SE_Text_LeaderRematchDefeat_FALKNER
	release
	end

SE_Text_LeaderRematchIntro_FALKNER:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Pegaso:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Mis aves y yo hemos volado\n"
	.string "más alto que nunca!\p"
	.string "¡Enfréntate a mi nuevo equipo!$"

SE_Text_LeaderRematchDefeat_FALKNER:
	.string "Mis aves… siguen sin bastar.$"

SE_EventScript_LeaderRematch_BUGSY::
	trainerbattle_rematch TRAINER_SE_LEADER_BUGSY, SE_Text_LeaderRematchIntro_BUGSY, SE_Text_LeaderRematchDefeat_BUGSY
	release
	end

SE_Text_LeaderRematchIntro_BUGSY:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Antón:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} He estudiado aún más a los\n"
	.string "Pokémon Bicho desde el combate.\p"
	.string "¡Déjame mostrarte mi investigación!$"

SE_Text_LeaderRematchDefeat_BUGSY:
	.string "¡Tu equipo es increíble!\n"
	.string "Tengo que estudiar más.$"

SE_EventScript_LeaderRematch_WHITNEY::
	trainerbattle_rematch TRAINER_SE_LEADER_WHITNEY, SE_Text_LeaderRematchIntro_WHITNEY, SE_Text_LeaderRematchDefeat_WHITNEY
	release
	end

SE_Text_LeaderRematchIntro_WHITNEY:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Blanca:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Esta vez no voy a llorar!\p"
	.string "¡Mi equipo es mucho más duro ahora!\n"
	.string "¡A combatir!$"

SE_Text_LeaderRematchDefeat_WHITNEY:
	.string "¡Buaa! …¡No, no estoy llorando!\n"
	.string "¡Ha sido divertido!$"

SE_EventScript_LeaderRematch_MORTY::
	trainerbattle_rematch TRAINER_SE_LEADER_MORTY, SE_Text_LeaderRematchIntro_MORTY, SE_Text_LeaderRematchDefeat_MORTY
	release
	end

SE_Text_LeaderRematchIntro_MORTY:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Morti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} He visto un nuevo futuro en\n"
	.string "mi entrenamiento.\p"
	.string "Combatamos una vez más.$"

SE_Text_LeaderRematchDefeat_MORTY:
	.string "Sigo sin ver más allá de ti.$"

SE_EventScript_LeaderRematch_CHUCK::
	trainerbattle_rematch TRAINER_SE_LEADER_CHUCK, SE_Text_LeaderRematchIntro_CHUCK, SE_Text_LeaderRematchDefeat_CHUCK
	release
	end

SE_Text_LeaderRematchIntro_CHUCK:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Aníbal:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Buajaja! ¡He entrenado bajo\n"
	.string "la cascada día y noche!\p"
	.string "¡Lucha conmigo otra vez!$"

SE_Text_LeaderRematchDefeat_CHUCK:
	.string "¡Jo! ¡Eres más fuerte que una\n"
	.string "cascada!$"

SE_EventScript_LeaderRematch_JASMINE::
	trainerbattle_rematch TRAINER_SE_LEADER_JASMINE, SE_Text_LeaderRematchIntro_JASMINE, SE_Text_LeaderRematchDefeat_JASMINE
	release
	end

SE_Text_LeaderRematchIntro_JASMINE:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Yasmina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Yo… también me he vuelto\n"
	.string "más fuerte, como el acero.\p"
	.string "Por favor, lucha conmigo otra vez.$"

SE_Text_LeaderRematchDefeat_JASMINE:
	.string "Eres fuerte de verdad…$"

SE_EventScript_LeaderRematch_PRYCE::
	trainerbattle_rematch TRAINER_SE_LEADER_PRYCE, SE_Text_LeaderRematchIntro_PRYCE, SE_Text_LeaderRematchDefeat_PRYCE
	release
	end

SE_Text_LeaderRematchIntro_PRYCE:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Fredo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Incluso un viejo sigue\n"
	.string "aprendiendo. Mi hielo es más frío.\p"
	.string "¡Enséñame tu fuego una vez más!$"

SE_Text_LeaderRematchDefeat_PRYCE:
	.string "Tu fuego ha derretido mi hielo.$"

SE_EventScript_LeaderRematch_CLAIR::
	trainerbattle_rematch TRAINER_SE_LEADER_CLAIR, SE_Text_LeaderRematchIntro_CLAIR, SE_Text_LeaderRematchDefeat_CLAIR
	release
	end

SE_Text_LeaderRematchIntro_CLAIR:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Débora:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡No volveré a perder ante ti!\p"
	.string "¡Mis dragones son aún más poderosos!\n"
	.string "¡Acepta mi desafío!$"

SE_Text_LeaderRematchDefeat_CLAIR:
	.string "…Lo admito. Eres un entrenador\n"
	.string "más fuerte.$"

SE_EventScript_LeaderRematch_ROARK::
	trainerbattle_rematch TRAINER_SE_LEADER_ROARK, SE_Text_LeaderRematchIntro_ROARK, SE_Text_LeaderRematchDefeat_ROARK
	release
	end

SE_Text_LeaderRematchIntro_ROARK:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Roco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Allá vamos! ¡Estos son mis\n"
	.string "Pokémon de Roca, mi gran orgullo!$"

SE_Text_LeaderRematchDefeat_ROARK:
	.string "…Perdimos el control.\n"
	.string "¡Eres duro como la roca madre!$"

SE_EventScript_LeaderRematch_GARDENIA::
	trainerbattle_rematch TRAINER_SE_LEADER_GARDENIA, SE_Text_LeaderRematchIntro_GARDENIA, SE_Text_LeaderRematchDefeat_GARDENIA
	release
	end

SE_Text_LeaderRematchIntro_GARDENIA:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Gardenia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Sí, eso es!\p"
	.string "¡Un combate te dice si alguien a\n"
	.string "quien no ves está en forma!$"

SE_Text_LeaderRematchDefeat_GARDENIA:
	.string "Ay… Mis Pokémon se marchitaron.\n"
	.string "¡Sigues siendo increíble!$"

SE_EventScript_LeaderRematch_MAYLENE::
	trainerbattle_rematch TRAINER_SE_LEADER_MAYLENE, SE_Text_LeaderRematchIntro_MAYLENE, SE_Text_LeaderRematchDefeat_MAYLENE
	release
	end

SE_Text_LeaderRematchIntro_MAYLENE:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Brega:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Vale! ¡Rei! Oh, ese es mi\n"
	.string "saludo antes de combatir.\p"
	.string "¡{PLAYER}, voy a darlo todo!$"

SE_Text_LeaderRematchDefeat_MAYLENE:
	.string "Lo he dado todo…\n"
	.string "¡Gracias por el combate!$"

SE_EventScript_LeaderRematch_WAKE::
	trainerbattle_rematch TRAINER_SE_LEADER_WAKE, SE_Text_LeaderRematchIntro_WAKE, SE_Text_LeaderRematchDefeat_WAKE
	release
	end

SE_Text_LeaderRematchIntro_WAKE:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Mananti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Mis Pokémon dominan nuevos\n"
	.string "ataques de tipo Agua!\p"
	.string "¡A ver cómo los aguantas!$"

SE_Text_LeaderRematchDefeat_WAKE:
	.string "¡Guajajaja! ¡Me has vuelto a\n"
	.string "arrastrar con la corriente!$"

SE_EventScript_LeaderRematch_FANTINA::
	trainerbattle_rematch TRAINER_SE_LEADER_FANTINA, SE_Text_LeaderRematchIntro_FANTINA, SE_Text_LeaderRematchDefeat_FANTINA
	release
	end

SE_Text_LeaderRematchIntro_FANTINA:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Fantina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ojojó! ¡Vienes a verme\n"
	.string "de nuevo!\p"
	.string "Mis Pokémon y yo hemos practicado.\n"
	.string "¡Ahora, a bailar!$"

SE_Text_LeaderRematchDefeat_FANTINA:
	.string "¡Non! ¡Sigues siendo demasiado\n"
	.string "fuerte!$"

SE_EventScript_LeaderRematch_BYRON::
	trainerbattle_rematch TRAINER_SE_LEADER_BYRON, SE_Text_LeaderRematchIntro_BYRON, SE_Text_LeaderRematchDefeat_BYRON
	release
	end

SE_Text_LeaderRematchIntro_BYRON:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Acerón:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Nos templamos y afilamos\n"
	.string "luchando contra los fuertes.\p"
	.string "¡Por nuestro duelo!$"

SE_Text_LeaderRematchDefeat_BYRON:
	.string "¡Buajajaja! ¡Espléndido!\n"
	.string "¡Te has templado muy bien!$"

SE_EventScript_LeaderRematch_CANDICE::
	trainerbattle_rematch TRAINER_SE_LEADER_CANDICE, SE_Text_LeaderRematchIntro_CANDICE, SE_Text_LeaderRematchDefeat_CANDICE
	release
	end

SE_Text_LeaderRematchIntro_CANDICE:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Inverna:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Esta vez Inverna resistirá\n"
	.string "a base de pura voluntad!$"

SE_Text_LeaderRematchDefeat_CANDICE:
	.string "¡Uau! ¡Mi voluntad no ha bastado!$"

SE_EventScript_LeaderRematch_VOLKNER::
	trainerbattle_rematch TRAINER_SE_LEADER_VOLKNER, SE_Text_LeaderRematchIntro_VOLKNER, SE_Text_LeaderRematchDefeat_VOLKNER
	release
	end

SE_Text_LeaderRematchIntro_VOLKNER:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lectro:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Sí! ¡Es electrizante esta\n"
	.string "sensación de expectación!\p"
	.string "¡Vamos! ¡Haremos saltar chispas!$"

SE_Text_LeaderRematchDefeat_VOLKNER:
	.string "…Je. ¡A esto lo llamo yo combatir!$"

SE_EventScript_LeaderRematch_MALLOW::
	trainerbattle_rematch TRAINER_CAPTAIN_MALLOW, SE_Text_LeaderRematchIntro_MALLOW, SE_Text_LeaderRematchDefeat_MALLOW
	release
	end

SE_Text_LeaderRematchIntro_MALLOW:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Lulú:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Alola de nuevo, {PLAYER}!\p"
	.string "¡He cocinado un equipo nuevo solo\n"
	.string "para ti! ¡A comer!$"

SE_Text_LeaderRematchDefeat_MALLOW:
	.string "¡Qué combate tan picante!$"

SE_EventScript_LeaderRematch_LANA::
	trainerbattle_rematch TRAINER_CAPTAIN_LANA, SE_Text_LeaderRematchIntro_LANA, SE_Text_LeaderRematchDefeat_LANA
	release
	end

SE_Text_LeaderRematchIntro_LANA:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Nereida:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oh, {PLAYER}. Hola…\p"
	.string "He pescado nuevas estrategias.\n"
	.string "¡Combatamos!$"

SE_Text_LeaderRematchDefeat_LANA:
	.string "Me has vuelto a pescar…$"

SE_EventScript_LeaderRematch_OLIVIA::
	trainerbattle_rematch TRAINER_KAHUNA_OLIVIA, SE_Text_LeaderRematchIntro_OLIVIA, SE_Text_LeaderRematchDefeat_OLIVIA
	release
	end

SE_Text_LeaderRematchIntro_OLIVIA:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Mayla:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿De vuelta en las islas?\n"
	.string "¡Estupendo!\p"
	.string "Mi equipo duro como la roca está\n"
	.string "listo. ¡A darle caña!$"

SE_Text_LeaderRematchDefeat_OLIVIA:
	.string "¡Ja! ¡Duro como una roca y aun\n"
	.string "así no ha bastado!$"

SE_EventScript_LeaderRematch_MINA::
	trainerbattle_rematch TRAINER_CAPTAIN_MINA, SE_Text_LeaderRematchIntro_MINA, SE_Text_LeaderRematchDefeat_MINA
	release
	end

SE_Text_LeaderRematchIntro_MINA:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Rika:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oh, tú otra vez. Qué bien.\p"
	.string "Mi equipo Hada necesita un modelo.\n"
	.string "¡Luchemos mientras dibujo!$"

SE_Text_LeaderRematchDefeat_MINA:
	.string "Bonitos colores…\n"
	.string "Pintaré este combate.$"

SE_EventScript_LeaderRematch_SOPHOCLES::
	trainerbattle_rematch TRAINER_CAPTAIN_SOPHOCLES, SE_Text_LeaderRematchIntro_SOPHOCLES, SE_Text_LeaderRematchDefeat_SOPHOCLES
	release
	end

SE_Text_LeaderRematchIntro_SOPHOCLES:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Chris:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡He mejorado todo mi equipo\n"
	.string "desde nuestro último combate!\p"
	.string "¡Hora de una nueva prueba!$"

SE_Text_LeaderRematchDefeat_SOPHOCLES:
	.string "¡Error, error!\n"
	.string "De vuelta al laboratorio…$"

SE_EventScript_LeaderRematch_ILIMA::
	trainerbattle_rematch TRAINER_CAPTAIN_ILIMA, SE_Text_LeaderRematchIntro_ILIMA, SE_Text_LeaderRematchDefeat_ILIMA
	release
	end

SE_Text_LeaderRematchIntro_ILIMA:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Liam:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ah, {PLAYER}! ¡Espléndido!\p"
	.string "Mis Pokémon Normal son de todo\n"
	.string "menos normales. ¡Empecemos!$"

SE_Text_LeaderRematchDefeat_ILIMA:
	.string "Espléndido… ¡Muy espléndido!$"

SE_EventScript_LeaderRematch_KIAWE::
	trainerbattle_rematch TRAINER_CAPTAIN_KIAWE, SE_Text_LeaderRematchIntro_KIAWE, SE_Text_LeaderRematchDefeat_KIAWE
	release
	end

SE_Text_LeaderRematchIntro_KIAWE:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Kiawe:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡El fuego de mi corazón arde\n"
	.string "con más intensidad que nunca!\p"
	.string "¡Luchemos, {PLAYER}!$"

SE_Text_LeaderRematchDefeat_KIAWE:
	.string "Tu fuego eclipsa al mío…$"

