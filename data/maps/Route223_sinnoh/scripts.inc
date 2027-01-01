Route223_sinnoh_MapScripts::
	.byte 0


Route223_EventScript_Wesley::
	trainerbattle_single TRAINER_CAROL_SINNOH, Route223_Text_WesleyIntro, Route223_Text_WesleyDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route223_EventScript_Wesley_Rematch
	msgbox Route223_Text_WesleyPost, MSGBOX_AUTOCLOSE
	end

Route223_Text_WesleyPost::
	.string "No pasa nada. Dejadme flotar a la\n"
	.string "deriva como un tronco…$"

Route223_EventScript_Wesley_Rematch::
	trainerbattle_rematch TRAINER_CAROL_SINNOH, Route223_Text_WesleyIntro, Route223_Text_WesleyDefeat
	msgbox Route223_Text_WesleyPost, MSGBOX_AUTOCLOSE
	end

Route223_Text_WesleyDefeat::
	.string "Gluglugluglú…$"

Route223_Text_WesleyIntro::
	.string "¡Decidido! ¡Si gano, me voy a la\n"
	.string "LIGA Pokémon!$"

Route223_EventScript_Ricardo::
	trainerbattle_single TRAINER_NANCY_SINNOH, Route223_Text_RicardoIntro, Route223_Text_RicardoDefeat
	msgbox Route223_Text_RicardoPost, MSGBOX_AUTOCLOSE
	end

Route223_Text_RicardoPost::
	.string "Pero ten por seguro que ante ti\n"
	.string "habrá retos aún mayores.\p"
	.string "¡Ve! ¡Llega lo más lejos posible!\n"
	.string "Solo tú puedes ampliar tus\l"
	.string "horizontes.$"

Route223_Text_RicardoDefeat::
	.string "Has podido conmigo.$"

Route223_Text_RicardoIntro::
	.string "Aunque no lo parezca, ahora mismo\n"
	.string "estoy de viaje.$"

Route223_EventScript_Francisco::
	trainerbattle_single TRAINER_MARTHA_SINNOH, Route223_Text_FranciscoIntro, Route223_Text_FranciscoDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route223_EventScript_Francisco_Rematch
	msgbox Route223_Text_FranciscoPost, MSGBOX_AUTOCLOSE
	end

Route223_Text_FranciscoPost::
	.string "¿Qué? ¿Tienes tantas medallas de\n"
	.string "gimnasio? Normal que seas tan\l"
	.string "fuerte…$"

Route223_EventScript_Francisco_Rematch::
	trainerbattle_rematch TRAINER_MARTHA_SINNOH, Route223_Text_FranciscoIntro, Route223_Text_FranciscoDefeat
	msgbox Route223_Text_FranciscoPost, MSGBOX_AUTOCLOSE
	end

Route223_Text_FranciscoDefeat::
	.string "Qué duro es el mundo…$"

Route223_Text_FranciscoIntro::
	.string "El mar por esta zona es duro.\n"
	.string "¡Como yo!$"

Route223_EventScript_Colton::
	trainerbattle_single TRAINER_CEDRIC_SINNOH, Route223_Text_ColtonIntro, Route223_Text_ColtonDefeat
	msgbox Route223_Text_ColtonPost, MSGBOX_AUTOCLOSE
	end

Route223_Text_ColtonPost::
	.string "¿Cómo será el mar en regiones como\n"
	.string "Kanto y Hoenn?$"

Route223_Text_ColtonDefeat::
	.string "¡Buu! ¡Aún no he acabado con mi\n"
	.string "sueño!$"

Route223_Text_ColtonIntro::
	.string "Nadar en todos los mares… ¡Ese es\n"
	.string "mi sueño!$"

Route223_EventScript_Troy::
	trainerbattle_single TRAINER_IRENE_SINNOH, Route223_Text_TroyIntro, Route223_Text_TroyDefeat
	msgbox Route223_Text_TroyPost, MSGBOX_AUTOCLOSE
	end

Route223_Text_TroyPost::
	.string "Si no sabes, estoy dispuesto a\n"
	.string "enseñarte a nadar.$"

Route223_Text_TroyDefeat::
	.string "¡Cataplof!$"

Route223_Text_TroyIntro::
	.string "Sí, sé que puedo hacer Surf, pero\n"
	.string "prefiero nadar.\p"
	.string "Reconozco que parece raro.$"

Route223_EventScript_Oscar::
	trainerbattle_single TRAINER_GINA_AND_MIA_1_SINNOH, Route223_Text_OscarIntro, Route223_Text_OscarDefeat
	msgbox Route223_Text_OscarPost, MSGBOX_AUTOCLOSE
	end

Route223_Text_OscarPost::
	.string "¿Qué hago…? Entrenar otra vez en\n"
	.string "el gimnasio o por mi cuenta…$"

Route223_Text_OscarDefeat::
	.string "Maestro Mananti… Digo, Mananti,\n"
	.string "¡perdón!$"

Route223_Text_OscarIntro::
	.string "Yo también entreno en un gimnasio\n"
	.string "Pokémon.\p"
	.string "¡No te creas que ganarás fácil!$"

Route223_EventScript_Miranda::
	trainerbattle_single TRAINER_MIU_AND_YUKI_SINNOH, Route223_Text_MirandaIntro, Route223_Text_MirandaDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route223_EventScript_Miranda_Rematch
	msgbox Route223_Text_MirandaPost, MSGBOX_AUTOCLOSE
	end

Route223_Text_MirandaPost::
	.string "Perder no hará que me rinda.\n"
	.string "¡Al fin y al cabo, es mi sueño!\p"
	.string "Además, la Liga Pokémon no se va a\n"
	.string "ir a ninguna parte.$"

Route223_EventScript_Miranda_Rematch::
	trainerbattle_rematch TRAINER_MIU_AND_YUKI_SINNOH, Route223_Text_MirandaIntro, Route223_Text_MirandaDefeat
	msgbox Route223_Text_MirandaPost, MSGBOX_AUTOCLOSE
	end

Route223_Text_MirandaDefeat::
	.string "E-esto es muy difícil…$"

Route223_Text_MirandaIntro::
	.string "Estoy decidida a ir a la LIGA\n"
	.string "Pokémon, por muy duro que sea.$"

Route223_EventScript_Aubree::
	trainerbattle_single TRAINER_HUEY_SINNOH, Route223_Text_AubreeIntro, Route223_Text_AubreeDefeat
	msgbox Route223_Text_AubreePost, MSGBOX_AUTOCLOSE
	end

Route223_Text_AubreePost::
	.string "Cuando voy en bikini, ¡no sé ni\n"
	.string "dónde guardar mis Poké Balls!$"

Route223_Text_AubreeDefeat::
	.string "¿Habré hecho demasiadas cosas a la\n"
	.string "vez combatiendo y nadando?$"

Route223_Text_AubreeIntro::
	.string "¡Disculpa que vaya en bikini!$"

Route223_EventScript_Paige::
	trainerbattle_single TRAINER_EDMOND_SINNOH, Route223_Text_PaigeIntro, Route223_Text_PaigeDefeat
	msgbox Route223_Text_PaigePost, MSGBOX_AUTOCLOSE
	end

Route223_Text_PaigePost::
	.string "¡A respirar hondo tras el combate!\n"
	.string "¡Inspira… y espira!$"

Route223_Text_PaigeDefeat::
	.string "Inspira… y espira. ¡Inspira…\n"
	.string "y espira!$"

Route223_Text_PaigeIntro::
	.string "¡A respirar hondo antes de luchar!\n"
	.string "¡Inspira… y espira!$"

Route223_EventScript_Crystal::
	trainerbattle_single TRAINER_DWAYNE_SINNOH, Route223_Text_CrystalIntro, Route223_Text_CrystalDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route223_EventScript_Crystal_Rematch
	msgbox Route223_Text_CrystalPost, MSGBOX_AUTOCLOSE
	end

Route223_Text_CrystalPost::
	.string "Mientras floto aquí, pienso en todo\n"
	.string "y en nada.\p"
	.string "Como en mi próximo combate, qué\n"
	.string "cenaré mañana y…$"

Route223_EventScript_Crystal_Rematch::
	trainerbattle_rematch TRAINER_DWAYNE_SINNOH, Route223_Text_CrystalIntro, Route223_Text_CrystalDefeat
	msgbox Route223_Text_CrystalPost, MSGBOX_AUTOCLOSE
	end

Route223_Text_CrystalDefeat::
	.string "No puedo más… ¡Estoy agotada!$"

Route223_Text_CrystalIntro::
	.string "Tu Pokémon no parece cansarse nada\n"
	.string "al llevarte a cuestas.\p"
	.string "¡Déjame ver lo fuerte que es!$"

Route223_EventScript_Cassandra::
	trainerbattle_single TRAINER_LEONARD_SINNOH, Route223_Text_CassandraIntro, Route223_Text_CassandraDefeat
	msgbox Route223_Text_CassandraPost, MSGBOX_AUTOCLOSE
	end

Route223_Text_CassandraPost::
	.string "No debería preocuparme por qué\n"
	.string "bikini ponerme.\p"
	.string "¡Lo primero es pensar en qué Pokémon\n"
	.string "debería usar!$"

Route223_Text_CassandraDefeat::
	.string "¡Me he quedado sin palabras! ¡Nunca\n"
	.string "pierdo cuando llevo bañador!$"

Route223_Text_CassandraIntro::
	.string "¿Sabes qué? ¡Gané un concurso de\n"
	.string "moda de baño!\p"
	.string "¡Así que ahora intento ganar un\n"
	.string "título en un concurso Pokémon!$"

Route223_EventScript_Gabrielle::
	trainerbattle_single TRAINER_DUNCAN_SINNOH, Route223_Text_GabrielleIntro, Route223_Text_GabrielleDefeat
	msgbox Route223_Text_GabriellePost, MSGBOX_AUTOCLOSE
	end

Route223_Text_GabriellePost::
	.string "No me malinterpretes, no es que no\n"
	.string "me gusten los chicos de montaña.\p"
	.string "¡Pero mi tipo ideal es un chico que\n"
	.string "quede genial con los Pokémon!$"

Route223_Text_GabrielleDefeat::
	.string "La marea está bajando…$"

Route223_Text_GabrielleIntro::
	.string "¡Mi tipo de chico ideal es alguien\n"
	.string "que luzca bien en alta mar!$"

Route223_EventScript_Zachariah::
	trainerbattle_single TRAINER_JAZMYN_SINNOH, Route223_Text_ZachariahIntro, Route223_Text_ZachariahDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route223_EventScript_Zachariah_Rematch
	msgbox Route223_Text_ZachariahPost, MSGBOX_AUTOCLOSE
	end

Route223_Text_ZachariahPost::
	.string "Tal como combato ahora, ¡solo puedo\n"
	.string "mirar la Liga Pokémon desde lejos!\p"
	.string "¡Tú sigue adelante! ¡Ve a la Liga\n"
	.string "Pokémon también por mí!$"

Route223_EventScript_Zachariah_Rematch::
	trainerbattle_rematch TRAINER_JAZMYN_SINNOH, Route223_Text_ZachariahIntro, Route223_Text_ZachariahDefeat
	msgbox Route223_Text_ZachariahPost, MSGBOX_AUTOCLOSE
	end

Route223_Text_ZachariahDefeat::
	.string "Me he quedado de piedra… En serio.$"

Route223_Text_ZachariahIntro::
	.string "Vine hasta aquí porque quería ver\n"
	.string "la Liga Pokémon en persona.$"
