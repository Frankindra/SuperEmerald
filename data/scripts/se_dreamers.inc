@ Fairy Tale Girl Alice on Route 120 and the Mysterious Sisters on Mt. Pyre.
@ Talk to either Hex Maniac Luna or Fairy Tale Girl Stella to start their Double Battle.

SE_EventScript_DreamerAlice::
	trainerbattle_single TRAINER_SE_DREAMER_ALICE, SE_Text_AliceIntro, SE_Text_AliceDefeat
	msgbox SE_Text_AlicePostBattle, MSGBOX_AUTOCLOSE
	end

SE_EventScript_MysteriousSisters::
	lock
	faceplayer
	goto_if_defeated TRAINER_SE_HEX_MANIAC_LUNA, SE_EventScript_MysteriousSistersAfter
	msgbox SE_Text_SistersIntro, MSGBOX_DEFAULT
	specialvar VAR_RESULT, CountPartyAliveNonEggMons
	goto_if_lt VAR_RESULT, 2, SE_EventScript_MysteriousSistersNeedTwo
	msgbox SE_Text_SistersIntro2, MSGBOX_DEFAULT
	closemessage
	trainerbattle_two_trainers TRAINER_SE_HEX_MANIAC_LUNA, SE_Text_LunaDefeat, TRAINER_SE_DREAMER_STELLA, SE_Text_StellaDefeat
SE_EventScript_MysteriousSistersAfter::
	msgbox SE_Text_SistersAfter, MSGBOX_DEFAULT
	release
	end

SE_EventScript_MysteriousSistersNeedTwo::
	msgbox SE_Text_SistersNeedTwo, MSGBOX_DEFAULT
	release
	end

SE_Text_AliceIntro:
	.string "Soñé con una chica de vestido\n"
	.string "rosa luchando en este camino…\p"
	.string "¡Espera, soy yo! ¡A combatir!$"

SE_Text_AliceDefeat:
	.string "¿Sigo soñando?$"

SE_Text_AlicePostBattle:
	.string "Cuando pierdo, vuelvo a dormir\n"
	.string "y sueño que gano.$"

SE_Text_SistersIntro:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Luna:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Je, je… Los espíritus del\n"
	.string "monte nos dijeron que vendrías.\p"
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Stella:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Y yo te vi en sueños\n"
	.string "anoche! ¡Somos las\l"
	.string "Hermanas Misteriosas!$"

SE_Text_SistersIntro2:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Luna:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Vemos el sueño de quién\n"
	.string "se hace realidad?$"

SE_Text_SistersNeedTwo:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Stella:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oh… Los espíritus dicen\n"
	.string "que necesitas dos Pokémon\l"
	.string "para enfrentarte a ambas.$"

SE_Text_LunaDefeat:
	.string "¿Los espíritus… se equivocaron?$"

SE_Text_StellaDefeat:
	.string "Esto no salía en mi sueño…$"

SE_Text_SistersAfter:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Luna:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Mi hermana sueña y yo\n"
	.string "escucho. Juntas lo vemos todo.\p"
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Stella:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Menos cómo nos ganaste.\n"
	.string "¡Esta noche soñaré con ello!$"

@ Fairy Tale Girls across the regions, themed on sleep, dreams and the moon.

SE_EventScript_DreamerLucy::
	trainerbattle_single TRAINER_SE_DREAMER_LUCY, SE_Text_LucyIntro, SE_Text_LucyDefeat
	msgbox SE_Text_LucyPostBattle, MSGBOX_AUTOCLOSE
	end

SE_Text_LucyIntro:
	.string "Soñé con una estrella fugaz\n"
	.string "cayendo en Cascada Meteoro…\p"
	.string "¡Luchemos bajo ella!$"

SE_Text_LucyDefeat:
	.string "Una estrella fugaz… de derrota.$"

SE_Text_LucyPostBattle:
	.string "Swablu me canta cada noche.\n"
	.string "¡Mis sueños son esponjosos!$"

SE_EventScript_DreamerIvy::
	trainerbattle_single TRAINER_SE_DREAMER_IVY, SE_Text_IvyIntro, SE_Text_IvyDefeat
	msgbox SE_Text_IvyPostBattle, MSGBOX_AUTOCLOSE
	end

SE_Text_IvyIntro:
	.string "De noche, los Drowzee de aquí\n"
	.string "se comen los sueños de la gente.\p"
	.string "¿Comerán los tuyos si gano?$"

SE_Text_IvyDefeat:
	.string "Eso ha sido una pesadilla…$"

SE_Text_IvyPostBattle:
	.string "Hypno aleja las pesadillas.\n"
	.string "¡Duermo como un Snorlax!$"

SE_EventScript_DreamerClara::
	trainerbattle_single TRAINER_SE_DREAMER_CLARA, SE_Text_ClaraIntro, SE_Text_ClaraDefeat
	msgbox SE_Text_ClaraPostBattle, MSGBOX_AUTOCLOSE
	end

SE_Text_ClaraIntro:
	.string "Noctowl me vigila mientras\n"
	.string "duermo. ¡Ahora te vigila a ti!$"

SE_Text_ClaraDefeat:
	.string "Debo de seguir medio dormida…$"

SE_Text_ClaraPostBattle:
	.string "Los fantasmas de Ciudad Iris me\n"
	.string "visitan en sueños.\l"
	.string "¡Son más majos de lo que parece!$"

SE_EventScript_DreamerBelle::
	trainerbattle_single TRAINER_SE_DREAMER_BELLE, SE_Text_BelleIntro, SE_Text_BelleDefeat
	msgbox SE_Text_BellePostBattle, MSGBOX_AUTOCLOSE
	end

SE_Text_BelleIntro:
	.string "Aquí cerca duerme un Snorlax,\n"
	.string "¿sabes? ¡Quiero dormir como él!\p"
	.string "¡Pero antes, un combate!$"

SE_Text_BelleDefeat:
	.string "Bostezo… He perdido…$"

SE_Text_BellePostBattle:
	.string "Snorlax ronca tan fuerte que\n"
	.string "tengo los sueños más raros.$"

SE_EventScript_DreamerSelene::
	trainerbattle_single TRAINER_SE_DREAMER_SELENE, SE_Text_SeleneIntro, SE_Text_SeleneDefeat
	msgbox SE_Text_SelenePostBattle, MSGBOX_AUTOCLOSE
	end

SE_Text_SeleneIntro:
	.string "Dicen que los Clefairy bailan\n"
	.string "bajo la luna en el Monte Moon.\p"
	.string "¡Sueño con bailar con ellos!$"

SE_Text_SeleneDefeat:
	.string "Hasta mi sueño tiene límites…$"

SE_Text_SelenePostBattle:
	.string "Algún día veré el baile lunar\n"
	.string "con mis propios ojos.$"

SE_EventScript_DreamerMelody::
	trainerbattle_single TRAINER_SE_DREAMER_MELODY, SE_Text_MelodyIntro, SE_Text_MelodyDefeat
	msgbox SE_Text_MelodyPostBattle, MSGBOX_AUTOCLOSE
	end

SE_Text_MelodyIntro:
	.string "De noche, los Shiinotic iluminan\n"
	.string "el Bosque Baya como faroles.\p"
	.string "¡El mío ilumina combates igual!$"

SE_Text_MelodyDefeat:
	.string "Mi sueño se rompió en pedazos…$"

SE_Text_MelodyPostBattle:
	.string "La brisa marina de Isla Tera\n"
	.string "es la mejor nana.$"

SE_EventScript_DreamerNina::
	trainerbattle_single TRAINER_SE_DREAMER_NINA, SE_Text_NinaIntro, SE_Text_NinaDefeat
	msgbox SE_Text_NinaPostBattle, MSGBOX_AUTOCLOSE
	end

SE_Text_NinaIntro:
	.string "En Ciudad Canal, un niño tenía\n"
	.string "terribles pesadillas. ¡Ojalá\l"
	.string "tenga dulces sueños!\p"
	.string "¿Combates conmigo?$"

SE_Text_NinaDefeat:
	.string "Un dulce sueño… de derrota.$"

SE_Text_NinaPostBattle:
	.string "Dicen que un Pokémon de la luna\n"
	.string "llena trae buenos sueños.$"

SE_EventScript_DreamerAurora::
	trainerbattle_single TRAINER_SE_DREAMER_AURORA, SE_Text_AuroraIntro, SE_Text_AuroraDefeat
	msgbox SE_Text_AuroraPostBattle, MSGBOX_AUTOCLOSE
	end

SE_Text_AuroraIntro:
	.string "La niebla de esta ruta parece\n"
	.string "un sueño, ¿verdad?\p"
	.string "¡A ver si despiertas!$"

SE_Text_AuroraDefeat:
	.string "He despertado de mi sueño…$"

SE_Text_AuroraPostBattle:
	.string "Cuando la niebla se disipa,\n"
	.string "siempre desearía seguir soñando.$"
