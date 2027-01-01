RockTunnel_B1F_Frlg_MapScripts::
	.byte 0

RockTunnel_B1F_EventScript_Sofia::
	trainerbattle_single TRAINER_PICNICKER_SOFIA, RockTunnel_B1F_Text_SofiaIntro, RockTunnel_B1F_Text_SofiaDefeat
	msgbox RockTunnel_B1F_Text_SofiaPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_B1F_EventScript_Martha::
	trainerbattle_single TRAINER_PICNICKER_MARTHA, RockTunnel_B1F_Text_MarthaIntro, RockTunnel_B1F_Text_MarthaDefeat
	msgbox RockTunnel_B1F_Text_MarthaPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_B1F_EventScript_Dudley::
	trainerbattle_single TRAINER_HIKER_DUDLEY, RockTunnel_B1F_Text_DudleyIntro, RockTunnel_B1F_Text_DudleyDefeat
	msgbox RockTunnel_B1F_Text_DudleyPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_B1F_EventScript_Allen::
	trainerbattle_single TRAINER_HIKER_ALLEN, RockTunnel_B1F_Text_AllenIntro, RockTunnel_B1F_Text_AllenDefeat
	msgbox RockTunnel_B1F_Text_AllenPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_B1F_EventScript_Eric::
	trainerbattle_single TRAINER_HIKER_ERIC, RockTunnel_B1F_Text_EricIntro, RockTunnel_B1F_Text_EricDefeat
	msgbox RockTunnel_B1F_Text_EricPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_B1F_EventScript_Cooper::
	trainerbattle_single TRAINER_POKEMANIAC_COOPER, RockTunnel_B1F_Text_CooperIntro, RockTunnel_B1F_Text_CooperDefeat
	msgbox RockTunnel_B1F_Text_CooperPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_B1F_EventScript_Steve::
	trainerbattle_single TRAINER_POKEMANIAC_STEVE, RockTunnel_B1F_Text_SteveIntro, RockTunnel_B1F_Text_SteveDefeat
	msgbox RockTunnel_B1F_Text_StevePostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_B1F_EventScript_Winston::
	trainerbattle_single TRAINER_POKEMANIAC_WINSTON, RockTunnel_B1F_Text_WinstonIntro, RockTunnel_B1F_Text_WinstonDefeat
	msgbox RockTunnel_B1F_Text_WinstonPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_B1F_Text_SofiaIntro::
	.string "¿Sabes cómo evitar perderte en\n"
	.string "la montaña?\p"
	.string "Puedes doblar ramitas para marcar\n"
	.string "el camino.$"

RockTunnel_B1F_Text_SofiaDefeat::
	.string "¡Ohhh!\n"
	.string "¡Hice lo que pude!$"

RockTunnel_B1F_Text_SofiaPostBattle::
	.string "¡Quiero irme a casa!$"

RockTunnel_B1F_Text_DudleyIntro::
	.string "¡Jajaja!\n"
	.string "¿Podrás superar mi fuerza?$"

RockTunnel_B1F_Text_DudleyDefeat::
	.string "¡Uy!\n"
	.string "¡Me superaste en fuerza!$"

RockTunnel_B1F_Text_DudleyPostBattle::
	.string "Prefiero la fuerza porque odio\n"
	.string "pensar.$"

RockTunnel_B1F_Text_CooperIntro::
	.string "¿Tienes una Pokédex?\n"
	.string "¡Yo también quiero una!$"

RockTunnel_B1F_Text_CooperDefeat::
	.string "¡Jolín!\n"
	.string "¡Qué envidia me das!$"

RockTunnel_B1F_Text_CooperPostBattle::
	.string "Cuando completes tu Pokédex,\n"
	.string "¿me la das?$"

RockTunnel_B1F_Text_SteveIntro::
	.string "Ejem… ¿Conoces el cosplay\n"
	.string "de Pokémon?$"

RockTunnel_B1F_Text_SteveDefeat::
	.string "Bueno, se acabó.$"

RockTunnel_B1F_Text_StevePostBattle::
	.string "El cosplay de Pokémon consiste en\n"
	.string "disfrazarse de Pokémon para\l"
	.string "divertirse.\p"
	.string "Clefairy es uno de los favoritos.$"

RockTunnel_B1F_Text_AllenIntro::
	.string "¡Mis técnicas Pokémon te van a\n"
	.string "hacer llorar!$"

RockTunnel_B1F_Text_AllenDefeat::
	.string "¡Me rindo!\n"
	.string "¡Tienes mejor técnica que yo!$"

RockTunnel_B1F_Text_AllenPostBattle::
	.string "En las montañas suele haber\n"
	.string "Pokémon de tipo ROCA.$"

RockTunnel_B1F_Text_MarthaIntro::
	.string "No suelo venir por aquí, pero\n"
	.string "lucharé contigo.$"

RockTunnel_B1F_Text_MarthaDefeat::
	.string "¡Oh!\n"
	.string "¡He perdido!$"

RockTunnel_B1F_Text_MarthaPostBattle::
	.string "Me gustan los Pokémon pequeñitos.\n"
	.string "¡Los grandes dan mucho miedo!$"

RockTunnel_B1F_Text_EricIntro::
	.string "¡Atácame con lo mejor que tengas!$"

RockTunnel_B1F_Text_EricDefeat::
	.string "¡Disparo certero!$"

RockTunnel_B1F_Text_EricPostBattle::
	.string "Entrenaré a mis Pokémon para\n"
	.string "vencer a los tuyos, peque.$"

RockTunnel_B1F_Text_WinstonIntro::
	.string "Cuando estoy en casa, dibujo\n"
	.string "ilustraciones de Pokémon.$"

RockTunnel_B1F_Text_WinstonDefeat::
	.string "Uf…\n"
	.string "Estoy agotado…$"

RockTunnel_B1F_Text_WinstonPostBattle::
	.string "Soy artista, no luchador.\n"
	.string "Me vuelvo a casa a dibujar.$"

