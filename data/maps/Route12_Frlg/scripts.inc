Route12_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, Route12_OnResume
	.byte 0

Route12_OnResume::
	call_if_set FLAG_SYS_CTRL_OBJ_DELETE, Route12_EventScript_TryRemoveSnorlax
	end

Route12_EventScript_TryRemoveSnorlax::
	removeobject VAR_LAST_TALKED
	return

Route12_EventScript_RouteSign::
	msgbox Route12_Text_RouteSign, MSGBOX_SIGN
	end

Route12_EventScript_FishingSign::
	msgbox Route12_Text_SportfishingArea, MSGBOX_SIGN
	end

Text_SnorlaxWokeUp::
	.string "¡Snorlax se ha despertado!\p"
	.string "¡Ataca furioso y de mal humor!$"

Text_PlayedPokeFlute::
	.string "{PLAYER} tocó la POKÉ FLAUTA.$"

Route12_Text_NedIntro::
	.string "¡Sí!\n"
	.string "¡Algo ha picado!$"

Route12_Text_NedDefeat::
	.string "¡Tch!\n"
	.string "Solo es un pezqueñín…$"

Route12_Text_NedPostBattle::
	.string "¡Espera!\n"
	.string "¡Se me ha enredado el sedal!$"

Route12_Text_ChipIntro::
	.string "Ten paciencia.\n"
	.string "Pescar consiste en saber esperar.$"

Route12_Text_ChipDefeat::
	.string "¡Ese se me ha escapado!$"

Route12_Text_ChipPostBattle::
	.string "Con una Caña mejor, podría\n"
	.string "atrapar mejores Pokémon…$"

Route12_Text_JustinIntro::
	.string "Busco una PIEDRA LUNAR.\n"
	.string "¿Has encontrado alguna?$"

Route12_Text_JustinDefeat::
	.string "¡Ayy!$"

Route12_Text_JustinPostBattle::
	.string "Podría haber hecho evolucionar\n"
	.string "a mi Pokémon con una PIEDRA LUNAR.\p"
	.string "Seguro que así habría ganado.$"

Route12_Text_LucaIntro::
	.string "Mi especialidad es la electricidad.\p"
	.string "Pero no sé nada sobre los Pokémon\n"
	.string "del mar.$"

Route12_Text_LucaDefeat::
	.string "¡Desenchufado!$"

Route12_Text_LucaPostBattle::
	.string "El agua conduce la electricidad,\n"
	.string "así que electrocuta a los del mar.$"

Route12_Text_HankIntro::
	.string "¡El LOCO DE LA PESCA contra\n"
	.string "el CHICO POKÉMON!$"

Route12_Text_HankDefeat::
	.string "¡Te pasaste de la raya!$"

Route12_Text_HankPostBattle::
	.string "Supongo que se te da bien lo que\n"
	.string "te gusta.\p"
	.string "Vale, me has ganado con Pokémon,\n"
	.string "pero pescando no me superas.$"

Route12_Text_ElliotIntro::
	.string "Me encanta pescar, no me entiendas\n"
	.string "mal.\p"
	.string "Pero sería mejor si también\n"
	.string "tuviera más trabajo.$"

Route12_Text_ElliotDefeat::
	.string "No es fácil…$"

Route12_Text_ElliotPostBattle::
	.string "No pasa nada.\n"
	.string "Ya no me molesta perder.$"

Route12_Text_AndrewIntro::
	.string "¿Qué pica hoy?\p"
	.string "¡Nunca se sabe lo que puedes\n"
	.string "llegar a pescar!$"

Route12_Text_AndrewDefeat::
	.string "¡Se soltó!$"

Route12_Text_AndrewPostBattle::
	.string "¿Cómo, Magikarp?\p"
	.string "Claro que los pesco a todas horas.\n"
	.string "Pero vaya si son flojos.$"

Route12_Text_RouteSign::
	.string "Ruta 12\n"
	.string "Al norte hacia Pueblo Lavanda$"

Route12_Text_SportfishingArea::
	.string "ZONA DE PESCA DEPORTIVA$"

Route12_Text_JesIntro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Jes:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Si gano, le voy a pedir\n"
	.string "matrimonio a Gia.$"

Route12_Text_JesDefeat::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Jes:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Por favor, ¿por qué no\n"
	.string "nos dejaste ganar?$"

Route12_Text_JesPostBattle::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Jes:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Oh, Gia, perdóname,\n"
	.string "amor mío!$"

Route12_Text_JesNotEnoughMons::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Jes:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Gia y yo estaremos\n"
	.string "juntos para siempre.\p"
	.string "No lucharemos si no tienes al\n"
	.string "menos dos Pokémon.$"

Route12_Text_GiaIntro::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Gia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oye, Jes…\p"
	.string "¡Si ganamos, me caso contigo!$"

Route12_Text_GiaDefeat::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Gia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Pero ¿por qué?$"

Route12_Text_GiaPostBattle::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Gia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Tonto, Jes!\n"
	.string "¡Lo has estropeado todo!$"

Route12_Text_GiaNotEnoughMons::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Gia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡No puedo luchar sin\n"
	.string "mi querido Jes!\p"
	.string "¿No tienes otro Pokémon más?$"
