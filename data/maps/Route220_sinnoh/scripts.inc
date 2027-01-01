Route220_sinnoh_MapScripts::
	.byte 0


Route220_EventScript_Erik::
	trainerbattle_single TRAINER_IMANI_SINNOH, Route220_Text_ErikIntro, Route220_Text_ErikDefeat
	msgbox Route220_Text_ErikPost, MSGBOX_AUTOCLOSE
	end

Route220_Text_ErikPost::
	.string "Se me olvidó hacer los\n"
	.string "estiramientos…$"

Route220_Text_ErikDefeat::
	.string "¡Ay, ay, ay! ¡Me ha dado un\n"
	.string "calambre en la pierna!$"

Route220_Text_ErikIntro::
	.string "¡Preparados, listos, ya!\p"
	.string "…Cuando diga eso, empezamos.$"

Route220_EventScript_Vincent::
	trainerbattle_single TRAINER_KYLA_SINNOH, Route220_Text_VincentIntro, Route220_Text_VincentDefeat
	msgbox Route220_Text_VincentPost, MSGBOX_AUTOCLOSE
	end

Route220_Text_VincentPost::
	.string "Escucha, tengo algo importante que\n"
	.string "decirte.\p"
	.string "No te ahogues en tu propio talento.$"

Route220_Text_VincentDefeat::
	.string "Dejé que decayera mi ritmo…$"

Route220_Text_VincentIntro::
	.string "¡Vale! ¡Controla la respiración!\n"
	.string "¡Vale! ¡Listo para salir!$"

Route220_EventScript_Jessica::
	trainerbattle_single TRAINER_DENISE_SINNOH, Route220_Text_JessicaIntro, Route220_Text_JessicaDefeat
	msgbox Route220_Text_JessicaPost, MSGBOX_AUTOCLOSE
	end

Route220_Text_JessicaPost::
	.string "Bueno, los Pokémon están bien,\n"
	.string "¡pero tú también deberías nadar!$"

Route220_Text_JessicaDefeat::
	.string "¡Me hundí como una piedra!$"

Route220_Text_JessicaIntro::
	.string "Nadar ejercita todo el cuerpo.\p"
	.string "¡Lánzate al agua y nada! ¡Vamos!$"

Route220_EventScript_Erica::
	trainerbattle_single TRAINER_BETH_SINNOH, Route220_Text_EricaIntro, Route220_Text_EricaDefeat
	msgbox Route220_Text_EricaPost, MSGBOX_AUTOCLOSE
	end

Route220_Text_EricaPost::
	.string "Tengo la sensación de hundirme…$"

Route220_Text_EricaDefeat::
	.string "El mar es salado, pero yo solo\n"
	.string "siento amargura…$"

Route220_Text_EricaIntro::
	.string "El cuerpo humano flota mejor en el\n"
	.string "mar, ¡así que es fácil nadar!$"

Route220_EventScript_Adrian::
	trainerbattle_single TRAINER_TARA_SINNOH, Route220_Text_AdrianIntro, Route220_Text_AdrianDefeat
	msgbox Route220_Text_AdrianPost, MSGBOX_AUTOCLOSE
	end

Route220_Text_AdrianPost::
	.string "¡Es por lo que vivo! ¡Los Pokémon!$"

Route220_Text_AdrianDefeat::
	.string "¡Qué divertido ha sido! ¡He\n"
	.string "aprendido algo bueno!$"

Route220_Text_AdrianIntro::
	.string "Solo vivo para nadar. ¡Enséñame\n"
	.string "qué tienen de divertido los Pokémon!$"

Route220_EventScript_Katelyn::
	trainerbattle_single TRAINER_MISSY_SINNOH, Route220_Text_KatelynIntro, Route220_Text_KatelynDefeat
	msgbox Route220_Text_KatelynPost, MSGBOX_AUTOCLOSE
	end

Route220_Text_KatelynPost::
	.string "En un espectáculo Pokémon bajo el\n"
	.string "agua habría brillado con luz propia.$"

Route220_Text_KatelynDefeat::
	.string "Perdí, pero al menos me divertí.$"

Route220_Text_KatelynIntro::
	.string "Quizá no lo parezca, pero soy una\n"
	.string "estrella. Siempre con mis Pokémon.$"

Route220_EventScript_Claire::
	trainerbattle_single TRAINER_ALICE_SINNOH, Route220_Text_ClaireIntro, Route220_Text_ClaireDefeat
	msgbox Route220_Text_ClairePost, MSGBOX_AUTOCLOSE
	end

Route220_Text_ClairePost::
	.string "Me equivoqué de talla de bikini.\n"
	.string "Me queda un poco apretado…$"

Route220_Text_ClaireDefeat::
	.string "¡Psssssh!$"

Route220_Text_ClaireIntro::
	.string "¡Me he comprado un bikini nuevo!\n"
	.string "¡Es el último modelo de este año!$"
