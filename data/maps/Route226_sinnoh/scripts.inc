Route226_sinnoh_MapScripts::
	.byte 0


Route226_EventScript_Lydia::
	trainerbattle_single TRAINER_BRENDAN_ROUTE_119_TREECKO_SINNOH, Route226_Text_LydiaIntro, Route226_Text_LydiaDefeat
	msgbox Route226_Text_LydiaPost, MSGBOX_AUTOCLOSE
	end

Route226_Text_LydiaPost::
	.string "Pensaba que aquí todo el mundo\n"
	.string "estaría volcado en entrenar.\p"
	.string "Pero la mayoría va muy tranquila.\n"
	.string "No es como me imaginaba.\p"
	.string "Supongo que con los Pokémon la\n"
	.string "gente se relaja bastante.$"

Route226_Text_LydiaDefeat::
	.string "Glub, glub… Que me hundo…$"

Route226_Text_LydiaIntro::
	.string "¡Quiero estar con mis Pokémon de\n"
	.string "agua! ¡Por eso nado!$"

Route226_EventScript_Graham::
	trainerbattle_single TRAINER_ROBIN_SINNOH, Route226_Text_GrahamIntro, Route226_Text_GrahamDefeat
	msgbox Route226_Text_GrahamPost, MSGBOX_AUTOCLOSE
	end

Route226_Text_GrahamPost::
	.string "Mis Pokémon…\p"
	.string "Son los primeros amigos que atrapé.\n"
	.string "¡Lo son todo para mí!$"

Route226_Text_GrahamDefeat::
	.string "¡¿Necesita subir más de nivel?!$"

Route226_Text_GrahamIntro::
	.string "Me costó muchísimo criar a mis\n"
	.string "compañeros. ¡Te enseñaré lo fuertes\l"
	.string "que los he vuelto!$"

Route226_EventScript_Geneva::
	trainerbattle_single TRAINER_RICK_SINNOH, Route226_Text_GenevaIntro, Route226_Text_GenevaDefeat
	msgbox Route226_Text_GenevaPost, MSGBOX_AUTOCLOSE
	end

Route226_Text_GenevaPost::
	.string "Casi siempre, mis Pokémon vuelven a\n"
	.string "sus Poké Balls enseguida.\p"
	.string "Pero a veces se quedan dormidos en\n"
	.string "mi cabeza. Y eso es un lío.$"

Route226_Text_GenevaDefeat::
	.string "¿Cómo puedes ser más duro que la\n"
	.string "madre naturaleza?$"

Route226_Text_GenevaIntro::
	.string "Mis Pokémon crecieron en brazos de\n"
	.string "la madre naturaleza. ¡Son duros!$"

Route226_EventScript_Stanley::
	trainerbattle_single TRAINER_BRENDAN_ROUTE_119_TORCHIC_SINNOH, Route226_Text_StanleyIntro, Route226_Text_StanleyDefeat
	msgbox Route226_Text_StanleyPost, MSGBOX_AUTOCLOSE
	end

Route226_Text_StanleyPost::
	.string "Me da que los Domadragones tienen\n"
	.string "cierta imagen asociada.\p"
	.string "Pero yo prefiero ir tranquilo,\n"
	.string "despacio y a mi manera.\p"
	.string "Creo que tengo más cosas que pulir\n"
	.string "antes que mi estilo.$"

Route226_Text_StanleyDefeat::
	.string "¡Victoria! O sea, victoria para ti…$"

Route226_Text_StanleyIntro::
	.string "¿Qué tal? Me llamo Stanley y soy\n"
	.string "Domadragón.\p"
	.string "¿Qué te parece si dejamos que\n"
	.string "combatan los Pokémon? ¿Te vale?$"

Route226_EventScript_Wade::
	trainerbattle_single TRAINER_MAY_ROUTE_103_MUDKIP_SINNOH, Route226_Text_WadeIntro, Route226_Text_WadeDefeat
	msgbox Route226_Text_WadePost, MSGBOX_AUTOCLOSE
	end

Route226_Text_WadePost::
	.string "¡Abrumar con nuestros físicos\n"
	.string "deslumbrantes! Ese era el plan…$"

Route226_Text_WadeDefeat::
	.string "Se nos están desinflando los\n"
	.string "músculos…$"

Route226_Text_WadeIntro::
	.string "¡Mis Pokémon y yo estamos a tope y\n"
	.string "listos para darlo todo!$"

Route226_EventScript_PtSign1::
	msgbox Route226_Text_PtSign1, MSGBOX_SIGN
	end

Route226_Text_PtSign1::
	.string "Ruta 226 - Zona Sobrevivir$"

Route226_EventScript_PtSign2::
	msgbox Route226_Text_PtSign2, MSGBOX_SIGN
	end

Route226_Text_PtSign2::
	.string "Ruta 227  Ruta 228$"
