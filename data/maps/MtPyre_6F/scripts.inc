MtPyre_6F_MapScripts::
	.byte 0

MtPyre_6F_EventScript_Valerie::
	trainerbattle_single TRAINER_VALERIE_1, MtPyre_6F_Text_ValerieIntro, MtPyre_6F_Text_ValerieDefeat, MtPyre_6F_EventScript_RegisterValerie
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, MtPyre_6F_EventScript_RematchValerie
	msgbox MtPyre_6F_Text_ValeriePostBattle, MSGBOX_DEFAULT
	release
	end

MtPyre_6F_EventScript_RegisterValerie::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox MtPyre_6F_Text_ValerieRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_VALERIE_1
	release
	end

MtPyre_6F_EventScript_RematchValerie::
	trainerbattle_rematch TRAINER_VALERIE_1, MtPyre_6F_Text_ValerieRematchIntro, MtPyre_6F_Text_ValerieRematchDefeat
	msgbox MtPyre_6F_Text_ValeriePostRematch, MSGBOX_AUTOCLOSE
	end

MtPyre_6F_EventScript_Cedric::
	trainerbattle_single TRAINER_CEDRIC, MtPyre_6F_Text_CedricIntro, MtPyre_6F_Text_CedricDefeat
	msgbox MtPyre_6F_Text_CedricPostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_6F_Text_ValerieIntro:
	.string "Cuando estoy aquí…\n"
	.string "Me invade un curioso poder…$"

MtPyre_6F_Text_ValerieDefeat:
	.string "El poder se desvanece…$"

MtPyre_6F_Text_ValeriePostBattle:
	.string "Quizá ese poder venga de los\n"
	.string "espíritus de los Pokémon que\l"
	.string "aquí duermen inquietos…$"

MtPyre_6F_Text_ValerieRegister:
	.string "Je, je, je… He perdido, pero…\n"
	.string "tengo una pequeña habilidad…\p"
	.string "Sin ni siquiera tocar tu PokéNav…\n"
	.string "¡Hiiih!$"

MtPyre_6F_Text_ValerieRematchIntro:
	.string "Detrás de ti…\n"
	.string "¿Qué es eso…?$"

MtPyre_6F_Text_ValerieRematchDefeat:
	.string "Algo se ha desvanecido…$"

MtPyre_6F_Text_ValeriePostRematch:
	.string "Los Pokémon que descansan aquí…\n"
	.string "A veces se ponen a jugar…$"

MtPyre_6F_Text_CedricIntro:
	.string "¿Has perdido el rumbo?\n"
	.string "¡No temas, que ya estoy yo aquí!$"

MtPyre_6F_Text_CedricDefeat:
	.string "¿Pero no te habías perdido?$"

MtPyre_6F_Text_CedricPostBattle:
	.string "Pensaba que un entrenador perdido\n"
	.string "estaría nervioso y sería fácil\l"
	.string "de vencer.\p"
	.string "Es juego sucio, no lo repetiré…$"

