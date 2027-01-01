Route47_hns_MapScripts::
	.byte 0


Route47_EventScript_Hiker::
	trainerbattle_single TRAINER_DEVIN_HNS, Route47_Text_HikerSeen, Route47_Text_HikerBeaten
	msgbox Route47_Text_HikerAfter, MSGBOX_AUTOCLOSE
	end

Route47_Text_HikerAfter::
	.string "¡Tras un combate hay que despedirse\n"
	.string "siempre con unas risas!$"

Route47_Text_HikerBeaten::
	.string "¡Juajaja!$"

Route47_Text_HikerSeen::
	.string "Echar de menos a los demás es…\n"
	.string "lo que hay.\p"
	.string "Pero un combate es un combate,\n"
	.string "¡así que allá vamos!$"

Route47_EventScript_Camper::
	trainerbattle_single TRAINER_GRANT_HNS, Route47_Text_CamperSeen, Route47_Text_CamperBeaten
	msgbox Route47_Text_CamperAfter, MSGBOX_AUTOCLOSE
	end

Route47_Text_CamperAfter::
	.string "¡Nos vemos!$"

Route47_Text_CamperBeaten::
	.string "Supongo que debería adentrarme\n"
	.string "más en la montaña…$"

Route47_Text_CamperSeen::
	.string "No llevo bien las multitudes, así\n"
	.string "que acampo por aquí con mis\l"
	.string "Pokémon.$"

Route47_EventScript_Item_Revive::
    finditem ITEM_REVIVE
    end

Route47_EventScript_Kae::
	trainerbattle_double TRAINER_THOM_AND_KAE_HNS, Route47_Text_Couple1Seen, Route47_Text_Couple1Beaten, SE_Text_NeedsTwoMons_Kae
	special GetPlayerBigGuyGirlString
	msgbox Route47_Text_Couple1After2, MSGBOX_AUTOCLOSE
	end

Route47_Text_Couple1After2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Kae:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Creía que eras un Entrenador\n"
	.string "solitario normal. ¡Qué error!$"

Route47_Text_Couple1Beaten::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Thom:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} No me esperaba esto.\l"
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Kae:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Tú tampoco eres normal!$"

Route47_Text_Couple1Seen::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Thom:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Uno más uno son dos. ¡Pero\n"
	.string "nosotros dos juntos somos mucho\l"
	.string "más fuertes!\p"
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Kae:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡No somos una pareja aburrida\n"
	.string "cualquiera!$"

Route47_EventScript_Thom::
	trainerbattle_double TRAINER_THOM_AND_KAE_HNS, Route47_Text_Couple1Seen, Route47_Text_Couple1Beaten, SE_Text_NeedsTwoMons_Thom
	special GetPlayerBigGuyGirlString
	msgbox Route47_Text_Couple1After1, MSGBOX_AUTOCLOSE
	end

Route47_Text_Couple1After1::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Thom:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Parece que tu fuerza es\n"
	.string "imposible de predecir!$"

Route47_EventScript_Item_WhiteFlute::
    finditem ITEM_WHITE_FLUTE
    end

Route47_EventScript_Sage::
	lock
	faceplayer
	msgbox EmbeddedTower_Text_OldManIntro, MSGBOX_DEFAULT
	closemessage
	release
	end

EmbeddedTower_Text_OldManIntro::
	.string "¡Hola, buenas!\p"
	.string "Se dice que tras este agujero había\n"
	.string "una torre enorme que llegaba hasta\l"
	.string "el cielo.\p"
	.string "Cuentan que era una torre bastante\n"
	.string "extraña, con la mitad incrustada\l"
	.string "en el acantilado.\p"
	.string "¡No solo se alzaba hacia el cielo,\n"
	.string "sino que también se hundía muy\l"
	.string "hondo bajo tierra!\p"
	.string "¡Se rumorea que incluso llegaba\n"
	.string "hasta el fondo del océano!\p"
	.string "En resumen, las ruinas conectaban\n"
	.string "el cielo, la tierra y el mar\l"
	.string "entre sí…\p"
	.string "Casi toda la torre se derrumbó, y\n"
	.string "lo único que queda es la entrada y\l"
	.string "su interior, donde verás unos\l"
	.string "motivos extraños.\p"
	.string "Últimamente dicen que allí dentro\n"
	.string "flota un anillo dorado… ¿Quién\l"
	.string "sabe adónde llevará?$"

Route47_EventScript_Duff::
	trainerbattle_double TRAINER_DUFF_AND_EDA_HNS, Route47_Text_Couple2Seen, Route47_Text_Couple2Beaten, SE_Text_NeedsTwoMons_Duff
	special GetPlayerBigGuyGirlString
	msgbox Route47_Text_Couple2After1, MSGBOX_AUTOCLOSE
	end

Route47_Text_Couple2After1::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Duff:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Gracias por un combate\n"
	.string "tan espectacular! ¡Adiós!$"

Route47_Text_Couple2Beaten::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Duff:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} No he estado a tu altura…\l"
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Eda:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Eres realmente increíble…$"

Route47_Text_Couple2Seen::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Duff:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Cuidar de mi novia me\n"
	.string "llena el corazón de alegría!\p"
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Eda:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Lo que siento por mi novio\n"
	.string "es tan inmenso y profundo como\l"
	.string "el océano!$"

Route47_EventScript_Eda::
	trainerbattle_double TRAINER_DUFF_AND_EDA_HNS, Route47_Text_Couple2Seen, Route47_Text_Couple2Beaten, SE_Text_NeedsTwoMons_Eda
	msgbox Route47_Text_Couple2After2, MSGBOX_AUTOCLOSE
	end

Route47_Text_Couple2After2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Eda:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Deberías buscarte una\n"
	.string "pareja maravillosa tú también!$"

Route47_EventScript_Item_Pearl::
    finditem ITEM_PEARL
    end

Route47_EventScript_Item_Stardust::
	finditem ITEM_STARDUST
	end

Route47_EventScript_Chinchou::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CHINCHOU, CRY_MODE_NORMAL
	msgbox Route47_Text_Chinchou, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Route47_Text_Chinchou::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Chinchou:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Chou!$"

Route47_EventScript_Item_LuckyPunch::
	finditem ITEM_LUCKY_PUNCH
	end
