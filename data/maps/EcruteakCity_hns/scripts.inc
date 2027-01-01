EcruteakCity_hns_MapScripts::
	.byte 0

EcruteakCity_EventScript_Lass::
	lock
	faceplayer
	msgbox EcruteakCity_Text_Lass1, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_Text_Lass1::
	.string "Voy a practicar al TEATRO DE\n"
	.string "DANZA. ¿Te apetece acompañarme?$"

EcruteakCity_EventScript_SageRight::
	lock
	faceplayer
	msgbox EcruteakCity_Text_Gramps2, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_Text_Gramps2::
	.string "¿Has visto bailar a las Chicas\n"
	.string "Kimono?\p"
	.string "Fíjate en sus pies cuando baja el\n"
	.string "ritmo. ¡Las cinco giran a la vez!$"

EcruteakCity_EventScript_Gramps::
	lock
	faceplayer
	msgbox EcruteakCity_Text_Gramps1, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_Text_Gramps1::
	.string "Ciudad Iris tenía antes dos torres:\n"
	.string "una al este y otra al oeste.$"

EcruteakCity_EventScript_SageTower::
	lock
	faceplayer
	msgbox EcruteakCity_Text_Gramps3, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_Text_Gramps3::
	.string "En un pasado lejano…\p"
	.string "Esta torre ardió en un incendio.\n"
	.string "Tres Pokémon sin nombre perecieron\l"
	.string "en ella.\p"
	.string "Un Pokémon del color del arcoíris\n"
	.string "descendió del cielo y los resucitó…\p"
	.string "Es una leyenda transmitida por los\n"
	.string "Líderes de Gimnasio de Ciudad Iris.\p"
	.string "¿Yo?\p"
	.string "Hace mucho tiempo fui entrenador.\n"
	.string "¡Jo, jo, jo!$"

EcruteakCity_EventScrip_Man::
	lock
	faceplayer
	goto_if_set FLAG_AMPHAROS_HEALED, EcruteakCity_EventScrip_Man2
	msgbox EcruteakCity_Text_Fisher, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_Text_Fisher::
	.string "Oí un rumor sobre el FARO de\n"
	.string "Ciudad Olivo.\p"
	.string "El Pokémon que hace de baliza ha\n"
	.string "enfermado. Parece que están en\l"
	.string "apuros.$"

EcruteakCity_EventScrip_Man2::
	msgbox EcruteakCity_Text_Fisher_JasmineReturned, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_Text_Fisher_JasmineReturned::
	.string "El Pokémon del Faro de Ciudad Olivo\n"
	.string "ya se ha curado.\p"
	.string "Los barcos vuelven a hacerse a la\n"
	.string "mar de noche sin peligro.$"

EcruteakCity_EventScript_Girl::
	lock
	faceplayer
	goto_if_set FLAG_SE_BEASTS_RELEASED, EcruteakCity_EventScript_Girl2
	msgbox EcruteakCity_Text_Lass2, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_Text_Lass2::
	.string "La torre que había aquí antes…\p"
	.string "Mi abuela me contó que solía ser\n"
	.string "mucho más alta.\p"
	.string "Dicen que ahora hay fantasmas\n"
	.string "dentro.$"

EcruteakCity_EventScript_Girl2::
	msgbox EcruteakCity_Text_Lass2_ReleasedBeasts, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_Text_Lass2_ReleasedBeasts::
	.string "Tres Pokémon enormes salieron\n"
	.string "corriendo en distintas direcciones.\l"
	.string "¿Qué eran?$"

EcruteakCity_EventScript_Item_RareCandy::
	finditem ITEM_RARE_CANDY
	end

EcruteakCity_EventScript_Vulpix::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_VULPIX, CRY_MODE_NORMAL
	msgbox EcruteakCity_Text_Vulpix, MSGBOX_DEFAULT
	waitmoncry
	release
	end

EcruteakCity_Text_Vulpix::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Vulpix:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Vuuul-pix!$"

EcruteakCity_EventScript_Eevee::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_EEVEE, CRY_MODE_NORMAL
	msgbox EcruteakCity_Text_Eevee, MSGBOX_DEFAULT
	waitmoncry
	release
	end

EcruteakCity_Text_Eevee::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Eevee:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Veee!$"

EcruteakCity_EventScript_Youngster::
	lock
	faceplayer
	msgbox EcruteakCity_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_Text_Youngster::
	.string "Mi abuelo vio un Gyarados rojo en\n"
	.string "el Lago de la Furia. ¡Imagínate ver\l"
	.string "eso!$"

EcruteakCity_EventScript_GymSign::
	lock
	msgbox EcruteakCity_Text_GymSign, MSGBOX_SIGN
	closemessage
	release
	end

EcruteakCity_Text_GymSign::
	.string "GIMNASIO POKéMON de Ciudad Iris\n"
	.string "Líder: Morti\p"
	.string "El Místico Vidente del Futuro$"

EcruteakCity_EventScript_TheaterSign::
	lock
	msgbox EcruteakCity_Text_DanceTheaterSign, MSGBOX_SIGN
	closemessage
	release
	end	

EcruteakCity_Text_DanceTheaterSign::
	.string "TEATRO DE DANZA de Ciudad Iris$"

EcruteakCity_EventScript_OfficeSign::
	lock
	msgbox EcruteakCity_Text_OfficeSign, MSGBOX_SIGN
	closemessage
	release
	end	

EcruteakCity_Text_OfficeSign::
	.string "Control de acceso a Torre Hojalata\p"
	.string "Prohibido el paso a los no dignos.$"

EcruteakCity_EventScript_BurnedSign::
	lock
	msgbox EcruteakCity_Text_BurnedTowerSign, MSGBOX_SIGN
	closemessage
	release
	end	

EcruteakCity_Text_BurnedTowerSign::
	.string "Torre Quemada\p"
	.string "Fue destruida por un misterioso\n"
	.string "incendio.\p"
	.string "No te acerques, es peligrosa.$"

EcruteakCity_EventScript_CitySign::
	lock
	msgbox EcruteakCity_Text_Sign, MSGBOX_SIGN
	closemessage
	release
	end	

EcruteakCity_Text_Sign::
	.string "Ciudad Iris\n"
	.string "Una ciudad histórica\p"
	.string "Donde el pasado se une al PRESENTE$"
