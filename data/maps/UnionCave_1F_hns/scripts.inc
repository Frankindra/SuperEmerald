UnionCave_1F_hns_MapScripts::
	.byte 0


UnionCave_1F_EventScript_Item_Potion::
	finditem ITEM_POTION
	end

UnionCave_1F_EventScript_HikerDaniel::
	trainerbattle_single TRAINER_DANIEL_HNS, UnionCave_1F_Text_HikerDanielSeen, UnionCave_1F_Text_HikerDanielBeaten
	msgbox UnionCave_1F_Text_HikerDanielAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_1F_Text_HikerDanielAfter::
	.string "Me timaron para que comprase una\n"
	.string "COLA SLOWPOKE.\p"
	.string "Qué pena me da el pobre Pokémon.$"

UnionCave_1F_Text_HikerDanielBeaten::
	.string "¡Caramba! ¡Menuda paliza!$"

UnionCave_1F_Text_HikerDanielSeen::
	.string "¡Vaya! ¡Menuda sorpresa!\p"
	.string "¡No esperaba ver a nadie por aquí!$"

UnionCave_1F_EventScript_HikerRussell::
	trainerbattle_single TRAINER_RUSSELL_HNS, UnionCave_1F_Text_HikerRussellSeen, UnionCave_1F_Text_HikerRussellBeaten
	msgbox UnionCave_1F_Text_HikerRussellAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_1F_Text_HikerRussellAfter::
	.string "¡Muy bien! Lo he decidido.\p"
	.string "¡No me iré de aquí hasta que mis\n"
	.string "Pokémon se hagan más fuertes!$"

UnionCave_1F_Text_HikerRussellBeaten::
	.string "¡Oh, oh, oh!$"

UnionCave_1F_Text_HikerRussellSeen::
	.string "¿Vas a cruzar la CUEVA UNIÓN?\p"
	.string "¡Veamos cómo se defienden tus\n"
	.string "Pokémon en un combate aquí abajo!$"

UnionCave_1F_EventScript_Item_Awakening::
	finditem ITEM_AWAKENING
	end

UnionCave_1F_EventScript_FirebreatherBill::
	trainerbattle_single TRAINER_BILL_HNS, UnionCave_1F_Text_FirebreatherBillSeen, UnionCave_1F_Text_FirebreatherBillBeaten
	msgbox UnionCave_1F_Text_FirebreatherBillAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_1F_Text_FirebreatherBillAfter::
	.string "Los fines de semana se oyen raros\n"
	.string "rugidos en lo hondo de la cueva.$"

UnionCave_1F_Text_FirebreatherBillBeaten::
	.string "¡Me quedé sin llama!$"

UnionCave_1F_Text_FirebreatherBillSeen::
	.string "El SUPERSÓNICO de Zubat confunde\n"
	.string "sin parar a mis Pokémon.\p"
	.string "¡Me tiene muy enfadado!$"

UnionCave_1F_EventScript_Item_GreatBall::
	finditem ITEM_GREAT_BALL
	end

UnionCave_1F_EventScript_PokemaniacLarry::
	trainerbattle_single TRAINER_LARRY_HNS, UnionCave_1F_Text_PokemaniacLarrySeen, UnionCave_1F_Text_PokemaniacLarryBeaten
	msgbox UnionCave_1F_Text_PokemaniacLarryAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_1F_Text_PokemaniacLarryAfter::
	.string "A veces se oyen rugidos de Pokémon\n"
	.string "desde el fondo de la cueva.$"

UnionCave_1F_Text_PokemaniacLarryBeaten::
	.string "Uff. Pobres Pokémon míos…$"

UnionCave_1F_Text_PokemaniacLarrySeen::
	.string "Recorro todas partes en busca de\n"
	.string "Pokémon.\p"
	.string "¿Tú también buscas Pokémon?\p"
	.string "¡Pues somos rivales de colección!$"

UnionCave_1F_EventScript_FirebreatherRay::
	trainerbattle_single TRAINER_RAY_HNS, UnionCave_1F_Text_FirebreatherRaySeen, UnionCave_1F_Text_FirebreatherRayBeaten
	msgbox UnionCave_1F_Text_FirebreatherRayAfter, MSGBOX_AUTOCLOSE
	end	

UnionCave_1F_Text_FirebreatherRayAfter::
	.string "El fuego de mis Pokémon es lo que\n"
	.string "ilumina esta cueva.$"

UnionCave_1F_Text_FirebreatherRayBeaten::
	.string "¡DESTELLO!$"

UnionCave_1F_Text_FirebreatherRaySeen::
	.string "Si hay luz, una cueva no da miedo.\p"
	.string "Si eres fuerte, los Pokémon no\n"
	.string "dan miedo.$"

UnionCave_1F_EventScript_Item_Xattack::
	finditem ITEM_X_ATTACK
	end
