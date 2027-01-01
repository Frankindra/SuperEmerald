ViridianForest_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, ViridianForest_OnTransition
	.byte 0

ViridianForest_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_VIRIDIAN_FOREST
	end

ViridianForest_EventScript_Youngster::
	msgbox ViridianForest_Text_FriendsItchingToBattle, MSGBOX_NPC
	end

ViridianForest_EventScript_Boy::
	msgbox ViridianForest_Text_RanOutOfPokeBalls, MSGBOX_NPC
	end

ViridianForest_EventScript_TrainerTips1::
	msgbox ViridianForest_Text_AvoidGrassyAreasWhenWeak, MSGBOX_SIGN
	end

ViridianForest_EventScript_TrainerTips2::
	msgbox ViridianForest_Text_UseAntidoteForPoison, MSGBOX_SIGN
	end

ViridianForest_EventScript_TrainerTips3::
	msgbox ViridianForest_Text_ContactOakViaPCToRatePokedex, MSGBOX_SIGN
	end

ViridianForest_EventScript_TrainerTips4::
	msgbox ViridianForest_Text_CantCatchOwnedMons, MSGBOX_SIGN
	end

ViridianForest_EventScript_TrainerTips5::
	msgbox ViridianForest_Text_WeakenMonsBeforeCapture, MSGBOX_SIGN
	end

ViridianForest_EventScript_ExitSign::
	msgbox ViridianForest_Text_LeavingViridianForest, MSGBOX_SIGN
	end

ViridianForest_EventScript_Rick::
	trainerbattle_single TRAINER_BUG_CATCHER_RICK, ViridianForest_Text_RickIntro, ViridianForest_Text_RickDefeat
	msgbox ViridianForest_Text_RickPostBattle, MSGBOX_AUTOCLOSE
	end

ViridianForest_EventScript_Doug::
	trainerbattle_single TRAINER_BUG_CATCHER_DOUG, ViridianForest_Text_DougIntro, ViridianForest_Text_DougDefeat
	msgbox ViridianForest_Text_DougPostBattle, MSGBOX_AUTOCLOSE
	end

ViridianForest_EventScript_Sammy::
	trainerbattle_single TRAINER_BUG_CATCHER_SAMMY, ViridianForest_Text_SammyIntro, ViridianForest_Text_SammyDefeat
	msgbox ViridianForest_Text_SammyPostBattle, MSGBOX_AUTOCLOSE
	end

ViridianForest_EventScript_Anthony::
	trainerbattle_single TRAINER_BUG_CATCHER_ANTHONY, ViridianForest_Text_AnthonyIntro, ViridianForest_Text_AnthonyDefeat
	msgbox ViridianForest_Text_AnthonyPostBattle, MSGBOX_AUTOCLOSE
	end

ViridianForest_EventScript_Charlie::
	trainerbattle_single TRAINER_BUG_CATCHER_CHARLIE, ViridianForest_Text_CharlieIntro, ViridianForest_Text_CharlieDefeat
	msgbox ViridianForest_Text_CharliePostBattle, MSGBOX_AUTOCLOSE
	end

ViridianForest_Text_FriendsItchingToBattle::
	.string "¡Vine aquí con unos amigos para\n"
	.string "atrapar Pokémon BICHO!\p"
	.string "¡Todos están deseando librar\n"
	.string "combates Pokémon!$"

ViridianForest_Text_RickIntro::
	.string "¡Oye! ¡Tienes Pokémon!\n"
	.string "¡Venga!\l"
	.string "¡Vamos a combatir!$"

ViridianForest_Text_RickDefeat::
	.string "¡No!\n"
	.string "¡CATERPIE no ha podido!$"

ViridianForest_Text_RickPostBattle::
	.string "¡Chist! Espantarás a los bichos.\n"
	.string "Otra vez será, ¿vale?$"

ViridianForest_Text_DougIntro::
	.string "¡Eh!\n"
	.string "¡No te escaquees si eres\l"
	.string "un entrenador Pokémon!$"

ViridianForest_Text_DougDefeat::
	.string "¿Eh?\n"
	.string "¡Me quedé sin Pokémon!$"

ViridianForest_Text_DougPostBattle::
	.string "¡Qué fastidio! ¡Voy a atrapar\n"
	.string "otros más fuertes!$"

ViridianForest_Text_SammyIntro::
	.string "¡Oye, espera!\n"
	.string "¿Por qué tienes tanta prisa?$"

ViridianForest_Text_SammyDefeat::
	.string "¡Me rindo!\n"
	.string "¡Se te da bien esto!$"

ViridianForest_Text_SammyPostBattle::
	.string "A veces encuentras cosas por\n"
	.string "el suelo.\p"
	.string "Estoy buscando lo que se me\n"
	.string "cayó. ¿Me ayudas?$"

ViridianForest_Text_AnthonyIntro::
	.string "Puede que sea pequeño, ¡pero no\n"
	.string "me hará gracia que te contengas!$"

ViridianForest_Text_AnthonyDefeat::
	.string "¡Jo, vaya!\n"
	.string "No me salió nada bien.$"

ViridianForest_Text_AnthonyPostBattle::
	.string "Perdí parte de mi paga…$"

ViridianForest_Text_CharlieIntro::
	.string "¿Sabías que los Pokémon\n"
	.string "evolucionan?$"

ViridianForest_Text_CharlieDefeat::
	.string "¡Oh!\n"
	.string "¡Perdí!$"

ViridianForest_Text_CharliePostBattle::
	.string "Los Pokémon BICHO evolucionan\n"
	.string "pronto. ¡Son muy divertidos!$"

ViridianForest_Text_RanOutOfPokeBalls::
	.string "Estaba tirando Poké Balls para\n"
	.string "atrapar Pokémon y se me acabaron.\p"
	.string "Por eso nunca vienen mal unas\n"
	.string "Poké Balls de más.$"

ViridianForest_Text_AvoidGrassyAreasWhenWeak::
	.string "PISTAS ENTRENADOR\p"
	.string "Si tus POKéMON están débiles y\n"
	.string "quieres evitar combates, ¡aléjate\l"
	.string "de la hierba alta!$"

ViridianForest_Text_UseAntidoteForPoison::
	.string "¡Usa ANTÍDOTO contra el veneno!\n"
	.string "¡Cómpralo en TIENDAS POKéMON!$"

ViridianForest_Text_ContactOakViaPCToRatePokedex::
	.string "PISTAS ENTRENADOR\p"
	.string "¡Contacta con el Prof. Oak por PC\n"
	.string "para evaluar tu POKéDEX!$"

ViridianForest_Text_CantCatchOwnedMons::
	.string "PISTAS ENTRENADOR\p"
	.string "No puedes atrapar un POKéMON que\n"
	.string "pertenezca a otra persona.\p"
	.string "¡Lanza POKé BALLS solo a POKéMON\n"
	.string "salvajes para atraparlos!$"

ViridianForest_Text_WeakenMonsBeforeCapture::
	.string "PISTAS ENTRENADOR\p"
	.string "¡Debilita a los POKéMON antes de\n"
	.string "intentar atraparlos!\p"
	.string "¡Si están sanos, pueden escapar!$"

ViridianForest_Text_LeavingViridianForest::
	.string "SALIENDO DEL Bosque Verde\n"
	.string "Ciudad Plateada MÁS ADELANTE$"

