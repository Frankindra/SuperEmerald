SaffronCity_Gym_Frlg_MapScripts::
	.byte 0

SaffronCity_Gym_EventScript_Sabrina::
	famechecker FAMECHECKER_SABRINA, FCPICKSTATE_COLORED, UpdatePickStateFromSpecialVar8005
	trainerbattle_single TRAINER_LEADER_SABRINA, SaffronCity_Gym_Text_SabrinaIntro, SaffronCity_Gym_Text_SabrinaDefeat, SaffronCity_Gym_EventScript_DefeatedSabrina, NO_MUSIC
	setvar VAR_0x8004, TRAINER_LEADER_SABRINA
	specialvar VAR_RESULT, SE_TrainerWantsRematch
	goto_if_eq VAR_RESULT, TRUE, SE_EventScript_LeaderRematch_SABRINA
	goto_if_unset FLAG_GOT_TM04_FROM_SABRINA, SaffronCity_Gym_EventScript_GiveTM04
	msgbox SaffronCity_Gym_Text_ExplainTM04
	release
	end

SaffronCity_Gym_EventScript_DefeatedSabrina::
	famechecker FAMECHECKER_SABRINA, 2
	famechecker FAMECHECKER_SABRINA, 3
	clearflag FLAG_HIDE_SAFFRON_CITY_POKECENTER_SABRINA_JOURNALS
	setflag FLAG_DEFEATED_SABRINA
	setflag FLAG_BADGE14_GET
	set_gym_trainers_frlg 6
	goto SaffronCity_Gym_EventScript_GiveTM04
	end

SaffronCity_Gym_EventScript_GiveTM04::
	msgbox SaffronCity_Gym_Text_ExplainMarshBadgeTakeThis
	checkitemspace ITEM_TM04
	goto_if_eq VAR_RESULT, FALSE, SaffronCity_Gym_EventScript_NoRoomForTM04
	giveitem_msg SaffronCity_Gym_Text_ReceivedTM04FromSabrina, ITEM_TM04
	setflag FLAG_GOT_TM04_FROM_SABRINA
	msgbox SaffronCity_Gym_Text_SabrinaPostBattle
	release
	end

SaffronCity_Gym_EventScript_NoRoomForTM04::
	msgbox SaffronCity_Gym_Text_BagFullOfOtherItems
	release
	end

SaffronCity_Gym_EventScript_Johan::
	trainerbattle_single TRAINER_PSYCHIC_JOHAN, SaffronCity_Gym_Text_JohanIntro, SaffronCity_Gym_Text_JohanDefeat
	msgbox SaffronCity_Gym_Text_JohanPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_EventScript_Tyron::
	trainerbattle_single TRAINER_PSYCHIC_TYRON, SaffronCity_Gym_Text_TyronIntro, SaffronCity_Gym_Text_TyronDefeat
	famechecker FAMECHECKER_SABRINA, 5
	msgbox SaffronCity_Gym_Text_TyronPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_EventScript_Cameron::
	trainerbattle_single TRAINER_PSYCHIC_CAMERON, SaffronCity_Gym_Text_CameronIntro, SaffronCity_Gym_Text_CameronDefeat
	msgbox SaffronCity_Gym_Text_CameronPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_EventScript_Preston::
	trainerbattle_single TRAINER_PSYCHIC_PRESTON, SaffronCity_Gym_Text_PrestonIntro, SaffronCity_Gym_Text_PrestonDefeat
	msgbox SaffronCity_Gym_Text_PrestonPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_EventScript_Amanda::
	trainerbattle_single TRAINER_CHANNELER_AMANDA, SaffronCity_Gym_Text_AmandaIntro, SaffronCity_Gym_Text_AmandaDefeat
	msgbox SaffronCity_Gym_Text_AmandaPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_EventScript_Stacy::
	trainerbattle_single TRAINER_CHANNELER_STACY, SaffronCity_Gym_Text_StacyIntro, SaffronCity_Gym_Text_StacyDefeat
	msgbox SaffronCity_Gym_Text_StacyPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_EventScript_Tasha::
	trainerbattle_single TRAINER_CHANNELER_TASHA, SaffronCity_Gym_Text_TashaIntro, SaffronCity_Gym_Text_TashaDefeat
	msgbox SaffronCity_Gym_Text_TashaPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_SABRINA, SaffronCity_Gym_EventScript_GymGuyPostVictory
	msgbox SaffronCity_Gym_Text_GymGuyAdvice
	release
	end

SaffronCity_Gym_EventScript_GymGuyPostVictory::
	msgbox SaffronCity_Gym_Text_GymGuyPostVictory
	release
	end

SaffronCity_Gym_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_BADGE14_GET, SaffronCity_Gym_EventScript_GymStatuePostVictory
	msgbox SaffronCity_Gym_Text_GymStatue
	releaseall
	end

SaffronCity_Gym_EventScript_GymStatuePostVictory::
	msgbox SaffronCity_Gym_Text_GymStatuePlayerWon
	releaseall
	end

SaffronCity_Gym_Text_SabrinaIntro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sabrina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Tuve una visión de tu\n"
	.string "llegada.\p"
	.string "Tengo poderes psíquicos desde\n"
	.string "que era niña.\p"
	.string "Empezó cuando lancé una cuchara\n"
	.string "sin pensar y se dobló.\p"
	.string "No me gusta combatir, pero si lo\n"
	.string "deseas, ¡te mostraré mis poderes!{PLAY_BGM}{MUS_RG_ENCOUNTER_GYM_LEADER}$"

SaffronCity_Gym_Text_SabrinaDefeat::
	.string "¡Esta derrota me sorprende!\n"
	.string "Pero perder es perder.\p"
	.string "Admito que no me esforcé lo\n"
	.string "suficiente para ganar.\p"
	.string "Por tu victoria, te mereces la\n"
	.string "MEDALLA PANTANO.$"

SaffronCity_Gym_Text_SabrinaPostBattle::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sabrina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} El poder psíquico no es\n"
	.string "algo que solo tengan unos pocos.\p"
	.string "Todo el mundo tiene poder\n"
	.string "psíquico, solo que no lo sabe.$"

SaffronCity_Gym_Text_ExplainMarshBadgeTakeThis::
	.string "La MEDALLA PANTANO hace que te\n"
	.string "obedezcan Pokémon hasta el Nv. 70.\p"
	.string "Los más fuertes se volverán\n"
	.string "rebeldes e ignorarán tus órdenes.\p"
	.string "Procura no entrenarlos demasiado\n"
	.string "para evitar ese problema.\p"
	.string "Espera, llévate también esta MT.$"

SaffronCity_Gym_Text_ReceivedTM04FromSabrina::
	.string "{PLAYER} recibió la MT04 de\n"
	.string "Sabrina.$"

SaffronCity_Gym_Text_ExplainTM04::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sabrina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} La MT04 es PAZ MENTAL.\p"
	.string "Hace que el Pokémon se concentre\n"
	.string "y suba su AT. ESP. y su DEF. ESP.$"

SaffronCity_Gym_Text_BagFullOfOtherItems::
	.string "Tienes la Mochila llena de otros\n"
	.string "objetos.$"

SaffronCity_Gym_Text_AmandaIntro::
	.string "Sabrina es mucho más joven que yo,\n"
	.string "pero se ha ganado mi respeto.$"

SaffronCity_Gym_Text_AmandaDefeat::
	.string "¡No es suficiente!$"

SaffronCity_Gym_Text_AmandaPostBattle::
	.string "En un combate entre iguales, gana\n"
	.string "quien tiene la voluntad más fuerte.\p"
	.string "Si deseas vencer a Sabrina,\n"
	.string "concéntrate y busca la victoria.$"

SaffronCity_Gym_Text_JohanIntro::
	.string "¿Te asusta nuestro poder invisible?$"

SaffronCity_Gym_Text_JohanDefeat::
	.string "¡Jamás habría previsto esto!$"

SaffronCity_Gym_Text_JohanPostBattle::
	.string "¡Los Pokémon PSÍQUICOS solo temen\n"
	.string "a los fantasmas y a los bichos!$"

SaffronCity_Gym_Text_StacyIntro::
	.string "Los Pokémon adoptan el aspecto de\n"
	.string "sus Entrenadores.\p"
	.string "¡Entonces tus Pokémon tienen que\n"
	.string "ser muy fuertes!$"

SaffronCity_Gym_Text_StacyDefeat::
	.string "¡Lo sabía!$"

SaffronCity_Gym_Text_StacyPostBattle::
	.string "Aún me queda mucho por aprender…\p"
	.string "Debo dominar PSÍQUICO y enseñarlo\n"
	.string "a mis Pokémon…$"

SaffronCity_Gym_Text_TyronIntro::
	.string "Lo comprendes, ¿verdad?\p"
	.string "¿Que la fuerza por sí sola no basta\n"
	.string "para ganar en el mundo Pokémon?$"

SaffronCity_Gym_Text_TyronDefeat::
	.string "¡No me lo puedo creer!$"

SaffronCity_Gym_Text_TyronPostBattle::
	.string "Sabrina acabó fácilmente con el\n"
	.string "MAESTRO KARATE de ahí al lado.$"

SaffronCity_Gym_Text_TashaIntro::
	.string "¡Tú y yo vamos a hacer que\n"
	.string "nuestros Pokémon combatan!$"

SaffronCity_Gym_Text_TashaDefeat::
	.string "¡Al final he perdido!$"

SaffronCity_Gym_Text_TashaPostBattle::
	.string "Ya sabía yo que esto iba a pasar.$"

SaffronCity_Gym_Text_CameronIntro::
	.string "Sabrina es joven, pero también es\n"
	.string "nuestra hábil Líder.\p"
	.string "¡No te resultará fácil llegar\n"
	.string "hasta ella!$"

SaffronCity_Gym_Text_CameronDefeat::
	.string "¡Ay!\n"
	.string "¡Fuera de combate!$"

SaffronCity_Gym_Text_CameronPostBattle::
	.string "Antes había dos Gimnasios Pokémon\n"
	.string "en Ciudad Azafrán.\p"
	.string "Pero el Dojo Karate de al lado\n"
	.string "perdió su categoría de Gimnasio.\p"
	.string "Los machacamos sin más cuando se\n"
	.string "decidió dejar un solo Gimnasio.$"

SaffronCity_Gym_Text_PrestonIntro::
	.string "El Gimnasio de Ciudad Azafrán es\n"
	.string "famoso por entrenar psíquicos.\p"
	.string "Quieres ver a Sabrina, ¿a que sí?\n"
	.string "¡Se te nota!$"

SaffronCity_Gym_Text_PrestonDefeat::
	.string "¡Aaaargh!$"

SaffronCity_Gym_Text_PrestonPostBattle::
	.string "¡Así es! ¡Usé la telepatía para\n"
	.string "leerte la mente!$"

SaffronCity_Gym_Text_GymGuyAdvice::
	.string "¡Ey!\n"
	.string "¡Hola, futuro Campeón!\p"
	.string "Los Pokémon de Sabrina usan poder\n"
	.string "psíquico en lugar de fuerza bruta.\p"
	.string "Los Pokémon de tipo LUCHA son muy\n"
	.string "débiles ante los de tipo PSÍQUICO.\p"
	.string "¡Los destrozarán antes de que\n"
	.string "puedan lanzar un puñetazo!$"

SaffronCity_Gym_Text_GymGuyPostVictory::
	.string "¿Poder psíquico, eh?\p"
	.string "Si yo tuviera eso, ¡me forraría\n"
	.string "en las tragaperras!$"

SaffronCity_Gym_Text_GymStatue::
	.string "GIMNASIO POKéMON de AZAFRÁN\n"
	.string "Líder: Sabrina\p"
	.string "Entrenadores ganadores:\n"
	.string "Rojo, {RIVAL}$"

SaffronCity_Gym_Text_GymStatuePlayerWon::
	.string "GIMNASIO POKéMON de AZAFRÁN\n"
	.string "Líder: Sabrina\p"
	.string "Entrenadores ganadores:\n"
	.string "Rojo, {RIVAL}, {PLAYER}$"

