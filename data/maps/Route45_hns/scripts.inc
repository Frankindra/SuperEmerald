Route45_hns_MapScripts::
	.byte 0


Route45_EventScript_Erik::
	trainerbattle_single TRAINER_ERIK_HNS, Route45_Text_HikerErikSeen, Route45_Text_HikerErikBeaten
	msgbox Route45_Text_HikerErikAfter, MSGBOX_AUTOCLOSE
	end

Route45_Text_HikerErikAfter::
	.string "Volveré a la Ruta Helada de\n"
	.string "Endrino para entrenar un poco más.$"

Route45_Text_HikerErikBeaten::
	.string "¡Oh, he perdido!$"

Route45_Text_HikerErikSeen::
	.string "¡Prepárate para todo!\p"
	.string "¡Déjame ver si has criado bien\n"
	.string "a tus Pokémon!$"

Route45_EventScript_Ryan::
	trainerbattle_single TRAINER_RYAN_HNS, Route45_Text_CooltrainermRyanSeen, Route45_Text_CooltrainermRyanBeaten
	msgbox Route45_Text_CooltrainermRyanAfter, MSGBOX_AUTOCLOSE
	end

Route45_Text_CooltrainermRyanAfter::
	.string "Veo que crías a tus Pokémon con\n"
	.string "mucho cariño.\p"
	.string "El vínculo que creáis os salvará\n"
	.string "en situaciones difíciles.$"

Route45_Text_CooltrainermRyanBeaten::
	.string "Te has ganado mi respeto.$"

Route45_Text_CooltrainermRyanSeen::
	.string "¿Qué opinas sobre la crianza\n"
	.string "de Pokémon?$"

Route45_EventScript_Item_Full_Heal::
	finditem ITEM_FULL_HEAL
	end

Route45_EventScript_Michael::
	trainerbattle_single TRAINER_MICHAEL_HNS, Route45_Text_HikerMichaelSeen, Route45_Text_HikerMichaelBeaten
	msgbox Route45_Text_HikerMichaelAfter, MSGBOX_AUTOCLOSE
	end

Route45_Text_HikerMichaelAfter::
	.string "¡Cómo me gusta el MÁS PS! ¡Mmm!\p"
	.string "¡No paro de beberme el de mis\n"
	.string "Pokémon!\p"
	.string "¡No puedo evitarlo!$"

Route45_Text_HikerMichaelBeaten::
	.string "¡A mis Pokémon les faltó brío!$"

Route45_Text_HikerMichaelSeen::
	.string "¡Eh! ¡Tienes brío! ¿Pero sabes\n"
	.string "una cosa?\p"
	.string "¡En cuestión de puro brío,\n"
	.string "yo soy el rey!$"

Route45_EventScript_Item_Nugget::
	finditem ITEM_NUGGET
	end

Route45_EventScript_Kelly::
	trainerbattle_single TRAINER_KELLY_HNS, Route45_Text_CooltrainerfKellySeen, Route45_Text_CooltrainerfKellyBeaten
	msgbox Route45_Text_CooltrainerfKellyAfter, MSGBOX_AUTOCLOSE
	end

Route45_Text_CooltrainerfKellyAfter::
	.string "No soy partidaria de los ataques\n"
	.string "demasiado potentes.\p"
	.string "Quiero ganar, pero tampoco quiero\n"
	.string "hacer daño a los Pokémon.$"

Route45_Text_CooltrainerfKellyBeaten::
	.string "Vale. He perdido.$"

Route45_Text_CooltrainerfKellySeen::
	.string "¿Cuál es tu estrategia de combate?\p"
	.string "Es absurdo usar ataques fuertes\n"
	.string "sin ton ni son.$"

Route45_Text_BlackbeltKenjiSeen::
	.string "Estaba entrenando aquí a solas.\p"
	.string "¡Contempla los frutos de mi\n"
	.string "esfuerzo!$"

Route45_Text_BlackbeltKenjiBeaten::
	.string "¡Uaaaargh!$"

Route45_Text_BlackbeltKenjiAfter::
	.string "Esto requiere medidas extremas.\p"
	.string "Debo retirarme a las montañas y\n"
	.string "entrenar en soledad.$"

SE_J_Route45_hns_Route45_EventScript_Kenji::
	trainerbattle_single TRAINER_KENJI_HNS, Route45_Text_BlackbeltKenjiSeen, Route45_Text_BlackbeltKenjiBeaten
	msgbox Route45_Text_BlackbeltKenjiAfter, MSGBOX_AUTOCLOSE
	end

Route45_EventScript_Item_Elixir::
	finditem ITEM_ELIXIR
	end

Route45_EventScript_Timothy::
	trainerbattle_single TRAINER_TIMOTHY_HNS, Route45_Text_HikerTimothySeen, Route45_Text_HikerTimothyBeaten
	msgbox Route45_Text_HikerTimothyAfter, MSGBOX_AUTOCLOSE
	end

Route45_Text_HikerTimothyAfter::
	.string "Lo mejor que me ha pasado en la\n"
	.string "vida fue descubrir los Pokémon.$"

Route45_Text_HikerTimothyBeaten::
	.string "Las derrotas… ¡También están ahí!$"

Route45_Text_HikerTimothySeen::
	.string "¿Por qué escalo montañas?\p"
	.string "Porque están ahí.\p"
	.string "¿Por qué entreno Pokémon?\p"
	.string "¡Porque están ahí!$"

Route45_EventScript_Item_Max_Potion::
	finditem ITEM_MAX_POTION
	end

Route45_EventScript_Parry::
	trainerbattle_single TRAINER_PARRY_HNS, Route45_Text_HikerParrySeen, Route45_Text_HikerParryBeaten, Route45_EventScript_RegisterParry
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route45_EventScript_RematchParry
	msgbox Route45_Text_HikerParryAfter, MSGBOX_AUTOCLOSE
	end

Route45_Text_HikerParryAfter::
	.string "No se me da muy bien pensar,\n"
	.string "¿sabes?\p"
	.string "¡Así que avanzo a base de fuerza!$"

Route45_EventScript_RematchParry::
	trainerbattle_rematch TRAINER_PARRY_HNS, Route45_Text_ParryRematchIntro, Route45_Text_ParryRematchDefeat
	msgbox Route45_Text_ParryPostRematch, MSGBOX_AUTOCLOSE
	end

Route45_Text_ParryPostRematch::
	.string "No se me da muy bien pensar,\n"
	.string "¿sabes?\p"
	.string "¡Así que avanzo a base de fuerza!$"

Route45_Text_ParryRematchDefeat::
	.string "¡Juajaja! ¡Soy un perdedor total!$"

Route45_Text_ParryRematchIntro::
	.string "¡Mis Pokémon rebosan fuerza!$"

Route45_EventScript_RegisterParry::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route45_Text_ParryRegister, MSGBOX_DEFAULT
	release
	end

Route45_Text_ParryRegister::
	.string "No se me da muy bien pensar,\n"
	.string "¿sabes?\p"
	.string "¡Así que tiro para delante\n"
	.string "a lo bruto!$"

Route45_Text_HikerParryBeaten::
	.string "¡Juajaja! ¡Soy un perdedor total!$"

Route45_Text_HikerParrySeen::
	.string "¡Mis Pokémon rebosan fuerza!$"

Route45_EventScript_Quentin::
	trainerbattle_single TRAINER_QUENTIN_HNS, Route45_Text_CamperQuentinSeen, Route45_Text_CamperQuentinBeaten
	msgbox Route45_Text_CamperQuentinAfter, MSGBOX_AUTOCLOSE
	end

Route45_Text_CamperQuentinAfter::
	.string "¿Has ido a la Colina Desafío?\p"
	.string "Allí no pierdo nunca jamás, pero…$"

Route45_Text_CamperQuentinBeaten::
	.string "En la Colina Desafío era duro…$"

Route45_Text_CamperQuentinSeen::
	.string "¡Soy muy, pero que muy duro!$"

Route45_EventScript_Sign::
	msgbox Route45_Text_Sign, MSGBOX_SIGN
	end

Route45_Text_Sign::
	.string "Ruta 45\n"
	.string "CAMINO DE MONTAÑA MÁS ADELANTE$"
