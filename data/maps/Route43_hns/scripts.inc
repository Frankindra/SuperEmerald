Route43_hns_MapScripts::
	.byte 0


Route43_EventScript_Spencer::
	trainerbattle_single TRAINER_SPENCER_HNS, Route43_Text_CamperSpencerSeen, Route43_Text_CamperSpencerBeaten
	msgbox Route43_Text_CamperSpencerAfter, MSGBOX_AUTOCLOSE
	end

Route43_Text_CamperSpencerAfter::
	.string "El Lago de la Furia vuelve a estar\n"
	.string "en calma. ¡Acamparemos allí hoy!$"

Route43_Text_CamperSpencerBeaten::
	.string "Perder no es nada divertido…$"

Route43_Text_CamperSpencerSeen::
	.string "¡Puedo hacer tantas cosas con mis\n"
	.string "Pokémon, es superdivertido!$"

Route43_EventScript_Tiffany::
	trainerbattle_single TRAINER_TIFFANY_HNS, Route43_Text_PicnickerTiffanySeen, Route43_Text_PicnickerTiffanyBeaten, Route43_EventScript_RegisterTiffany
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route43_EventScript_RematchTiffany
	msgbox Route43_Text_PicnickerTiffanyWantsPicnic, MSGBOX_AUTOCLOSE
	end

Route43_Text_PicnickerTiffanyWantsPicnic::
	.string "Estoy de pícnic con mis Pokémon.\p"
	.string "¿Te unes a nosotros?$"

Route43_EventScript_RematchTiffany::
	trainerbattle_rematch TRAINER_TIFFANY_HNS, Route43_Text_TiffanyRematchIntro, Route43_Text_TiffanyRematchDefeat
	msgbox Route43_Text_TiffanyPostRematch, MSGBOX_AUTOCLOSE
	end

Route43_Text_TiffanyPostRematch::
	.string "Estoy de pícnic con mis Pokémon.\p"
	.string "¿Te unes a nosotros?$"

Route43_Text_TiffanyRematchDefeat::
	.string "¡He jugado demasiado!$"

Route43_Text_TiffanyRematchIntro::
	.string "¿También vas al Lago de la Furia?\p"
	.string "¡Juguemos un ratito!$"

Route43_EventScript_RegisterTiffany::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route43_Text_TiffanyRegister, MSGBOX_DEFAULT
	release
	end

Route43_Text_TiffanyRegister::
	.string "Estoy de pícnic con mis Pokémon.\p"
	.string "¿Te unes a nosotros?$"

Route43_Text_PicnickerTiffanyBeaten::
	.string "¡He jugado demasiado!$"

Route43_Text_PicnickerTiffanySeen::
	.string "¿También vas al Lago de la Furia?\p"
	.string "¡Juguemos un ratito!$"

Route43_EventScript_Ben::
	trainerbattle_single TRAINER_BEN_HNS, Route43_Text_PokemaniacBenSeen, Route43_Text_PokemaniacBenBeaten
	msgbox Route43_Text_PokemaniacBenAfter, MSGBOX_AUTOCLOSE
	end

Route43_Text_PokemaniacBenAfter::
	.string "¿Qué más me gusta aparte de los\n"
	.string "Pokémon?\p"
	.string "Rosa, la de la radio. ¡Seguro que\n"
	.string "es mona!$"

Route43_Text_PokemaniacBenBeaten::
	.string "¿Cómo has podido hacerme esto?$"

Route43_Text_PokemaniacBenSeen::
	.string "¡Me encantan los Pokémon!\p"
	.string "Por eso empecé, ¡y por eso seguiré\n"
	.string "coleccionando Pokémon!$"

Route43_EventScript_Marvin::
	trainerbattle_single TRAINER_MARVIN_HNS, Route43_Text_FisherMarvinSeen, Route43_Text_FisherMarvinBeaten
	msgbox Route43_Text_FisherMarvinAfter, MSGBOX_AUTOCLOSE
	end

Route43_Text_FisherMarvinAfter::
	.string "La CEBO BALL de César es la mejor\n"
	.string "para atrapar Pokémon pescados.\p"
	.string "Es mucho más eficaz que una\n"
	.string "Ultra Ball.$"

Route43_Text_FisherMarvinBeaten::
	.string "He perdido, pero me siento mejor.$"

Route43_Text_FisherMarvinSeen::
	.string "Estoy en una mala racha.\p"
	.string "Quizá sea el equipo que uso.\p"
	.string "¡Luchemos para cambiar de aires!$"

Route43_EventScript_Item_Max_Ether::
	finditem ITEM_MAX_ETHER
	end

Route43_EventScript_Ron::
	trainerbattle_single TRAINER_RON_HNS, Route43_Text_PokemaniacRonSeen, Route43_Text_PokemaniacRonBeaten
	msgbox Route43_Text_PokemaniacRonAfter, MSGBOX_AUTOCLOSE
	end

Route43_Text_PokemaniacRonAfter::
	.string "Está bien que a la gente le gusten\n"
	.string "distintos tipos de Pokémon.\p"
	.string "No todo consiste en tener el\n"
	.string "Pokémon más fuerte.$"

Route43_Text_PokemaniacRonBeaten::
	.string "¡Mi Nidoking lo ha hecho genial!$"

Route43_Text_PokemaniacRonSeen::
	.string "¿Te lo puedes creer?\p"
	.string "¡Un Entrenador maleducado se burló\n"
	.string "de mi Pokémon!\p"
	.string "¡Maldición! ¡Mi Pokémon es genial!$"

Route43_EventScript_Brent::
	trainerbattle_single TRAINER_BRENT_HNS, Route43_Text_PokemaniacBrentSeen, Route43_Text_PokemaniacBrentBeaten, Route43_EventScript_RegisterBrent
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route43_EventScript_RematchBrent
	msgbox Route43_Text_PokemaniacBrentAfter, MSGBOX_AUTOCLOSE
	end

Route43_Text_PokemaniacBrentAfter::
	.string "Me conformaría con tener un solo\n"
	.string "Pokémon raro.$"

Route43_EventScript_RematchBrent::
	trainerbattle_rematch TRAINER_BRENT_HNS, Route43_Text_BrentRematchIntro, Route43_Text_BrentRematchDefeat
	msgbox Route43_Text_BrentPostRematch, MSGBOX_AUTOCLOSE
	end

Route43_Text_BrentPostRematch::
	.string "Me conformaría con tener un solo\n"
	.string "Pokémon raro.$"

Route43_Text_BrentRematchDefeat::
	.string "¡Oh, mis pobres Pokémon, cielos!$"

Route43_Text_BrentRematchIntro::
	.string "¡Oye! ¿Tienes algún Pokémon\n"
	.string "raro?$"

Route43_EventScript_RegisterBrent::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route43_Text_BrentRegister, MSGBOX_DEFAULT
	release
	end

Route43_Text_BrentRegister::
	.string "Me conformaría con tener un solo\n"
	.string "Pokémon raro.$"

Route43_Text_PokemaniacBrentBeaten::
	.string "¡Oh, mis pobres Pokémon, cielos!$"

Route43_Text_PokemaniacBrentSeen::
	.string "¡Oye! ¿Tienes algún Pokémon\n"
	.string "raro?$"

Route43_EventScript_Sign1::
	msgbox Route43_Sign2, MSGBOX_SIGN
	end

Route43_Sign2::
	.string "Ruta 43\p"
	.string "Lago de la Furia - Pueblo Caoba$"

Route43_EventScript_Sign2::
	msgbox Route43_TrainerTips, MSGBOX_SIGN
	end

Route43_TrainerTips::
	.string "CONSEJOS PARA ENTRENADORES\p"
	.string "Todos los POKéMON tienen ventajas\n"
	.string "y desventajas según su tipo.\p"
	.string "Si sus tipos difieren, un POKéMON\n"
	.string "de más nivel puede perder.\p"
	.string "Aprende qué tipos son fuertes o\n"
	.string "débiles ante el de tu POKéMON.$"
