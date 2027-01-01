MossdeepCity_GameCorner_1F_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, MossdeepCity_GameCorner_1F_OnFrame
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, MossdeepCity_GameCorner_1F_OnWarp
	map_script MAP_SCRIPT_ON_LOAD, CableClub_OnLoad
	.byte 0

MossdeepCity_GameCorner_1F_OnWarp:
	map_script_2 VAR_CABLE_CLUB_STATE, USING_MINIGAME, CableClub_EventScript_CheckTurnAttendant
	.2byte 0

MossdeepCity_GameCorner_1F_OnFrame:
	map_script_2 VAR_CABLE_CLUB_STATE, USING_MINIGAME, CableClub_EventScript_ExitMinigameRoom
	.2byte 0

@ Script is redundant, the label in the goto also does lock and faceplayer
MossdeepCity_GameCorner_1F_EventScript_InfoMan::
	lock
	faceplayer
	goto MossdeepCity_GameCorner_1F_EventScript_InfoMan2
	release
	end

@ Script is redundant, the label in the goto also does lock and faceplayer
MossdeepCity_GameCorner_1F_EventScript_OldMan::
	lock
	faceplayer
	goto MossdeepCity_GameCorner_1F_EventScript_OldMan2
	release
	end


@ Everything below is leftover from RS
@ The house that was here in RS was moved to Sootopolis and replaced by the Game Corner
@ The text below is unused and duplicated in its replacement in Sootopolis City
@ And the BG Door event was moved inaccessibly into a wall

RS_MysteryEventsHouse_EventScript_Door::
	msgbox RS_MysteryEventsHouse_Text_DoorIsLocked, MSGBOX_SIGN
	end

RS_MysteryEventsHouse_Text_OldManGreeting:
	.string "Cuando era joven, recorrí el mundo\n"
	.string "como entrenador Pokémon.\p"
	.string "Ahora que ya soy un vejestorio,\n"
	.string "mi única alegría es ver combatir\l"
	.string "a jóvenes entrenadores.$"

RS_MysteryEventsHouse_Text_DoorIsLocked:
	.string "Parece que la puerta está cerrada.$"

RS_MysteryEventsHouse_Text_ChallengeVisitingTrainer:
	.string "Un entrenador llamado {STR_VAR_1}\n"
	.string "está de visita en mi casa.\p"
	.string "¿Te gustaría desafiar a\n"
	.string "{STR_VAR_1}?$"

RS_MysteryEventsHouse_Text_YouWontBattle:
	.string "¿No vas a combatir? Qué pena que\n"
	.string "no pueda verte en acción…$"

RS_MysteryEventsHouse_Text_KeepItToA3On3:
	.string "¡Oh, bien, bien!\p"
	.string "Pero mi casa no es muy resistente.\p"
	.string "¿Podría pediros que sea un combate\n"
	.string "de 3 contra 3?$"

RS_MysteryEventsHouse_Text_SaveYourProgress:
	.string "Antes de empezar el combate,\n"
	.string "deberías guardar la partida.$"

RS_MysteryEventsHouse_Text_HopeToSeeAGoodMatch:
	.string "¡Espero ver un buen combate!$"

RS_MysteryEventsHouse_Text_BattleTie:
	.string "Así que ha acabado en empate.\p"
	.string "¡Fue un combate brillante en el que\n"
	.string "ninguno cedió ni un paso!$"

RS_MysteryEventsHouse_Text_BattleWon:
	.string "¡Ha sido magistral!\p"
	.string "¡Ha sido como volver a verme en\n"
	.string "mis tiempos mozos!$"

RS_MysteryEventsHouse_Text_BattleLost:
	.string "¡Ah, qué mala suerte!\p"
	.string "Pero ha sido un buen combate.\n"
	.string "Espero que ganes la próxima vez.$"
