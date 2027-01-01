MtPyre_2F_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, CaveHole_CheckFallDownHole
	map_script MAP_SCRIPT_ON_TRANSITION, CaveHole_FixCrackedGround
	map_script MAP_SCRIPT_ON_RESUME, MtPyre_2F_SetHoleWarp
	.byte 0

MtPyre_2F_SetHoleWarp:
	setstepcallback STEP_CB_CRACKED_FLOOR
	setholewarp MAP_MT_PYRE_1F
	end

MtPyre_2F_EventScript_Woman::
	msgbox MtPyre_2F_Text_MemoriesOfSkitty, MSGBOX_NPC
	end

MtPyre_2F_EventScript_PokefanM::
	msgbox MtPyre_2F_Text_TumbledFromFloorAbove, MSGBOX_NPC
	end

MtPyre_2F_EventScript_Mark::
	trainerbattle_single TRAINER_MARK, MtPyre_2F_Text_MarkIntro, MtPyre_2F_Text_MarkDefeat
	msgbox MtPyre_2F_Text_MarkPostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_2F_EventScript_Luke::
	trainerbattle_double TRAINER_DEZ_AND_LUKE, MtPyre_2F_Text_LukeIntro, MtPyre_2F_Text_LukeDefeat, MtPyre_2F_Text_LukeNotEnoughMons
	msgbox MtPyre_2F_Text_LukePostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_2F_EventScript_Dez::
	trainerbattle_double TRAINER_DEZ_AND_LUKE, MtPyre_2F_Text_DezIntro, MtPyre_2F_Text_DezDefeat, MtPyre_2F_Text_DezNotEnoughMons
	msgbox MtPyre_2F_Text_DezPostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_2F_EventScript_Leah::
	trainerbattle_single TRAINER_LEAH, MtPyre_2F_Text_LeahIntro, MtPyre_2F_Text_LeahDefeat
	msgbox MtPyre_2F_Text_LeahPostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_2F_EventScript_Zander::
	trainerbattle_single TRAINER_ZANDER, MtPyre_2F_Text_ZanderIntro, MtPyre_2F_Text_ZanderDefeat
	msgbox MtPyre_2F_Text_ZanderPostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_2F_Text_MemoriesOfSkitty:
	.string "Los recuerdos de mi querido Skitty…\n"
	.string "Me echo a llorar solo de pensarlo.$"

MtPyre_2F_Text_TumbledFromFloorAbove:
	.string "Ay, ay… Hay agujeros en el suelo\n"
	.string "por todas partes.\p"
	.string "No me di cuenta y me caí desde\n"
	.string "el piso de arriba.$"

MtPyre_2F_Text_MarkIntro:
	.string "¡Oye! ¿Estás buscando Pokémon?\n"
	.string "¡Has llegado después que yo!\l"
	.string "¡Qué morro tienes!$"

MtPyre_2F_Text_MarkDefeat:
	.string "¡Aaaay!\n"
	.string "¡Lo siento, perdóname, por favor!$"

MtPyre_2F_Text_MarkPostBattle:
	.string "Aquí no suele venir mucha gente, así\n"
	.string "que pensé que habría Pokémon raros.$"

MtPyre_2F_Text_LukeIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Luke:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Hemos venido por un reto.\p"
	.string "Jeje, si ve lo guay que soy, caerá\n"
	.string "rendida a mis pies. ¡Lo sé!\p"
	.string "¡Ya sé! ¡Te machacaré y verá\n"
	.string "lo guay que soy!$"

MtPyre_2F_Text_LukeDefeat:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Luke:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ups!$"

MtPyre_2F_Text_LukePostBattle:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Luke:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Bueno, perdimos, pero da igual!\n"
	.string "Yo estoy aquí a tu lado.\l"
	.string "¡Superaremos este reto!$"

MtPyre_2F_Text_LukeNotEnoughMons:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Luke:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Si quieres enfrentarte a mí,\n"
	.string "trae más Pokémon.\p"
	.string "Si no, ¡no podré presumir delante\n"
	.string "de mi chica de lo guay que soy!$"

MtPyre_2F_Text_DezIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Dez:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Vine aquí por un reto con mi\n"
	.string "novio.\p"
	.string "Da mucho miedo, pero estoy con mi\n"
	.string "novio. No pasa nada.\p"
	.string "¡Ya sé! ¡Haré que mi novio quede\n"
	.string "genial ganándote!$"

MtPyre_2F_Text_DezDefeat:
	.string "Dez: ¡Buaaa! ¡Qué miedo!$"

MtPyre_2F_Text_DezPostBattle:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Dez:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Estamos superenamorados, ¡así que\n"
	.string "no nos importa perder!$"

MtPyre_2F_Text_DezNotEnoughMons:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Dez:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Si quieres desafiarnos, deberías\n"
	.string "traer al menos dos Pokémon.\p"
	.string "Mi novio es muy fuerte.\n"
	.string "Con un solo Pokémon no bastará.$"

MtPyre_2F_Text_LeahIntro:
	.string "Tu rostro me resulta extraño…\n"
	.string "¡Vete antes de que te ocurra algo!$"

MtPyre_2F_Text_LeahDefeat:
	.string "Mmm…\n"
	.string "Aguantas bien.$"

MtPyre_2F_Text_LeahPostBattle:
	.string "Mi familia entrena aquí desde los\n"
	.string "tiempos de mi bisabuela…\p"
	.string "Es mi deber proteger\n"
	.string "esta montaña…$"

MtPyre_2F_Text_ZanderIntro:
	.string "¡Aaaay!\n"
	.string "¡Qué miedo tengo!$"

MtPyre_2F_Text_ZanderDefeat:
	.string "¡Nooooo!\n"
	.string "¡He perdido los nervios!$"

MtPyre_2F_Text_ZanderPostBattle:
	.string "Me asusto cada vez que veo\n"
	.string "que algo se mueve…\p"
	.string "No tendría que haber venido\n"
	.string "a entrenar aquí…$"

