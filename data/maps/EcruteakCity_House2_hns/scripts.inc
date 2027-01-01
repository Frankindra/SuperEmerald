EcruteakCity_House2_hns_MapScripts::
	.byte 0


EcruteakCity_House2_EventScript_ItemFinderMan::
	lock
	faceplayer
	checkitem ITEM_DOWSING_MACHINE
	goto_if_eq VAR_RESULT, TRUE, EcruteakCity_House2_EventScript_AlreadyGotItemfinder
	msgbox Ecruteak_Text_ItemfinderAdventure, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, EcruteakCity_House2_EventScript_GiveItemFinder
	msgbox Ecruteak_Text_ItemfinderToEachHisOwn, MSGBOX_DEFAULT
	closemessage
	release
	end

Ecruteak_Text_ItemfinderToEachHisOwn::
	.string "Oh… Para gustos los colores,\n"
	.string "supongo…$"

EcruteakCity_House2_EventScript_GiveItemFinder::
	msgbox Ecruteak_Text_ItemfinderTrueSpirit, MSGBOX_DEFAULT
	giveitem ITEM_DOWSING_MACHINE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	goto EcruteakCity_House2_EventScript_AlreadyGotItemfinder

Ecruteak_Text_ItemfinderTrueSpirit::
	.string "¡Bien! Entiendes el verdadero\n"
	.string "espíritu de la aventura.\p"
	.string "¡Así me gusta! Llévate esto contigo.$"

Ecruteak_Text_ItemfinderAdventure::
	.string "Ah, ¿estás de aventura con tus\n"
	.string "Pokémon?\p"
	.string "¿Qué sería de una aventura sin\n"
	.string "buscar tesoros?\p"
	.string "¿O no tengo razón?$"

EcruteakCity_House2_EventScript_AlreadyGotItemfinder::
	msgbox Ecruteak_Text_ItemfinderExplanation, MSGBOX_DEFAULT
	closemessage
	release
	end

Ecruteak_Text_ItemfinderExplanation::
	.string "Hay muchos objetos tirados por ahí\n"
	.string "que no se ven a simple vista.\p"
	.string "Usa el ZAHORÍ para comprobar si hay\n"
	.string "algún objeto en el suelo cerca.\p"
	.string "No indica el punto exacto, así que\n"
	.string "tendrás que buscarlo por tu cuenta.\p"
	.string "¡Ah, sí! Oí que hay objetos en la\n"
	.string "Torre Quemada de Ciudad Iris.$"

EcruteakCity_House2_EventScript_Book::
	lock
	msgbox Ecruteak_Text_HistoryBook, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, EcruteakCity_House2_EventScript_Book2
	closemessage
	release
	end

EcruteakCity_House2_EventScript_Book2::
	msgbox Ecruteak_Text_TwoTowers, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, EcruteakCity_House2_EventScript_Book3
	release
	end

EcruteakCity_House2_EventScript_Book3::
	msgbox Ecruteak_Text_ThreeMon, MSGBOX_DEFAULT
	closemessage
	release
	end

Ecruteak_Text_ThreeMon::
	.string "Ciudad Iris también albergó a tres\n"
	.string "Pokémon que corrían por el pueblo.\p"
	.string "Se decía que habían nacido del\n"
	.string "agua, el rayo y el fuego.\p"
	.string "Pero no pudieron contener su\n"
	.string "desmesurado poder.\p"
	.string "Así que cuentan que los tres\n"
	.string "huyeron veloces hacia la pradera.$"

Ecruteak_Text_TwoTowers::
	.string "En Ciudad Iris había dos torres.\p"
	.string "Cada torre era la morada de\n"
	.string "poderosos Pokémon voladores.\p"
	.string "Pero una de ellas quedó reducida\n"
	.string "a cenizas.\p"
	.string "No se ha vuelto a ver a los dos\n"
	.string "Pokémon desde entonces…\p"
	.string "¿Seguir leyendo?$"

Ecruteak_Text_HistoryBook::
	.string "HISTORIA DE Ciudad Iris\p"
	.string "¿Quieres leerlo?$"
