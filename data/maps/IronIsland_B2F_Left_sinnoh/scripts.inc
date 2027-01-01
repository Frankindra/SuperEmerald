IronIsland_B2F_Left_sinnoh_MapScripts::
	.byte 0

IronIsland_B2F_Left_EventScript_Damon::
	trainerbattle_single TRAINER_ROSE_5_SINNOH, IronIsland_B2F_Left_Text_DamonIntro, IronIsland_B2F_Left_Text_DamonDefeat
	msgbox IronIsland_B2F_Left_Text_DamonPost, MSGBOX_AUTOCLOSE
	end

IronIsland_B2F_Left_Text_DamonPost::
	.string "Si algo se llama montaña, ten por\n"
	.string "seguro que lo escalaré.\p"
	.string "¡Aunque sea una montaña de comida,\n"
	.string "clavaré mi bandera en la cima!$"

IronIsland_B2F_Left_Text_DamonDefeat::
	.string "Uf… ¡Bendito azúcar! Creo que ya\n"
	.string "me he calmado un poco…$"

IronIsland_B2F_Left_Text_DamonIntro::
	.string "¡Todo buen Montañero se llena de\n"
	.string "energía rodeado de rocas!\p"
	.string "¡Guaaaah! ¡Allá voy! ¡Déjame que\n"
	.string "desfogue un poco!$"

IronIsland_B2F_Left_EventScript_Maurice::
	trainerbattle_single TRAINER_DUSTY_1_SINNOH, IronIsland_B2F_Left_Text_MauriceIntro, IronIsland_B2F_Left_Text_MauriceDefeat
	msgbox IronIsland_B2F_Left_Text_MauricePost, MSGBOX_AUTOCLOSE
	end

IronIsland_B2F_Left_Text_MauricePost::
	.string "En realidad, en la montaña basta\n"
	.string "con decir hola si te cruzas\p"
	.string "con alguien.\p"
	.string "Ah, y esto ni siquiera es una\n"
	.string "montaña.$"

IronIsland_B2F_Left_Text_MauriceDefeat::
	.string "¡Yuju!$"

IronIsland_B2F_Left_Text_MauriceIntro::
	.string "En la montaña, ¡un buen combate\n"
	.string "es la mejor forma de saludar!$"

IronIsland_B2F_Left_EventScript_Kendal::
	trainerbattle_single TRAINER_DUSTY_2_SINNOH, IronIsland_B2F_Left_Text_KendalIntro, IronIsland_B2F_Left_Text_KendalDefeat
	msgbox IronIsland_B2F_Left_Text_KendalPost, MSGBOX_AUTOCLOSE
	end

IronIsland_B2F_Left_Text_KendalPost::
	.string "¡Voy a intentar partir acero de\n"
	.string "un golpe!\p"
	.string "¿Cuántos años me llevará conseguir\n"
	.string "eso?$"

IronIsland_B2F_Left_Text_KendalDefeat::
	.string "Lo siento mucho… Me he pasado un\n"
	.string "poco de listo, ¿verdad?$"

IronIsland_B2F_Left_Text_KendalIntro::
	.string "¡Te voy a enseñar a temer mis\n"
	.string "puños al estilo karateka, chaval!$"

IronIsland_B2F_Left_EventScript_Tyler::
	trainerbattle_single TRAINER_DUSTY_3_SINNOH, IronIsland_B2F_Left_Text_TylerIntro, IronIsland_B2F_Left_Text_TylerDefeat
	msgbox IronIsland_B2F_Left_Text_TylerPost, MSGBOX_AUTOCLOSE
	end

IronIsland_B2F_Left_Text_TylerPost::
	.string "Ojalá algún día pueda vencer a\n"
	.string "Brega en Ciudad Rocavelo…$"

IronIsland_B2F_Left_Text_TylerDefeat::
	.string "¡¿Cómo he podido perder ahora?!\n"
	.string "¡Esto es desesperante!$"

IronIsland_B2F_Left_Text_TylerIntro::
	.string "¡Si te gano, sumaré 100 victorias\n"
	.string "seguidas! ¡Disfrutemos del combate!$"

IronIsland_B2F_Left_EventScript_Brendon::
	trainerbattle_single TRAINER_DUSTY_4_SINNOH, IronIsland_B2F_Left_Text_BrendonIntro, IronIsland_B2F_Left_Text_BrendonDefeat
	msgbox IronIsland_B2F_Left_Text_BrendonPost, MSGBOX_AUTOCLOSE
	end

IronIsland_B2F_Left_Text_BrendonPost::
	.string "Iban a cerrar este sitio para que\n"
	.string "nadie pudiera entrar.\p"
	.string "Pero lo dejaron abierto para que\n"
	.string "gente y Pokémon se reúnan aquí.$"

IronIsland_B2F_Left_Text_BrendonDefeat::
	.string "¡Me has dado un repaso de aúpa!$"

IronIsland_B2F_Left_Text_BrendonIntro::
	.string "¡Eh! ¡Esto no es un recreo! Si\n"
	.string "quieres jugar, ¡combate conmigo!$"

IronIsland_B2F_Left_EventScript_Quentin::
	trainerbattle_single TRAINER_DUSTY_5_SINNOH, IronIsland_B2F_Left_Text_QuentinIntro, IronIsland_B2F_Left_Text_QuentinDefeat
	msgbox IronIsland_B2F_Left_Text_QuentinPost, MSGBOX_AUTOCLOSE
	end

IronIsland_B2F_Left_Text_QuentinPost::
	.string "Creo que Roco se pasó la infancia\n"
	.string "jugando por aquí…$"

IronIsland_B2F_Left_Text_QuentinDefeat::
	.string "Igual debería irme al gimnasio a\n"
	.string "entrenar un poco…$"

IronIsland_B2F_Left_Text_QuentinIntro::
	.string "Los del Gimnasio de Ciudad Canal\n"
	.string "usan este sitio para entrenar.$"

IronIsland_B2F_Left_EventScript_Jonah::
	trainerbattle_single TRAINER_LOLA_1_SINNOH, IronIsland_B2F_Left_Text_JonahIntro, IronIsland_B2F_Left_Text_JonahDefeat
	msgbox IronIsland_B2F_Left_Text_JonahPost, MSGBOX_AUTOCLOSE
	end

IronIsland_B2F_Left_Text_JonahPost::
	.string "Esta mina está abandonada, pero\n"
	.string "ahora es el hogar de muchos Pokémon.\p"
	.string "Supongo que todo el mundo acaba\n"
	.string "encontrando su sitio algún día…$"

IronIsland_B2F_Left_Text_JonahDefeat::
	.string "¿Sabes? Me habría encantado ganar\n"
	.string "ese combate. Habría estado genial.$"

IronIsland_B2F_Left_Text_JonahIntro::
	.string "Si combatimos, tus Pokémon se\n"
	.string "harán más fuertes.\p"
	.string "Y del mismo modo, mis Pokémon\n"
	.string "también se harán más fuertes.\p"
	.string "Todos salimos ganando. ¡A combatir!$"

IronIsland_B2F_Left_EventScript_Brenda::
	trainerbattle_single TRAINER_LOLA_2_SINNOH, IronIsland_B2F_Left_Text_BrendaIntro, IronIsland_B2F_Left_Text_BrendaDefeat
	msgbox IronIsland_B2F_Left_Text_BrendaPost, MSGBOX_AUTOCLOSE
	end

IronIsland_B2F_Left_Text_BrendaPost::
	.string "Pokémon fuertes… Entrenadores\n"
	.string "fuertes…\p"
	.string "Su fuerza nace del vínculo que los\n"
	.string "une. Y eso puede fortalecerse\p"
	.string "en cualquier lugar.$"

IronIsland_B2F_Left_Text_BrendaDefeat::
	.string "Muy bien hecho. Tienes un gran\n"
	.string "vínculo con tus Pokémon.$"

IronIsland_B2F_Left_Text_BrendaIntro::
	.string "Pokémon fuertes… Entrenadores\n"
	.string "fuertes…\p"
	.string "Dime, ¿dónde iba a encontrar un\n"
	.string "sitio tan bueno para entrenar?$"

