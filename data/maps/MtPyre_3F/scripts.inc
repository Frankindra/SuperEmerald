MtPyre_3F_MapScripts::
	.byte 0

MtPyre_3F_EventScript_William::
	trainerbattle_single TRAINER_WILLIAM, MtPyre_3F_Text_WilliamIntro, MtPyre_3F_Text_WilliamDefeat
	msgbox MtPyre_3F_Text_WilliamPostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_3F_EventScript_Kayla::
	trainerbattle_single TRAINER_KAYLA, MtPyre_3F_Text_KaylaIntro, MtPyre_3F_Text_KaylaDefeat
	msgbox MtPyre_3F_Text_KaylaPostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_3F_EventScript_Gabrielle::
	trainerbattle_single TRAINER_GABRIELLE_1, MtPyre_3F_Text_GabrielleIntro, MtPyre_3F_Text_GabrielleDefeat, MtPyre_3F_EventScript_RegisterGabrielle
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, MtPyre_3F_EventScript_RematchGabrielle
	msgbox MtPyre_3F_Text_GabriellePostBattle, MSGBOX_DEFAULT
	release
	end

MtPyre_3F_EventScript_RegisterGabrielle::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox MtPyre_3F_Text_GabrielleRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_GABRIELLE_1
	release
	end

MtPyre_3F_EventScript_RematchGabrielle::
	trainerbattle_rematch TRAINER_GABRIELLE_1, MtPyre_3F_Text_GabrielleRematchIntro, MtPyre_3F_Text_GabrielleRematchDefeat
	msgbox MtPyre_3F_Text_GabriellePostRematch, MSGBOX_AUTOCLOSE
	end

MtPyre_3F_Text_WilliamIntro:
	.string "¡La intensa atmósfera del monte\n"
	.string "ha potenciado mi poder psíquico!\p"
	.string "Alguien tan joven como tú…\n"
	.string "¿De verdad sueña con ganar?$"

MtPyre_3F_Text_WilliamDefeat:
	.string "Me hundo en la autocompasión…$"

MtPyre_3F_Text_WilliamPostBattle:
	.string "Mis poderes psíquicos han debido\n"
	.string "de multiplicarse, pero…$"

MtPyre_3F_Text_KaylaIntro:
	.string "¡Ja, ja, ja, ja!\p"
	.string "Este no es sitio para niños,\n"
	.string "¡y menos para ti!$"

MtPyre_3F_Text_KaylaDefeat:
	.string "Me has ganado limpiamente…$"

MtPyre_3F_Text_KaylaPostBattle:
	.string "Esto significa que mi entrenamiento\n"
	.string "aún no es suficiente…\p"
	.string "Tengo que seguir esforzándome\n"
	.string "hacia la cima…\p"
	.string "¡Ánimo, vamos!$"

MtPyre_3F_Text_GabrielleIntro:
	.string "¿Por qué has venido aquí?$"

MtPyre_3F_Text_GabrielleDefeat:
	.string "¡Ha sido increíble!\n"
	.string "Eres un entrenador muy especial.$"

MtPyre_3F_Text_GabriellePostBattle:
	.string "Los Pokémon que ya no están aquí.\n"
	.string "Los Pokémon que ahora te acompañan.\p"
	.string "Y los Pokémon que conocerás en\n"
	.string "el futuro…\p"
	.string "Todos merecen el mismo cariño.\n"
	.string "No lo olvides nunca, por favor.$"

MtPyre_3F_Text_GabrielleRegister:
	.string "Me gustaría volver a ver a tus\n"
	.string "Pokémon cuando crezcan un poco más…\p"
	.string "Por favor, enséñame tu PokéNav.$"

MtPyre_3F_Text_GabrielleRematchIntro:
	.string "Oh, eres tú…\p"
	.string "¿Has venido a enseñarme cuánto\n"
	.string "han crecido tus Pokémon?$"

MtPyre_3F_Text_GabrielleRematchDefeat:
	.string "¡Qué maravilla!\n"
	.string "Eres una persona muy especial.$"

MtPyre_3F_Text_GabriellePostRematch:
	.string "Los Pokémon que ya no están aquí.\n"
	.string "Los Pokémon que ahora te acompañan.\p"
	.string "Y los Pokémon que conocerás en\n"
	.string "el futuro…\p"
	.string "Todos merecen el mismo cariño.\n"
	.string "Veo que no lo has olvidado.$"

