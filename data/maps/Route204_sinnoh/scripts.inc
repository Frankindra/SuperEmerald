Route204_sinnoh_MapScripts::
	.byte 0


Route204_EventScript_Sarah::
	trainerbattle_single TRAINER_MARCEL_SINNOH, Route204_Text_SarahIntro, Route204_Text_SarahDefeat
	msgbox Route204_Text_SarahPost, MSGBOX_AUTOCLOSE
	end

Route204_Text_SarahPost::
	.string "¡Jo, qué crueldad! ¡Si acabo de\n"
	.string "empezar a entrenar Pokémon!$"

Route204_Text_SarahDefeat::
	.string "Ay… Tendría que haber dicho que no.$"

Route204_Text_SarahIntro::
	.string "Vaya, parece un rival flojucho…\n"
	.string "¿Quieres probar suerte?$"

Route204_EventScript_Samantha::
	trainerbattle_single TRAINER_ALBERTO_SINNOH, Route204_Text_SamanthaIntro, Route204_Text_SamanthaDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route204_EventScript_Samantha_Rematch
	msgbox Route204_Text_SamanthaPost, MSGBOX_AUTOCLOSE
	end

Route204_Text_SamanthaPost::
	.string "Quizá habría ganado si mi Pokémon\n"
	.string "hubiera llevado una Baya…$"

Route204_EventScript_Samantha_Rematch::
	trainerbattle_rematch TRAINER_ALBERTO_SINNOH, Route204_Text_SamanthaIntro, Route204_Text_SamanthaDefeat
	msgbox Route204_Text_SamanthaPost, MSGBOX_AUTOCLOSE
	end

Route204_Text_SamanthaDefeat::
	.string "Oh… Qué fuerte eres…$"

Route204_Text_SamanthaIntro::
	.string "¿Te importaría concederme un combate?$"

Route204_EventScript_Tyler::
	trainerbattle_single TRAINER_ED_SINNOH, Route204_Text_TylerIntro, Route204_Text_TylerDefeat
	msgbox Route204_Text_TylerPost, MSGBOX_AUTOCLOSE
	end

Route204_Text_TylerPost::
	.string "¿Quién te dio tu primer Pokémon?\p"
	.string "Creo que el primer Pokémon siempre\n"
	.string "trae los mejores recuerdos.$"

Route204_Text_TylerDefeat::
	.string "Pero si son los Pokémon que me dio\n"
	.string "mi padre…$"

Route204_Text_TylerIntro::
	.string "¡Te venceré con los Magikarp que\n"
	.string "me dio mi padre!$"

Route204_EventScript_Brandon::
	trainerbattle_single TRAINER_DECLAN_SINNOH, Route204_Text_BrandonIntro, Route204_Text_BrandonDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route204_EventScript_Brandon_Rematch
	msgbox Route204_Text_BrandonPost, MSGBOX_AUTOCLOSE
	end

Route204_Text_BrandonPost::
	.string "Los Pokémon Bicho crecen rápido,\n"
	.string "envenenan, paralizan y son monísimos\l"
	.string "a la vez que molones.\p"
	.string "¡Tienes que creerme! ¡Son geniales!$"

Route204_EventScript_Brandon_Rematch::
	trainerbattle_rematch TRAINER_DECLAN_SINNOH, Route204_Text_BrandonIntro, Route204_Text_BrandonDefeat
	msgbox Route204_Text_BrandonPost, MSGBOX_AUTOCLOSE
	end

Route204_Text_BrandonDefeat::
	.string "¡Así no voy a poder explicar el\n"
	.string "encanto de los Pokémon Bicho!$"

Route204_Text_BrandonIntro::
	.string "¡Eh, eh, deja que presuma de mis\n"
	.string "Pokémon de tipo Bicho!$"

Route204_EventScript_Taylor::
	trainerbattle_single TRAINER_FREDRICK_SINNOH, Route204_Text_TaylorIntro, Route204_Text_TaylorDefeat
	msgbox Route204_Text_TaylorPost, MSGBOX_AUTOCLOSE
	end

Route204_Text_TaylorPost::
	.string "¿Has visto a los payasos de Ciudad\n"
	.string "Jubileo? Hacen preguntas para la\l"
	.string "empresa PokéNav.$"

Route204_Text_TaylorDefeat::
	.string "¡El aroma de las flores ha atraído\n"
	.string "a un Entrenador muy fuerte!$"

Route204_Text_TaylorIntro::
	.string "¿Qué clase de persona eres para que\n"
	.string "te atraiga el aroma de las flores?$"

Route204_EventScript_Twins::
	trainerbattle_double TRAINER_ZANDER_SINNOH, Route204_Text_TwinsIntro, Route204_Text_TwinsDefeat, Route204_Text_TwinsNotEnough
	msgbox Route204_Text_TwinsPost, MSGBOX_AUTOCLOSE
	end

Route204_Text_TwinsPost::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Liv:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Este Entrenador… presumirá\n"
	.string "de habernos vencido, Liz.$"

Route204_Text_TwinsNotEnough::
	.string "¡Combatimos en equipo! ¡Vuelve\n"
	.string "cuando tengas dos Pokémon!$"

Route204_Text_TwinsDefeat::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Liv:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Oh, oh, oh?$"

Route204_Text_TwinsIntro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Liv:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Podemos vencer de un golpe,\n"
	.string "¿verdad, Liz?$"

Route204_EventScript_PtNpc1::
	msgbox Route204_Text_PtNpc1, MSGBOX_NPC
	end

Route204_Text_PtNpc1::
	.string "Hay rocas que bloquean el paso\n"
	.string "dentro de la caverna…\p"
	.string "Pero creo que un movimiento oculto\n"
	.string "de Pokémon podrá destrozarlas.$"

Route204_EventScript_PtNpc2::
	msgbox Route204_Text_PtNpc2, MSGBOX_NPC
	end

Route204_Text_PtNpc2::
	.string "Me encanta esta ruta. ¡Las flores\n"
	.string "huelen genial según vas al norte!$"

Route204_EventScript_PtNpcN1::
	msgbox Route204_Text_PtNpcN1, MSGBOX_NPC
	end

Route204_Text_PtNpcN1::
	.string "¿Estás entrenando Pokémon de\n"
	.string "distintos tipos?\p"
	.string "Si solo tienes Pokémon de un mismo\n"
	.string "tipo, lo pasarás mal contra los\l"
	.string "tipos frente a los que es débil.$"

Route204_EventScript_PtNpcN2::
	msgbox Route204_Text_PtNpcN2, MSGBOX_NPC
	end

Route204_Text_PtNpcN2::
	.string "Hoy he subido estas escaleras cien\n"
	.string "veces. ¡Cómo me duelen las piernas!$"

Route204_EventScript_PtNpcN3::
	msgbox Route204_Text_PtNpcN3, MSGBOX_NPC
	end

Route204_Text_PtNpcN3::
	.string "Algunos Entrenadores combaten por\n"
	.string "parejas. ¡Asegúrate de llevar dos\l"
	.string "Pokémon listos!$"

Route204_EventScript_LivLiz::
	trainerbattle_double TRAINER_SHELBY_2_SINNOH, Route204_Text_LivLizIntro, Route204_Text_LivLizDefeat, Route204_Text_LivLizNotEnough
	msgbox Route204_Text_LivLizPost, MSGBOX_AUTOCLOSE
	end

Route204_Text_LivLizPost::
	.string "Ha sido un buen combate.$"

Route204_Text_LivLizNotEnough::
	.string "¡Necesitas dos Pokémon para\n"
	.string "combatir contra nosotras!$"

Route204_Text_LivLizDefeat::
	.string "¡He perdido!$"

Route204_Text_LivLizIntro::
	.string "¡Vamos a combatir!$"

Route204_EventScript_Sign3::
	msgbox Route204_Text_Sign3, MSGBOX_SIGN
	end

Route204_Text_Sign3::
	.string "Ruta 204$"

Route204_EventScript_Sign1::
	msgbox Route204_Text_Sign1, MSGBOX_SIGN
	end

Route204_Text_Sign1::
	.string "Ruta 204\p"
	.string "Ciudad Jubileo / Pueblo Aromaflor$"

Route204_EventScript_Sign2::
	msgbox Route204_Text_Sign2, MSGBOX_SIGN
	end

Route204_Text_Sign2::
	.string "Ruta 204\p"
	.string "Ciudad Jubileo / Pueblo Aromaflor$"

Route204_EventScript_Sign4::
	msgbox Route204_Text_Sign4, MSGBOX_SIGN
	end

Route204_Text_Sign4::
	.string "Ruta 204\p"
	.string "Ciudad Jubileo / Pueblo Aromaflor$"
