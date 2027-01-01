VictoryRoad_B2F_MapScripts::
	.byte 0

VictoryRoad_B2F_EventScript_Vito::
	trainerbattle_single TRAINER_VITO, VictoryRoad_B2F_Text_VitoIntro, VictoryRoad_B2F_Text_VitoDefeat
	msgbox VictoryRoad_B2F_Text_VitoPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B2F_EventScript_Owen::
	trainerbattle_single TRAINER_OWEN, VictoryRoad_B2F_Text_OwenIntro, VictoryRoad_B2F_Text_OwenDefeat
	msgbox VictoryRoad_B2F_Text_OwenPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B2F_EventScript_Caroline::
	trainerbattle_single TRAINER_CAROLINE, VictoryRoad_B2F_Text_CarolineIntro, VictoryRoad_B2F_Text_CarolineDefeat
	msgbox VictoryRoad_B2F_Text_CarolinePostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B2F_EventScript_Julie::
	trainerbattle_single TRAINER_JULIE, VictoryRoad_B2F_Text_JulieIntro, VictoryRoad_B2F_Text_JulieDefeat
	msgbox VictoryRoad_B2F_Text_JuliePostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B2F_EventScript_Felix::
	trainerbattle_single TRAINER_FELIX, VictoryRoad_B2F_Text_FelixIntro, VictoryRoad_B2F_Text_FelixDefeat
	msgbox VictoryRoad_B2F_Text_FelixPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B2F_EventScript_Dianne::
	trainerbattle_single TRAINER_DIANNE, VictoryRoad_B2F_Text_DianneIntro, VictoryRoad_B2F_Text_DianneDefeat
	msgbox VictoryRoad_B2F_Text_DiannePostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B2F_Text_VitoIntro:
	.string "¡Entrené con toda mi familia,\n"
	.string "con cada uno de ellos!\l"
	.string "¡No pienso perder contra nadie!$"

VictoryRoad_B2F_Text_VitoDefeat:
	.string "¡¿Mejor que mi familia?!\n"
	.string "¡¿Cómo es posible?!$"

VictoryRoad_B2F_Text_VitoPostBattle:
	.string "Era el mejor de toda mi familia.\n"
	.string "Nunca había perdido antes…\p"
	.string "He perdido la confianza…\n"
	.string "Quizá me vuelva a casa…$"

VictoryRoad_B2F_Text_OwenIntro:
	.string "Había oído que andaba por aquí un\n"
	.string "chaval muy duro. ¿Se refieren a ti?$"

VictoryRoad_B2F_Text_OwenDefeat:
	.string "¡El renacuajo es duro de pelar!$"

VictoryRoad_B2F_Text_OwenPostBattle:
	.string "Según los rumores que oí, ese crío\n"
	.string "tan duro es de Ciudad Petalia.$"

VictoryRoad_B2F_Text_CarolineIntro:
	.string "Seguro que ya te estás cansando\n"
	.string "un poco.$"

VictoryRoad_B2F_Text_CarolineDefeat:
	.string "¡Ni rastro de cansancio!$"

VictoryRoad_B2F_Text_CarolinePostBattle:
	.string "La Calle Victoria y la Liga Pokémon\n"
	.string "son retos largos y agotadores.\l"
	.string "¡Cuidado con el cansancio!$"

VictoryRoad_B2F_Text_JulieIntro:
	.string "No deberías confiarte solo porque\n"
	.string "tengas muchas Medallas de Gimnasio.\p"
	.string "¡Siempre habrá alguien mejor\n"
	.string "que tú!$"

VictoryRoad_B2F_Text_JulieDefeat:
	.string "¡Eres mejor que yo!$"

VictoryRoad_B2F_Text_JuliePostBattle:
	.string "Contempla las medallas que tienes\n"
	.string "y recuerda a los Entrenadores\l"
	.string "a los que te enfrentaste.$"

VictoryRoad_B2F_Text_FelixIntro:
	.string "He llegado hasta aquí, pero la\n"
	.string "tensión me da dolor de estómago…$"

VictoryRoad_B2F_Text_FelixDefeat:
	.string "Ay…\n"
	.string "Me duele…$"

VictoryRoad_B2F_Text_FelixPostBattle:
	.string "No puedo evitar tensarme al saber\n"
	.string "que me acerco a la Liga Pokémon.\p"
	.string "Bastante hago con fingir calma.$"

VictoryRoad_B2F_Text_DianneIntro:
	.string "La élite de la élite se reúne en\n"
	.string "esta cueva.\p"
	.string "¿Qué te está pareciendo?$"

VictoryRoad_B2F_Text_DianneDefeat:
	.string "¡No te has inmutado ni un pelo!$"

VictoryRoad_B2F_Text_DiannePostBattle:
	.string "¡Tienes agallas! ¡Eso me gusta!\n"
	.string "¡Sigue así!$"

