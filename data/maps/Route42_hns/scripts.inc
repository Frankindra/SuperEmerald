Route42_hns_MapScripts::
	.byte 0

Route42_EventScript_Item_SuperPotion::
	finditem ITEM_SUPER_POTION
	end

Route42_EventScript_Item_UltraBall::
	finditem ITEM_ULTRA_BALL
	end

Route42_Text_FisherTullyAfter::
	.string "Quiero ser el CAMPEÓN usando\n"
	.string "los Pokémon que he atrapado\l"
	.string "yo mismo.\p"
	.string "¡Eso es lo mejor de la pesca!$"

SE_J_Route42_hns_Route42_EventScript_Tully::
	msgbox Route42_Text_FisherTullyAfter, MSGBOX_NPC
	end

Route42_EventScript_Shane::
	trainerbattle_single TRAINER_SHANE_HNS, Route42_Text_PokemaniacShaneSeen, Route42_Text_PokemaniacShaneBeaten
	msgbox Route42_Text_PokemaniacShaneAfter, MSGBOX_AUTOCLOSE
	end

Route42_Text_PokemaniacShaneAfter::
	.string "¿Estás completando una Pokédex?\p"
	.string "¡Caramba, debes de conocer\n"
	.string "Pokémon muy raros!\p"
	.string "¿Me dejas verla?\n"
	.string "¿Por favor?$"

Route42_Text_PokemaniacShaneBeaten::
	.string "Debería haber usado mi\n"
	.string "PIEDRA LUNAR…$"

Route42_Text_PokemaniacShaneSeen::
	.string "¡OYE!\p"
	.string "¡Este es mi sitio secreto!\n"
	.string "¡Lárgate, forastero!$"

Route42_EventScript_Ben::
	trainerbattle_single TRAINER_BENJAMIN_HNS, Route42_Text_HikerBenjaminSeen, Route42_Text_HikerBenjaminBeaten
	msgbox Route42_Text_HikerBenjaminAfter, MSGBOX_AUTOCLOSE
	end

Route42_Text_HikerBenjaminAfter::
	.string "¡Perder parece insignificante\n"
	.string "si miras hacia el inmenso cielo!$"

Route42_Text_HikerBenjaminBeaten::
	.string "¡Gajaja! ¡Ha sido un buen\n"
	.string "combate!$"

Route42_Text_HikerBenjaminSeen::
	.string "¡Ah, qué bien se está al aire\n"
	.string "libre! ¡Me siento tan libre!$"

SE_J_Route42_hns_Route42_EventScript_Item_Shadow_Claw::
	finditem ITEM_TM_SHADOW_CLAW
	end

Route42_EventScript_MortarSign::
	lock
	msgbox Route42_Text_MtMortarSign1, MSGBOX_SIGN
	closemessage
	release
	end

Route42_Text_MtMortarSign1::
	.string "Monte Mortero\p"
	.string "CUEVA DE LA CASCADA DENTRO$"

Route42_EventScript_Sign::
	lock
	msgbox Route42_Text_Sign1, MSGBOX_SIGN
	closemessage
	release
	end

Route42_Text_Sign1::
	.string "Ruta 42\p"
	.string "Ciudad Iris - Pueblo Caoba$"
