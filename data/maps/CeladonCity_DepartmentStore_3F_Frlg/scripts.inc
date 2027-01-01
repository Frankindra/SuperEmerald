CeladonCity_DepartmentStore_3F_Frlg_MapScripts::
	.byte 0

CeladonCity_DepartmentStore_3F_EventScript_CounterTutor::
	goto EventScript_CounterTutor
	end

CeladonCity_DepartmentStore_3F_EventScript_GBAKid1::
	msgbox CeladonCity_DepartmentStore_3F_Text_OTStandsForOriginalTrainer, MSGBOX_NPC
	end

CeladonCity_DepartmentStore_3F_EventScript_GBAKid2::
	msgbox CeladonCity_DepartmentStore_3F_Text_BuddyTradingKangaskhanForHaunter, MSGBOX_NPC
	end

CeladonCity_DepartmentStore_3F_EventScript_GBAKid3::
	msgbox CeladonCity_DepartmentStore_3F_Text_HaunterEvolvedOnTrade, MSGBOX_NPC
	end

CeladonCity_DepartmentStore_3F_EventScript_LittleGirl::
	msgbox CeladonCity_DepartmentStore_3F_Text_CanIdentifyTradeMonsByID, MSGBOX_NPC
	end

CeladonCity_DepartmentStore_3F_EventScript_SuperNES::
	msgbox CeladonCity_DepartmentStore_3F_Text_ItsSuperNES, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_3F_EventScript_TV1::
	msgbox CeladonCity_DepartmentStore_3F_Text_AnRPG, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_3F_EventScript_TV2::
	msgbox CeladonCity_DepartmentStore_3F_Text_SportsGame, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_3F_EventScript_TV3::
	msgbox CeladonCity_DepartmentStore_3F_Text_PuzzleGame, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_3F_EventScript_TV4::
	msgbox CeladonCity_DepartmentStore_3F_Text_FightingGame, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_3F_EventScript_FloorSign::
	msgbox CeladonCity_DepartmentStore_3F_Text_TVGameShop, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_3F_EventScript_Poster::
	msgbox CeladonCity_DepartmentStore_3F_Text_RedGreenBothArePokemon, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_3F_Text_OTStandsForOriginalTrainer::
	.string "Los Pokémon capturados se registran\n"
	.string "con un ID y el EO.\p"
	.string "EO significa “Entrenador Original”,\n"
	.string "el que lo capturó primero.$"

CeladonCity_DepartmentStore_3F_Text_BuddyTradingKangaskhanForHaunter::
	.string "¡Estupendo!\p"
	.string "¡Mi amigo me va a cambiar su\n"
	.string "Kangaskhan por mi Haunter!$"

CeladonCity_DepartmentStore_3F_Text_HaunterEvolvedOnTrade::
	.string "¡Vamos, Haunter!\p"
	.string "¡Me encanta Haunter!\n"
	.string "¡Los colecciono!\p"
	.string "¿Eh?\p"
	.string "¡Haunter se ha convertido en otro\n"
	.string "Pokémon al intercambiarlo!$"

CeladonCity_DepartmentStore_3F_Text_CanIdentifyTradeMonsByID::
	.string "Puedes identificar los Pokémon\n"
	.string "intercambiados por su número ID.$"

CeladonCity_DepartmentStore_3F_Text_ItsSuperNES::
	.string "Es una Super NES.$"

CeladonCity_DepartmentStore_3F_Text_AnRPG::
	.string "¡Un juego de rol!\n"
	.string "¡No hay tiempo para eso!$"

CeladonCity_DepartmentStore_3F_Text_SportsGame::
	.string "¡Un juego de deportes!\n"
	.string "¡A Papá le gustará!$"

CeladonCity_DepartmentStore_3F_Text_PuzzleGame::
	.string "¡Un juego de puzles!\n"
	.string "¡Parece adictivo!$"

CeladonCity_DepartmentStore_3F_Text_FightingGame::
	.string "¡Un juego de lucha!\n"
	.string "¡Parece difícil!$"

CeladonCity_DepartmentStore_3F_Text_TVGameShop::
	.string "P3: TIENDA DE VIDEOJUEGOS$"

CeladonCity_DepartmentStore_3F_Text_RedGreenBothArePokemon::
	.string "¡Rojo y Verde!\n"
	.string "¡Ambos son de POKéMON!$"

Text_CounterTeach::
	.string "¡Anda, hola!\n"
	.string "Por fin me pasé Pokémon.\p"
	.string "¿Tú aún no? ¿Te enseño un buen\n"
	.string "movimiento?\p"
	.string "Estoy pensando en enseñarte\n"
	.string "CONTRAATAQUE.\p"
	.string "¡No me refiero al mostrador donde\n"
	.string "me apoyo, eh!$"

Text_CounterDeclined::
	.string "¿No te interesa? Ven a verme\n"
	.string "si cambias de opinión.$"

Text_CounterWhichMon::
	.string "¿A qué Pokémon le enseño\n"
	.string "CONTRAATAQUE?$"

Text_CounterTaught::
	.string "¿Estás usando el CONTRAATAQUE\n"
	.string "que le enseñé a tu Pokémon?$"
