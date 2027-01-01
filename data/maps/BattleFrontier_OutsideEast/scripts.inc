BattleFrontier_OutsideEast_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, BattleFrontier_OutsideEast_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, BattleFrontier_OutsideEast_OnTransition
	.byte 0

BattleFrontier_OutsideEast_OnResume:
	call_if_set FLAG_SYS_CTRL_OBJ_DELETE, BattleFrontier_OutsideEast_EventScript_TryRemoveSudowoodo
	end

BattleFrontier_OutsideEast_EventScript_TryRemoveSudowoodo::
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_ne VAR_RESULT, B_OUTCOME_CAUGHT, Common_EventScript_NopReturn
	removeobject VAR_LAST_TALKED
	return

BattleFrontier_OutsideEast_OnTransition:
	setvar VAR_BRAVO_TRAINER_BATTLE_TOWER_ON, 0
	setflag FLAG_HIDE_BATTLE_TOWER_REPORTER
	call_if_unset FLAG_DEFEATED_SUDOWOODO, BattleFrontier_OutsideEast_EventScript_ShowSudowoodo
	end

BattleFrontier_OutsideEast_EventScript_ShowSudowoodo::
	clearflag FLAG_HIDE_BATTLE_FRONTIER_SUDOWOODO
	return

BattleFrontier_OutsideEast_EventScript_BattleTowerSign::
	msgbox BattleFrontier_OutsideEast_Text_BattleTowerSign, MSGBOX_SIGN
	end

BattleFrontier_OutsideEast_EventScript_BattlePalaceSign::
	msgbox BattleFrontier_OutsideEast_Text_BattlePalaceSign, MSGBOX_SIGN
	end

BattleFrontier_OutsideEast_EventScript_BattleArenaSign::
	msgbox BattleFrontier_OutsideEast_Text_BattleArenaSign, MSGBOX_SIGN
	end

BattleFrontier_OutsideEast_EventScript_BattlePyramidSign::
	msgbox BattleFrontier_OutsideEast_Text_BattlePyramidSign, MSGBOX_SIGN
	end

BattleFrontier_OutsideEast_EventScript_NinjaBoy::
	msgbox BattleFrontier_OutsideEast_Text_BattleTowerFeelsSpecial, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Man1::
	msgbox BattleFrontier_OutsideEast_Text_ConquerLeagueAndFrontier, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Hiker::
	msgbox BattleFrontier_OutsideEast_Text_PyramidTooHarsh, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_HexManiac::
	msgbox BattleFrontier_OutsideEast_Text_ThriveInDarkness, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_BlackBelt1::
	msgbox BattleFrontier_OutsideEast_Text_PutTogetherUltimateTeam, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Cook::
	lock
	msgbox BattleFrontier_OutsideEast_Text_BelieveInYouBuddy, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideEast_EventScript_Zigzagoon::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ZIGZAGOON, CRY_MODE_NORMAL
	msgbox BattleFrontier_OutsideEast_Text_ZigzagoonLooksVacant, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BattleFrontier_OutsideEast_EventScript_RichBoy::
	msgbox BattleFrontier_OutsideEast_Text_PeopleCallMeBusybody, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_ExpertF::
	msgbox BattleFrontier_OutsideEast_Text_OnceBeatGymLeader, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_TriathleteF::
	msgbox BattleFrontier_OutsideEast_Text_FastOnBikeAndBattles, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Twin::
	msgbox BattleFrontier_OutsideEast_Text_BetterThanDaddyAtPokemon, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Man2::
	lock
	msgbox BattleFrontier_OutsideEast_Text_GoRackUpSomeWinsForDaddy, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideEast_EventScript_TriathleteM::
	msgbox BattleFrontier_OutsideEast_Text_DidScottBringYouHere, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Sudowoodo::
	lock
	faceplayer
	waitse
	playse SE_SUDOWOODO_SHAKE
	applymovement LOCALID_FRONTIER_SUDOWOODO, BattleFrontier_OutsideEast_Movement_SudowoodoShake
	waitmovement 0
	release
	end

BattleFrontier_OutsideEast_EventScript_WaterSudowoodo::
	lock
	faceplayer
	special DoWateringBerryTreeAnim
	waitse
	playse SE_SUDOWOODO_SHAKE
	applymovement LOCALID_FRONTIER_SUDOWOODO, BattleFrontier_OutsideEast_Movement_SudowoodoShake
	waitmovement 0
	msgbox gText_Sudowoodo_Attacked, MSGBOX_DEFAULT
	closemessage
	waitse
	playmoncry SPECIES_SUDOWOODO, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	setvar VAR_LAST_TALKED, LOCALID_FRONTIER_SUDOWOODO
	setwildbattle SPECIES_SUDOWOODO, 40
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	dowildbattle
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_WON, BattleFrontier_OutsideEast_EventScript_DefeatedSudowoodo
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, BattleFrontier_OutsideEast_EventScript_DefeatedSudowoodo
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, BattleFrontier_OutsideEast_EventScript_DefeatedSudowoodo
	setflag FLAG_DEFEATED_SUDOWOODO
	release
	end

BattleFrontier_OutsideEast_EventScript_DefeatedSudowoodo::
	setflag FLAG_DEFEATED_SUDOWOODO
	goto Common_EventScript_RemoveStaticPokemon
	end

BattleFrontier_OutsideEast_Movement_SudowoodoShake:
	face_right
	delay_8
	face_down
	delay_8
	face_left
	delay_8
	face_down
	delay_8
	face_right
	delay_8
	face_down
	delay_8
	face_left
	delay_8
	face_down
	step_end

BattleFrontier_OutsideEast_EventScript_Maniac1::
	msgbox BattleFrontier_OutsideEast_Text_HeardPrettyGirlAtBattleArena, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Girl::
	msgbox BattleFrontier_OutsideEast_Text_SometimesImportantOldManInThere, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_PsychicM::
	msgbox BattleFrontier_OutsideEast_Text_LegendOfBattlePyramid, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Man3::
	msgbox BattleFrontier_OutsideEast_Text_GotWipedOut, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Woman1::
	msgbox BattleFrontier_OutsideEast_Text_ToughTrainerInBattleTower, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Woman2::
	msgbox BattleFrontier_OutsideEast_Text_EnoughBattlePointsForDoll, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_BlackBelt2::
	msgbox BattleFrontier_OutsideEast_Text_LikeToHaveNameRecordedHere, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Maniac2::
	lock
	msgbox BattleFrontier_OutsideEast_Text_CanDoAnythingWithYou, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideEast_EventScript_Woman3::
	lock
	msgbox BattleFrontier_OutsideEast_Text_PowerOfOurLoveWillOvercome, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideEast_EventScript_RankingHallSign::
	msgbox BattleFrontier_OutsideEast_Text_RankingHallSign, MSGBOX_SIGN
	end

BattleFrontier_OutsideEast_EventScript_ExchangeCornerSign::
	msgbox BattleFrontier_OutsideEast_Text_ExchangeCornerSign, MSGBOX_SIGN
	end

BattleFrontier_OutsideEast_EventScript_Gentleman::
	msgbox BattleFrontier_OutsideEast_Text_FrontierNotExclusivelyForToughTrainers, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_OldWoman::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_SUDOWOODO, BattleFrontier_OutsideEast_EventScript_OldWomanSudowoodoGone
	msgbox BattleFrontier_OutsideEast_Text_OddTreeHereSeemsToWiggle, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideEast_EventScript_OldWomanSudowoodoGone::
	msgbox BattleFrontier_OutsideEast_Text_OnceAnOddTreePastHere, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideEast_EventScript_Camper::
	msgbox BattleFrontier_OutsideEast_Text_StickyMonWithLongTail, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_Text_BattleTowerSign:
	.string "¡Esta es la Torre Batalla!\n"
	.string "¡Mantén la racha de victorias como\l"
	.string "el ENTRENADOR más duro!$"

BattleFrontier_OutsideEast_Text_BattlePalaceSign:
	.string "¡Este es el Palacio Batalla!\n"
	.string "¡Atento a los combates POKéMON!$"

BattleFrontier_OutsideEast_Text_BattleArenaSign:
	.string "¡Este es el Dojo Batalla!\n"
	.string "¡Que se reúnan los equipos más\l"
	.string "duros!$"

BattleFrontier_OutsideEast_Text_BattlePyramidSign:
	.string "¡Esta es la Pirámide Batalla!\n"
	.string "¡Avanza en el desafío de combate!$"

BattleFrontier_OutsideEast_Text_RankingHallSign:
	.string "SALA DE CLASIFICACIÓN\n"
	.string "del Frente de Batalla\l"
	.string "¡Ve a por nuevas marcas!$"

BattleFrontier_OutsideEast_Text_ExchangeCornerSign:
	.string "SERVICIO DE CAMBIO DE PUNTOS\n"
	.string "DE BATALLA\l"
	.string "¡Canjea tus Puntos de Batalla!$"

BattleFrontier_OutsideEast_Text_BattleTowerFeelsSpecial:
	.string "¡Guau!\n"
	.string "¡Es enorme!\p"
	.string "La Torre Batalla parece especial.\n"
	.string "Es distinta a las demás.$"

BattleFrontier_OutsideEast_Text_ConquerLeagueAndFrontier:
	.string "Mi gran ambición es conquistar el\n"
	.string "Frente de Batalla y la LIGA Pokémon.\p"
	.string "Y si mi sueño se cumple…\p"
	.string "¡Le… le voy a pedir a mi vecina\n"
	.string "Mimi que sea mi amiga!$"

BattleFrontier_OutsideEast_Text_PyramidTooHarsh:
	.string "¡La Pirámide Batalla es muy dura!\n"
	.string "¡No consigo llegar a la cima!\p"
	.string "Ya no sé qué hacer, igual puedo\n"
	.string "escalar por fuera…$"

BattleFrontier_OutsideEast_Text_ThriveInDarkness:
	.string "Me crezco en la oscuridad…\n"
	.string "Sí… ¿Qué está a mi altura?\l"
	.string "Nada menos que la Pirámide Batalla…\p"
	.string "¿Qué dices a vagar en tinieblas\n"
	.string "y en la más absoluta desesperación?$"

BattleFrontier_OutsideEast_Text_PutTogetherUltimateTeam:
	.string "Llevo una semana sin dormir, ¡pero\n"
	.string "he reunido al equipo definitivo!\p"
	.string "En serio, no me veo perdiendo.\n"
	.string "¡Vamos a arrasar en el Dojo Batalla!$"

BattleFrontier_OutsideEast_Text_DidScottBringYouHere:
	.string "¿A ti también te trajo Treto?\n"
	.string "¿Qué pasa con ese tipo?\p"
	.string "Parece que sabe reconocer a los\n"
	.string "Entrenadores con talento, pero…\p"
	.string "Nunca lo he visto combatir en\n"
	.string "persona.$"

BattleFrontier_OutsideEast_Text_BelieveInYouBuddy:
	.string "¡Zigg!\n"
	.string "¡Confío en ti, amiguito!\p"
	.string "¡Si ganas, te prepararé todas las\n"
	.string "golosinas que más te gusten, Zigg!$"

BattleFrontier_OutsideEast_Text_ZigzagoonLooksVacant:
	.string "Zigzagoon tiene la mirada perdida…$"

BattleFrontier_OutsideEast_Text_PeopleCallMeBusybody:
	.string "Me llaman metomentodo, pero no\n"
	.string "puedo evitarlo.\p"
	.string "¡Llevas la gorra torcida!\n"
	.string "¡Oh, no, basura en el suelo!\l"
	.string "¡Uy, ya casi es la hora de cenar!\p"
	.string "No sé si aguantaré mirando sin más\n"
	.string "en el Palacio Batalla…$"

BattleFrontier_OutsideEast_Text_OnceBeatGymLeader:
	.string "Puede que ahora no impresione mucho,\n"
	.string "pero una vez vencí a un Líder de\l"
	.string "Gimnasio.\p"
	.string "Quién sabe, quizá debería volver\n"
	.string "a intentarlo.$"

BattleFrontier_OutsideEast_Text_FastOnBikeAndBattles:
	.string "Soy rápido con mi BICI, y también\n"
	.string "en mi forma de combatir.\p"
	.string "¡Gano los combates en un abrir y\n"
	.string "cerrar de ojos!$"

BattleFrontier_OutsideEast_Text_BetterThanDaddyAtPokemon:
	.string "Soy mejor que mi papá con los\n"
	.string "Pokémon.$"

BattleFrontier_OutsideEast_Text_GoRackUpSomeWinsForDaddy:
	.string "¡Vamos, mi pequeñina!\n"
	.string "¡Consigue unas victorias para papá!\p"
	.string "¡Eres igualita a tu madre, así\n"
	.string "que vas a arrasar!$"

BattleFrontier_OutsideEast_Text_HeardPrettyGirlAtBattleArena:
	.string "No fue fácil llegar hasta aquí,\n"
	.string "pero me habían hablado de una chica\l"
	.string "preciosa en el Dojo Batalla.\p"
	.string "¿Y sabes lo que me encontré en\n"
	.string "su lugar?\p"
	.string "¡Una panda de artistas marciales\n"
	.string "sudorosos, apestosos y brutos!$"

BattleFrontier_OutsideEast_Text_SometimesImportantOldManInThere:
	.string "A veces veo entrar ahí a un señor\n"
	.string "mayor con pinta de importante.\p"
	.string "Tiene unos Pokémon impresionantes,\n"
	.string "aunque parece muy amable.$"

BattleFrontier_OutsideEast_Text_LegendOfBattlePyramid:
	.string "¿La conoces?\n"
	.string "¿La leyenda de la Pirámide Batalla?\p"
	.string "Cuando un Entrenador confiado\n"
	.string "alcance la cúspide dorada,\l"
	.string "aparecerá un hombre entre hombres.\p"
	.string "¿Que no conoces esa leyenda?\n"
	.string "¡Pues claro que no!\l"
	.string "¡Me la acabo de inventar!\p"
	.string "¿Que qué significa?\n"
	.string "¡Eso, amigo mío, no sabría decirlo!$"

BattleFrontier_OutsideEast_Text_GotWipedOut:
	.string "¡Jolín, qué fuerte!\n"
	.string "¡No había perdido nunca hasta ahora!\p"
	.string "¡Pero me han barrido sin piedad\n"
	.string "alguna!\p"
	.string "¡Y encima me dicen que no tengo\n"
	.string "talento! ¡Será posible!$"

BattleFrontier_OutsideEast_Text_ToughTrainerInBattleTower:
	.string "Este chico se topó con un\n"
	.string "Entrenador durísimo durante su\l"
	.string "desafío en la TORRE Batalla.\p"
	.string "Y míralo ahora…\p"
	.string "Ten mucho cuidado si algún día\n"
	.string "decides ir a la Torre Batalla.$"

BattleFrontier_OutsideEast_Text_EnoughBattlePointsForDoll:
	.string "¡Bien!\n"
	.string "¡Por fin tengo suficientes Puntos\l"
	.string "de Batalla!\p"
	.string "¡Creo que voy a canjearlos por otro\n"
	.string "MUÑECO gigante de peluche!$"

BattleFrontier_OutsideEast_Text_LikeToHaveNameRecordedHere:
	.string "¡Ah, vale, claro!\n"
	.string "¡Así que esta es la SALA DE\l"
	.string "CLASIFICACIÓN!\p"
	.string "Me gustaría pasar a la historia\n"
	.string "como un supercampeón y dejar aquí\l"
	.string "mi nombre para la posteridad.$"

BattleFrontier_OutsideEast_Text_CanDoAnythingWithYou:
	.string "Contigo a mi lado, puedo con todo.$"

BattleFrontier_OutsideEast_Text_PowerOfOurLoveWillOvercome:
	.string "¡Oh, cariño, eres tan maravilloso!\p"
	.string "¡Ay, ya no puedo esperar más!\p"
	.string "¡Vamos a una SALA de Combate\n"
	.string "Múltiple ahora mismo!\p"
	.string "Si entramos juntos al SALÓN de\n"
	.string "combate, la fuerza de nuestro amor\l"
	.string "superará a cualquiera.\p"
	.string "¡Ante nosotros, cariño, todos\n"
	.string "caerán como fichas de dominó!$"

BattleFrontier_OutsideEast_Text_FrontierNotExclusivelyForToughTrainers:
	.string "El Frente de Batalla no es solo\n"
	.string "para Entrenadores duros.\p"
	.string "Parece que han invitado a mucha\n"
	.string "gente con dotes especiales.\p"
	.string "Ese tal Treto…\p"
	.string "Quizá construyó este lugar con un\n"
	.string "objetivo mayor…$"

BattleFrontier_OutsideEast_Text_OddTreeHereSeemsToWiggle:
	.string "Disculpa, joven.\n"
	.string "¿Tienes buena vista?\p"
	.string "Más allá hay un árbol extraño que,\n"
	.string "a mis ojos cansados, parece moverse.$"

BattleFrontier_OutsideEast_Text_OnceAnOddTreePastHere:
	.string "Disculpa, joven.\n"
	.string "¿Tienes buena memoria?\p"
	.string "Tengo la sensación de que antes\n"
	.string "había un árbol extraño más allá.$"

BattleFrontier_OutsideEast_Text_StickyMonWithLongTail:
	.string "¡Yo…\n"
	.string "lo vi!\p"
	.string "¡Más adelante había un Pokémon como\n"
	.string "pegajoso con una cola larga!\p"
	.string "¡Estaba escondido bajo una roca y\n"
	.string "no dejaba de mirarme fijamente!$"
