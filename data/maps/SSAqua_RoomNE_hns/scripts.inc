SSAqua_RoomNE_hns_MapScripts::
	.byte 0


SSAqua_RoomNE_EventScript_Noland::
	trainerbattle_single TRAINER_NOLAND_HNS, SSAqua_RoomNE_Text_HikerNolandSeen, SSAqua_RoomNE_Text_HikerNolandBeaten
	msgbox SSAqua_RoomNE_Text_HikerNolandAfterBattle, MSGBOX_AUTOCLOSE
	end

SSAqua_RoomNE_Text_HikerNolandAfterBattle::
	.string "¿Habrá montañas en Kanto que\n"
	.string "merezca la pena escalar?$"

SSAqua_RoomNE_Text_HikerNolandBeaten::
	.string "¡Esto ya es demasiado para mí!$"

SSAqua_RoomNE_Text_HikerNolandSeen::
	.string "¿Estás a solas?\n"
	.string "¡Pues a combatir!$"

SSAqua_RoomNE_EventScript_Ethan::
	trainerbattle_single TRAINER_ETHAN_HNS, SSAqua_RoomNE_Text_PokemaniacEthanSeen, SSAqua_RoomNE_Text_PokemaniacEthanBeaten
	msgbox SSAqua_RoomNE_Text_PokemaniacEthanAfterBattle, MSGBOX_AUTOCLOSE
	end

SSAqua_RoomNE_Text_PokemaniacEthanAfterBattle::
	.string "LILI está bien, ¡pero Rosa es\n"
	.string "la mejor!\l"
	.string "¡Quiero escuchar los programas\l"
	.string "de radio de Johto!$"

SSAqua_RoomNE_Text_PokemaniacEthanBeaten::
	.string "¡Gyaaaah!$"

SSAqua_RoomNE_Text_PokemaniacEthanSeen::
	.string "¿Conoces a LILI?\n"
	.string "Es una DJ muy popular en Kanto.$"
