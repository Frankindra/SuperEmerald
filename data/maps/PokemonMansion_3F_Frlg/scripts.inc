@ Super Emerald: Pokémon Mansion Hotel, top floor. The gallery, the great hall with the book of the
@ rebuilding, and the room of the manager, Agatha (optional battle, ghost team).
PokemonMansion_3F_Frlg_MapScripts::
	.byte 0

PokemonMansion_3F_EventScript_Statue::
	msgbox PokemonMansion_3F_Text_Portrait, MSGBOX_SIGN
	end

PokemonMansion_3F_EventScript_DiaryFeb6th::
	msgbox PokemonMansion_3F_Text_Book1, MSGBOX_SIGN
	msgbox PokemonMansion_3F_Text_Book2, MSGBOX_SIGN
	msgbox PokemonMansion_3F_Text_Book3, MSGBOX_SIGN
	end

PokemonMansion_3F_EventScript_Agatha::
	lock
	faceplayer
	goto_if_defeated TRAINER_AGATHA_HOTEL, PokemonMansion_3F_EventScript_AgathaAfter
	msgbox PokemonMansion_3F_Text_AgathaStory, MSGBOX_DEFAULT
	msgbox PokemonMansion_3F_Text_AgathaAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, PokemonMansion_3F_EventScript_AgathaDecline
	msgbox PokemonMansion_3F_Text_AgathaIntro, MSGBOX_DEFAULT
	closemessage
	trainerbattle_no_intro TRAINER_AGATHA_HOTEL, PokemonMansion_3F_Text_AgathaDefeat
	msgbox PokemonMansion_3F_Text_AgathaPostBattle, MSGBOX_DEFAULT
	goto PokemonMansion_3F_EventScript_AgathaCellarNews

PokemonMansion_3F_EventScript_AgathaDecline::
	msgbox PokemonMansion_3F_Text_AgathaDecline, MSGBOX_DEFAULT
	release
	end

PokemonMansion_3F_EventScript_AgathaAfter::
	msgbox PokemonMansion_3F_Text_AgathaAfter, MSGBOX_DEFAULT

PokemonMansion_3F_EventScript_AgathaCellarNews::
	goto_if_set FLAG_SE_LEG_VICTINI, PokemonMansion_3F_EventScript_AgathaVictiniCaught
	goto_if_unset FLAG_SE_SINNOH_LEAGUE_CLEARED, PokemonMansion_3F_EventScript_AgathaDone
	msgbox PokemonMansion_3F_Text_AgathaVictiniHint, MSGBOX_DEFAULT
	goto PokemonMansion_3F_EventScript_AgathaDone

PokemonMansion_3F_EventScript_AgathaVictiniCaught::
	msgbox PokemonMansion_3F_Text_AgathaVictiniCaught, MSGBOX_DEFAULT

PokemonMansion_3F_EventScript_AgathaDone::
	release
	end

PokemonMansion_3F_EventScript_AgathaMaid::
	msgbox PokemonMansion_3F_Text_AgathaMaid, MSGBOX_NPC
	end

PokemonMansion_3F_EventScript_Reader::
	msgbox PokemonMansion_3F_Text_Reader, MSGBOX_NPC
	end

PokemonMansion_3F_EventScript_Reader2::
	msgbox PokemonMansion_3F_Text_Reader2, MSGBOX_NPC
	end

PokemonMansion_3F_EventScript_Painter::
	msgbox PokemonMansion_3F_Text_Painter, MSGBOX_NPC
	end

PokemonMansion_3F_EventScript_GalleryOldMan::
	msgbox PokemonMansion_3F_Text_GalleryOldMan, MSGBOX_NPC
	end

PokemonMansion_3F_EventScript_Maid::
	msgbox PokemonMansion_3F_Text_Maid, MSGBOX_NPC
	end

PokemonMansion_3F_Text_Portrait::
	.string "Un retrato del primer dueño de la\n"
	.string "mansión, sonriendo al nuevo hotel.$"

PokemonMansion_3F_Text_Book1::
	.string "“El renacer de la mansión”\p"
	.string "Cuando el volcán entró en erupción,\n"
	.string "la vieja Mansión Pokémon quedó en\l"
	.string "ruinas e Isla Canela sin hogares.\p"
	.string "Una mujer llegó a la isla: Agatha,\n"
	.string "que acababa de dejar el Alto Mando.$"

PokemonMansion_3F_Text_Book2::
	.string "Caminó entre las ruinas y conoció\n"
	.string "al antiguo dueño de la mansión.\p"
	.string "Le habló de los años felices de la\n"
	.string "casa, antes de los tiempos oscuros.\p"
	.string "Agatha compró la ruina y dijo:\n"
	.string "“Una casa con fantasmas necesita\l"
	.string "vida”.\p"
	.string "La reconstrucción de Isla Canela\n"
	.string "empezó aquí, con esta casa.$"

PokemonMansion_3F_Text_Book3::
	.string "Los isleños, el viejo dueño y los\n"
	.string "Pokémon fantasma de Agatha\l"
	.string "trabajaron juntos varias estaciones.\p"
	.string "El Hotel Mansión Pokémon abrió una\n"
	.string "soleada mañana de primavera.\p"
	.string "Desde entonces, llegan visitantes\n"
	.string "de todo el mundo a Isla Canela.\p"
	.string "Y la isla está más viva que nunca.$"

PokemonMansion_3F_Text_AgathaStory::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Agatha:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Mmm? ¿Una visita en mi\n"
	.string "habitación?\p"
	.string "Soy Agatha, la directora de este\n"
	.string "hotel. Dejé el Alto Mando.\p"
	.string "Cuando vine a Isla Canela tras la\n"
	.string "erupción, vi esta mansión en\l"
	.string "ruinas.\p"
	.string "Hablé con su antiguo dueño y\n"
	.string "decidí ayudar a reconstruir la\l"
	.string "isla, empezando por esta casa.\p"
	.string "Una dama fantasma llevando un hotel\n"
	.string "lleno de vida. Curioso, ¿verdad?$"

PokemonMansion_3F_Text_AgathaAsk::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Agatha:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Mis fantasmas necesitan\n"
	.string "algo de ejercicio. ¿Combates contra\l"
	.string "esta anciana?$"

PokemonMansion_3F_Text_AgathaIntro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Agatha:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ja! ¡Estaré retirada, pero\n"
	.string "no soy ninguna abuelita blanda!\p"
	.string "¡Déjame enseñarte lo que hacen mis\n"
	.string "fantasmas cuando los huéspedes\l"
	.string "duermen!$"

PokemonMansion_3F_Text_AgathaDecline::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Agatha:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Miedo a los fantasmas?\n"
	.string "Vuelve cuando tengas más agallas.$"

PokemonMansion_3F_Text_AgathaDefeat::
	.string "¡Jo, jo, jo! ¡Tienes algo especial!$"

PokemonMansion_3F_Text_AgathaPostBattle::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Agatha:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} No me divertía tanto desde\n"
	.string "que pusimos el último ladrillo.$"

PokemonMansion_3F_Text_AgathaVictiniHint::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Agatha:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Por cierto, un huésped\n"
	.string "pequeño vive en el sótano sin\l"
	.string "haberse registrado.\p"
	.string "Apareció durante la reforma. Desde\n"
	.string "entonces, todo ha ido de maravilla.\p"
	.string "Dicen que es un Pokémon que trae\n"
	.string "la victoria. Ve a saludarlo.$"

PokemonMansion_3F_Text_AgathaAfter::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Agatha:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Los huéspedes te adoran,\n"
	.string "¿sabes? Quédate cuanto quieras.$"

PokemonMansion_3F_Text_AgathaVictiniCaught::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Agatha:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Cuida bien de nuestro\n"
	.string "pequeño huésped. Aquí siempre\l"
	.string "seréis bienvenidos.$"

PokemonMansion_3F_Text_AgathaMaid::
	.string "La habitación de doña Agatha está\n"
	.string "aquí mismo.\p"
	.string "Parece dar miedo, pero hornea un\n"
	.string "pastel al personal cada domingo.$"

PokemonMansion_3F_Text_Reader::
	.string "Este libro cuenta cómo se hizo el\n"
	.string "hotel. Léelo, está sobre la mesa.$"

PokemonMansion_3F_Text_Reader2::
	.string "El gran salón es mi sala favorita.\n"
	.string "Aquí arriba hay mucha calma.$"

PokemonMansion_3F_Text_Painter::
	.string "Pinto el mar desde esta ventana.\n"
	.string "La luz es perfecta.$"

PokemonMansion_3F_Text_GalleryOldMan::
	.string "Yo era el dueño de esta mansión.\p"
	.string "Cuando vino Agatha, le di las llaves\n"
	.string "y una caja con viejos recuerdos.\p"
	.string "Sigo viviendo aquí. ¡La mejor\n"
	.string "habitación, y totalmente gratis!$"

PokemonMansion_3F_Text_Maid::
	.string "Las ventanas de la galería dan al\n"
	.string "mar. Los huéspedes suben al ocaso.$"
