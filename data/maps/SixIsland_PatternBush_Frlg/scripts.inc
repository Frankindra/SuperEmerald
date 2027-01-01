SixIsland_PatternBush_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SixIsland_PatternBush_OnTransition
	.byte 0

SixIsland_PatternBush_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_SIX_ISLAND_PATTERN_BUSH
	getplayerxy VAR_TEMP_1, VAR_TEMP_2
	call_if_ge VAR_TEMP_1, 50, SixIsland_PatternBush_EventScript_SetEscapeRightExit
	call_if_le VAR_TEMP_1, 49, SixIsland_PatternBush_EventScript_SetEscapeLeftExit
	end

SixIsland_PatternBush_EventScript_SetEscapeRightExit::
	setescapewarp MAP_SIX_ISLAND_GREEN_PATH, 255, 64, 10
	return

SixIsland_PatternBush_EventScript_SetEscapeLeftExit::
	setescapewarp MAP_SIX_ISLAND_GREEN_PATH, 255, 45, 10
	return

SixIsland_PatternBush_EventScript_Bethany::
	trainerbattle_single TRAINER_PKMN_BREEDER_BETHANY, SixIsland_PatternBush_Text_BethanyIntro, SixIsland_PatternBush_Text_BethanyDefeat
	msgbox SixIsland_PatternBush_Text_BethanyPostBattle, MSGBOX_AUTOCLOSE
	end

SixIsland_PatternBush_EventScript_Allison::
	trainerbattle_single TRAINER_PKMN_BREEDER_ALLISON, SixIsland_PatternBush_Text_AllisonIntro, SixIsland_PatternBush_Text_AllisonDefeat
	msgbox SixIsland_PatternBush_Text_AllisonPostBattle, MSGBOX_AUTOCLOSE
	end

SixIsland_PatternBush_EventScript_Garret::
	trainerbattle_single TRAINER_BUG_CATCHER_GARRET, SixIsland_PatternBush_Text_GarretIntro, SixIsland_PatternBush_Text_GarretDefeat
	msgbox SixIsland_PatternBush_Text_GarretPostBattle, MSGBOX_AUTOCLOSE
	end

SixIsland_PatternBush_EventScript_Jonah::
	trainerbattle_single TRAINER_BUG_CATCHER_JONAH, SixIsland_PatternBush_Text_JonahIntro, SixIsland_PatternBush_Text_JonahDefeat
	msgbox SixIsland_PatternBush_Text_JonahPostBattle, MSGBOX_AUTOCLOSE
	end

SixIsland_PatternBush_EventScript_Vance::
	trainerbattle_single TRAINER_BUG_CATCHER_VANCE, SixIsland_PatternBush_Text_VanceIntro, SixIsland_PatternBush_Text_VanceDefeat
	msgbox SixIsland_PatternBush_Text_VancePostBattle, MSGBOX_AUTOCLOSE
	end

SixIsland_PatternBush_EventScript_Nash::
	trainerbattle_single TRAINER_YOUNGSTER_NASH, SixIsland_PatternBush_Text_NashIntro, SixIsland_PatternBush_Text_NashDefeat
	msgbox SixIsland_PatternBush_Text_NashPostBattle, MSGBOX_AUTOCLOSE
	end

SixIsland_PatternBush_EventScript_Cordell::
	trainerbattle_single TRAINER_YOUNGSTER_CORDELL, SixIsland_PatternBush_Text_CordellIntro, SixIsland_PatternBush_Text_CordellDefeat
	msgbox SixIsland_PatternBush_Text_CordellPostBattle, MSGBOX_AUTOCLOSE
	end

SixIsland_PatternBush_EventScript_Dalia::
	trainerbattle_single TRAINER_LASS_DALIA, SixIsland_PatternBush_Text_DaliaIntro, SixIsland_PatternBush_Text_DaliaDefeat
	msgbox SixIsland_PatternBush_Text_DaliaPostBattle, MSGBOX_AUTOCLOSE
	end

SixIsland_PatternBush_EventScript_Joana::
	trainerbattle_single TRAINER_LASS_JOANA, SixIsland_PatternBush_Text_JoanaIntro, SixIsland_PatternBush_Text_JoanaDefeat
	msgbox SixIsland_PatternBush_Text_JoanaPostBattle, MSGBOX_AUTOCLOSE
	end

SixIsland_PatternBush_EventScript_Riley::
	trainerbattle_single TRAINER_CAMPER_RILEY, SixIsland_PatternBush_Text_RileyIntro, SixIsland_PatternBush_Text_RileyDefeat
	msgbox SixIsland_PatternBush_Text_RileyPostBattle, MSGBOX_AUTOCLOSE
	end

SixIsland_PatternBush_EventScript_Marcy::
	trainerbattle_single TRAINER_PICNICKER_MARCY, SixIsland_PatternBush_Text_MarcyIntro, SixIsland_PatternBush_Text_MarcyDefeat
	msgbox SixIsland_PatternBush_Text_MarcyPostBattle, MSGBOX_AUTOCLOSE
	end

SixIsland_PatternBush_EventScript_Layton::
	trainerbattle_single TRAINER_RUIN_MANIAC_LAYTON, SixIsland_PatternBush_Text_LaytonIntro, SixIsland_PatternBush_Text_LaytonDefeat
	msgbox SixIsland_PatternBush_Text_LaytonPostBattle, MSGBOX_AUTOCLOSE
	end

SixIsland_PatternBush_Text_BethanyIntro::
	.string "Tengo curiosidad, ¿cómo crías a\n"
	.string "tus Pokémon?$"

SixIsland_PatternBush_Text_BethanyDefeat::
	.string "¡Crías a tus Pokémon con\n"
	.string "muchísimo cariño!$"

SixIsland_PatternBush_Text_BethanyPostBattle::
	.string "Igual que tu madre te crio con\n"
	.string "todo su cariño, debes criar tú\l"
	.string "a tus Pokémon.$"

SixIsland_PatternBush_Text_AllisonIntro::
	.string "Trabajo para preservar el entorno\n"
	.string "natural de los Pokémon de aquí.$"

SixIsland_PatternBush_Text_AllisonDefeat::
	.string "¡Oh, para ser tan joven, eres\n"
	.string "formidable!$"

SixIsland_PatternBush_Text_AllisonPostBattle::
	.string "No digo que no debas atrapar\n"
	.string "Pokémon.\p"
	.string "Solo quiero que la gente los críe\n"
	.string "con responsabilidad.$"

SixIsland_PatternBush_Text_GarretIntro::
	.string "¡He atrapado un Pokémon BICHO\n"
	.string "que solo vive por aquí!$"

SixIsland_PatternBush_Text_GarretDefeat::
	.string "Je, je…\n"
	.string "¿A que mi Pokémon es una pasada?$"

SixIsland_PatternBush_Text_GarretPostBattle::
	.string "Hay una chica cerca del BOSQUE que\n"
	.string "mide los Pinsir a los Entrenadores.$"

SixIsland_PatternBush_Text_JonahIntro::
	.string "¿Sabes? No me siento a gusto si no\n"
	.string "uso Pokémon de tipo BICHO.$"

SixIsland_PatternBush_Text_JonahDefeat::
	.string "No pasa nada, perder también forma\n"
	.string "parte del encanto de Pokémon.$"

SixIsland_PatternBush_Text_JonahPostBattle::
	.string "Por cierto, “encanto” es una\n"
	.string "palabra curiosa si lo piensas.\p"
	.string "¿Es como estar en un canto,\n"
	.string "o como echar un conjuro?$"

SixIsland_PatternBush_Text_VanceIntro::
	.string "¡Sí, sí, sí!\n"
	.string "¡Mira cuántos Pokémon BICHO!$"

SixIsland_PatternBush_Text_VanceDefeat::
	.string "¡Me han vencido mientras seguía\n"
	.string "celebrándolo!$"

SixIsland_PatternBush_Text_VancePostBattle::
	.string "La próxima vez traeré aquí a mi\n"
	.string "hermano pequeño.$"

SixIsland_PatternBush_Text_NashIntro::
	.string "¡Mira, mira! Hay unos dibujos muy\n"
	.string "raros en el suelo.$"

SixIsland_PatternBush_Text_NashDefeat::
	.string "¡Súper guay!$"

SixIsland_PatternBush_Text_NashPostBattle::
	.string "Esos dibujos raros del suelo…\p"
	.string "Se parecen al estampado de la ropa\n"
	.string "de mi abuelo.$"

SixIsland_PatternBush_Text_CordellIntro::
	.string "Seguro que piensas que soy un tipo\n"
	.string "cualquiera, ¿eh?$"

SixIsland_PatternBush_Text_CordellDefeat::
	.string "Seguro que piensas que soy débil,\n"
	.string "¿eh?$"

SixIsland_PatternBush_Text_CordellPostBattle::
	.string "Sí, los de ciudad venís por aquí\n"
	.string "tan elegantes con esa gorra…\p"
	.string "¿Por qué no me la das?$"

SixIsland_PatternBush_Text_DaliaIntro::
	.string "Respira hondo.\n"
	.string "¿A que el aire es delicioso?$"

SixIsland_PatternBush_Text_DaliaDefeat::
	.string "Si quieres, puedo enseñarte a\n"
	.string "respirar como es debido.$"

SixIsland_PatternBush_Text_DaliaPostBattle::
	.string "Primero, espira.\n"
	.string "Saca todo el aire.\p"
	.string "Cuando ya no puedas soltar más,\n"
	.string "¡inspira este aire puro!\p"
	.string "¿A que sienta de maravilla?$"

SixIsland_PatternBush_Text_JoanaIntro::
	.string "Me encantan los Pokémon BICHO.\n"
	.string "Por eso vengo siempre aquí.\p"
	.string "¿Soy la única chica así?$"

SixIsland_PatternBush_Text_JoanaDefeat::
	.string "He perdido, pero me sigo riendo.\n"
	.string "¿Soy la única chica así?$"

SixIsland_PatternBush_Text_JoanaPostBattle::
	.string "Voy a seguir coleccionando\n"
	.string "Pokémon BICHO.\p"
	.string "¿Soy la única chica así?$"

SixIsland_PatternBush_Text_RileyIntro::
	.string "Este es un buen sitio.\n"
	.string "Montaré aquí la tienda de campaña.$"

SixIsland_PatternBush_Text_RileyDefeat::
	.string "Me he acobardado…$"

SixIsland_PatternBush_Text_RileyPostBattle::
	.string "Voy a observar el cielo nocturno\n"
	.string "desde aquí.$"

SixIsland_PatternBush_Text_MarcyIntro::
	.string "¡Ay, qué asco!\n"
	.string "¡Creo que me ha picado un bicho!$"

SixIsland_PatternBush_Text_MarcyDefeat::
	.string "No era un bicho.\n"
	.string "Me he cortado con una hierba.$"

SixIsland_PatternBush_Text_MarcyPostBattle::
	.string "Un cortecito así…\n"
	.string "¡Con un poco de saliva se cura!$"

SixIsland_PatternBush_Text_LaytonIntro::
	.string "¿Has notado algo extraño por esta\n"
	.string "zona?$"

SixIsland_PatternBush_Text_LaytonDefeat::
	.string "¿Te has fijado bien en lo que hay\n"
	.string "a tus pies?$"

SixIsland_PatternBush_Text_LaytonPostBattle::
	.string "Hay zonas aquí en el BOSQUE PADRÓN\n"
	.string "donde no crece la hierba.\p"
	.string "¿Cuál podrá ser la causa de un\n"
	.string "fenómeno así?$"

