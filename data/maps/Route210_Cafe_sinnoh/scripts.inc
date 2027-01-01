Route210_Cafe_sinnoh_MapScripts::
	.byte 0


Route210_Cafe_EventScript_Fernando::
	trainerbattle_single TRAINER_GRUNT_AQUA_HIDEOUT_2_SINNOH, Route210_Cafe_Text_FernandoIntro, Route210_Cafe_Text_FernandoDefeat
	msgbox Route210_Cafe_Text_FernandoPost, MSGBOX_AUTOCLOSE
	end

Route210_Cafe_Text_FernandoPost::
	.string "¡Sé más sobre Pokémon que nadie!\p"
	.string "¡Tengo un Pokémon rarísimo!\p"
	.string "Pero soy malo combatiendo… Así\n"
	.string "somos los Pokécolectores…$"

Route210_Cafe_Text_FernandoDefeat::
	.string "El conocimiento no lo es todo,\n"
	.string "¿sabes?…$"

Route210_Cafe_Text_FernandoIntro::
	.string "Estábamos debatiendo sobre Pokémon\n"
	.string "como hacemos los Pokécolectores.$"

Route210_Cafe_EventScript_Edwin::
	trainerbattle_single TRAINER_GRUNT_AQUA_HIDEOUT_3_SINNOH, Route210_Cafe_Text_EdwinIntro, Route210_Cafe_Text_EdwinDefeat
	msgbox Route210_Cafe_Text_EdwinPost, MSGBOX_AUTOCLOSE
	end

Route210_Cafe_Text_EdwinPost::
	.string "Me costó muchísimo esfuerzo atrapar\n"
	.string "a mi Pokémon.\p"
	.string "Pero como no lo he entrenado, sigue\n"
	.string "igual de débil que entonces.$"

Route210_Cafe_Text_EdwinDefeat::
	.string "¡¿Qué le has hecho a mi Pokémon?!\p"
	.string "¡Me costó una eternidad atraparlo\n"
	.string "usando Miel!$"

Route210_Cafe_Text_EdwinIntro::
	.string "¡Soy un Pokécolector y me encanta\n"
	.string "la MIEL!$"

Route210_Cafe_EventScript_Kati::
	trainerbattle_single TRAINER_GRUNT_AQUA_HIDEOUT_4_SINNOH, Route210_Cafe_Text_KatiIntro, Route210_Cafe_Text_KatiDefeat
	msgbox Route210_Cafe_Text_KatiPost, MSGBOX_AUTOCLOSE
	end

Route210_Cafe_Text_KatiPost::
	.string "¡Tras un combate, nada mejor que\n"
	.string "Leche Mu-mu para quitar la sed!\p"
	.string "¡Bébetela de un trago! ¡Glug, glug!$"

Route210_Cafe_Text_KatiDefeat::
	.string "¡Me tomo las derrotas con una gran\n"
	.string "sonrisa! ¿Te parece raro?$"

Route210_Cafe_Text_KatiIntro::
	.string "¡Bienvenido! ¡Este local es mi\n"
	.string "mayor orgullo!$"

Route210_Cafe_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox Route210_Cafe_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

Route210_Cafe_Text_PtNpc1_0::
	.string "¡Buenas, viajero!\p"
	.string "Algunos clientes son algo brutos y\n"
	.string "siempre quieren combatir.\p"
	.string "Haz con ellos lo que quieras. Por mí\n"
	.string "no hay problema.$"

Route210_Cafe_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox Route210_Cafe_Text_PtNpc2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route210_Cafe_EventScript_MilkNo
	checkmoney 500
	goto_if_eq VAR_RESULT, FALSE, Route210_Cafe_EventScript_MilkNoMoney
	checkitemspace ITEM_MOOMOO_MILK
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	removemoney 500
	giveitem ITEM_MOOMOO_MILK
	msgbox Route210_Cafe_Text_MilkThanks, MSGBOX_DEFAULT
	release
	end

Route210_Cafe_EventScript_MilkNo::
	msgbox Route210_Cafe_Text_MilkNo, MSGBOX_DEFAULT
	release
	end

Route210_Cafe_EventScript_MilkNoMoney::
	msgbox Route210_Cafe_Text_MilkNoMoney, MSGBOX_DEFAULT
	release
	end

Route210_Cafe_Text_MilkThanks::
	.string "¡Muchas gracias! ¡Vuelve pronto!$"

Route210_Cafe_Text_MilkNo::
	.string "Muy bien. ¡Tómate tu tiempo!$"

Route210_Cafe_Text_MilkNoMoney::
	.string "Vaya, lo siento. No tienes bastante\n"
	.string "dinero.$"

Route210_Cafe_Text_PtNpc2::
	.string "¿Cómo va eso? ¿Qué te pongo?\p"
	.string "Bueno, solo servimos LECHE MU-MU.\p"
	.string "Leche Mu-mu a 500¥ la botella.\p"
	.string "¿Quieres llevar algo para tu viaje?$"

Route210_Cafe_EventScript_PtNpc3::
	lock
	faceplayer
	msgbox Route210_Cafe_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

Route210_Cafe_Text_PtNpc3_0::
	.string "Joven, ¿te enteraste de los Psyduck\n"
	.string "que se apiñaban ahí fuera?\p"
	.string "Los Psyduck sufren dolores de\n"
	.string "cabeza crónicos, ¿sabes?…\p"
	.string "Por suerte, ya se han recuperado y\n"
	.string "han seguido su camino.$"
