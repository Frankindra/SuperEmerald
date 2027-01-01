LakeOfRage_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, LakeOfRage_OnTransition
	.byte 0

@ Super Emerald: the lake has tides, like Shoal Cave (high from 9 to 15 and from 21 to 3)
LakeOfRage_OnTransition::
	setflag FLAG_HIDE_LAKE_OF_RAGE_GYARADOS @ Super Emerald: the red GYARADOS is long gone (Lois and the lass speak of it in the past)
	special UpdateShoalTideFlag
	goto_if_set FLAG_SYS_SHOAL_TIDE, LakeOfRage_EventScript_SetHighTide
	setweather WEATHER_NONE
	setmaplayoutindex LAYOUT_LAKE_OF_RAGE_LOW_TIDE_HNS
	end

LakeOfRage_EventScript_SetHighTide::
	setmaplayoutindex LAYOUT_LAKE_OF_RAGE_HNS
	random 2
	goto_if_eq VAR_RESULT, 1, LakeOfRage_EventScript_ThunderStorm
	setweather WEATHER_NONE
	end

LakeOfRage_EventScript_ThunderStorm::
	setweather WEATHER_RAIN_THUNDERSTORM
	end

LakeOfRage_EventScript_Lass::
	msgbox LakeOfRage_Text_CooltrainerF, MSGBOX_NPC
	end

LakeOfRage_Text_CooltrainerF::
	.string "¿Me engañó la vista? Vi un\n"
	.string "Gyarados rojo en el LAGO…\p"
	.string "¿Pero los Gyarados no suelen ser\n"
	.string "azules?$"

LakeOfRage_EventScript_Andre::
	trainerbattle_single TRAINER_ANDRE_HNS, LakeOfRage_Text_FisherAndreSeen, LakeOfRage_Text_FisherAndreBeaten
	msgbox LakeOfRage_Text_FisherAndreAfter, MSGBOX_AUTOCLOSE
	end

LakeOfRage_Text_FisherAndreAfter::
	.string "¡Como pescador no pierdo! Me paso\n"
	.string "el día pescando Pokémon.$"

LakeOfRage_Text_FisherAndreBeaten::
	.string "Seré un experto pescador, pero\n"
	.string "como Entrenador Pokémon doy pena…$"

LakeOfRage_Text_FisherAndreSeen::
	.string "¡Déjame combatir con el Pokémon que\n"
	.string "acabo de pescar!$"

LakeOfRage_Text_Gramps::
	.string "Una vez los Gyarados se pusieron\n"
	.string "furiosos. ¡Fue un mal augurio!\p"
	.string "Por suerte, el LAGO vuelve a estar\n"
	.string "en calma.$"

SE_J_LakeOfRage_hns_LakeOfRage_EventScript_Gramps::
	msgbox LakeOfRage_Text_Gramps, MSGBOX_NPC
	end

LakeOfRage_EventScript_Raymond::
	trainerbattle_single TRAINER_RAYMOND_HNS, LakeOfRage_Text_FisherRaymondSeen, LakeOfRage_Text_FisherRaymondBeaten
	msgbox LakeOfRage_Text_FisherRaymondAfter, MSGBOX_AUTOCLOSE
	end

LakeOfRage_Text_FisherRaymondAfter::
	.string "¿Por qué no pesco ningún Pokémon\n"
	.string "bueno?$"

LakeOfRage_Text_FisherRaymondBeaten::
	.string "Se me ha enredado el sedal…$"

LakeOfRage_Text_FisherRaymondSeen::
	.string "Haga lo que haga, siempre pesco los\n"
	.string "mismos Pokémon…$"

LakeOfRage_Text_MeetWesley::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Wesley:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola! ¿Cómo estás?\p"
	.string "¡Soy de la familia de los DÍAS DE LA\n"
	.string "SEMANA! ¿Adivinas mi día favorito?$"

SE_J_LakeOfRage_hns_LakeOfRage_EventScript_Wesley::
	msgbox LakeOfRage_Text_MeetWesley, MSGBOX_NPC
	end

LakeOfRage_EventScript_Lois::
	trainerbattle_single TRAINER_LOIS_HNS, LakeOfRage_Text_CooltrainerfLoisSeen, LakeOfRage_Text_CooltrainerfLoisBeaten
	msgbox LakeOfRage_Text_CooltrainerfLoisAfter, MSGBOX_AUTOCLOSE
	end

LakeOfRage_Text_CooltrainerfLoisAfter::
	.string "Ahora que lo pienso, una vez vi un\n"
	.string "Butterfree rosa.$"

LakeOfRage_Text_CooltrainerfLoisBeaten::
	.string "¡Bien hecho!$"

LakeOfRage_Text_CooltrainerfLoisSeen::
	.string "¿Qué ha pasado con el Gyarados\n"
	.string "rojo?\p"
	.string "¿Que ya no está?\p"
	.string "¡Vaya faena! ¿He venido para nada?\p"
	.string "¡Ya sé! ¡Echemos un combate!$"

LakeOfRage_Text_GyaradosCry::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Gyarados:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Gyashaa!$"

SE_J_LakeOfRage_hns_LakeOfRage_EventScript_Gyarados::
	msgbox LakeOfRage_Text_GyaradosCry, MSGBOX_NPC
	end

LakeOfRage_EventScript_Aaron::
	trainerbattle_single TRAINER_AARON_HNS, LakeOfRage_Text_CooltrainermAaronSeen, LakeOfRage_Text_CooltrainermAaronBeaten
	msgbox LakeOfRage_Text_CooltrainermAaronAfter, MSGBOX_AUTOCLOSE
	end

LakeOfRage_Text_CooltrainermAaronAfter::
	.string "Los Pokémon y su Entrenador se\n"
	.string "vuelven fuertes luchando sin parar.$"

LakeOfRage_Text_CooltrainermAaronBeaten::
	.string "Uf… Buen combate.$"

LakeOfRage_Text_CooltrainermAaronSeen::
	.string "Si un Entrenador ve a otro, tiene\n"
	.string "que retarlo a un combate.\p"
	.string "Ese es nuestro destino.$"

LakeOfRage_EventScript_Item_Full_Restore::
	finditem ITEM_FULL_RESTORE
	end

SE_J_LakeOfRage_hns_LakeOfRage_EventScript_Item_Secret_Power::
	finditem ITEM_TM_SECRET_POWER
	end

LakeOfRage_EventScript_Item_Red_Flute::
	finditem ITEM_RED_FLUTE
	end

LakeOfRage_EventScript_Nerd::
	msgbox LakeOfRage_Text_SuperNerd, MSGBOX_NPC
	end

LakeOfRage_Text_SuperNerd::
	.string "Dicen que este lago lo crearon unos\n"
	.string "Gyarados enfurecidos.\p"
	.string "¿Será verdad?$"

LakeOfRage_EventScript_Sign1::
	msgbox LakeOfRage_Text_Sign, MSGBOX_SIGN
	end

LakeOfRage_Text_Sign::
	.string "Lago de la Furia,\n"
	.string "también llamado LAGO Gyarados.$"

LakeOfRage_EventScript_Sign2::
	msgbox LakeOfRage_Text_FishingGuruSign, MSGBOX_SIGN
	end

LakeOfRage_Text_FishingGuruSign::
	.string "CASA DEL GURÚ PESCADOR$"
