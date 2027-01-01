BattleFrontier_Lounge7_MapScripts::
	.byte 0

@special ChooseMonForMoveTutor
BattleFrontier_Lounge7_EventScript_LeftMoveTutor::
	lock
	faceplayer
	setvar VAR_TEMP_C, SCROLL_MULTI_BF_MOVE_TUTOR_1
	goto_if_set FLAG_MET_FRONTIER_BEAUTY_MOVE_TUTOR, BattleFrontier_Lounge7_EventScript_AlreadyMetLeftTutor
	msgbox BattleFrontier_Lounge7_Text_LeftTutorIntro, MSGBOX_DEFAULT
	setflag FLAG_MET_FRONTIER_BEAUTY_MOVE_TUTOR
	goto BattleFrontier_Lounge7_EventScript_ChooseLeftTutorMove
	end

BattleFrontier_Lounge7_EventScript_AlreadyMetLeftTutor::
	msgbox BattleFrontier_Lounge7_Text_LeftTutorWelcomeBack, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge7_EventScript_ChooseLeftTutorMove
	end

BattleFrontier_Lounge7_EventScript_ChooseLeftTutorMove::
	message BattleFrontier_Lounge7_Text_TeachWhichMove
	waitmessage
	special ShowBattlePointsWindow
	setvar VAR_TEMP_FRONTIER_TUTOR_ID, 0
	setvar VAR_0x8004, SCROLL_MULTI_BF_MOVE_TUTOR_1
	setvar VAR_0x8006, 0
	special ShowScrollableMultichoice
	copyvar VAR_TEMP_FRONTIER_TUTOR_SELECTION, VAR_RESULT
	switch VAR_RESULT
	case 0, BattleFrontier_Lounge7_EventScript_Softboiled
	case 1, BattleFrontier_Lounge7_EventScript_SeismicToss
	case 2, BattleFrontier_Lounge7_EventScript_DreamEater
	case 3, BattleFrontier_Lounge7_EventScript_MegaPunch
	case 4, BattleFrontier_Lounge7_EventScript_MegaKick
	case 5, BattleFrontier_Lounge7_EventScript_BodySlam
	case 6, BattleFrontier_Lounge7_EventScript_RockSlide
	case 7, BattleFrontier_Lounge7_EventScript_Counter
	case 8, BattleFrontier_Lounge7_EventScript_ThunderWave
	case 9, BattleFrontier_Lounge7_EventScript_SwordsDance
	case 10, BattleFrontier_Lounge7_EventScript_ExitTutorMoveSelect
	case MULTI_B_PRESSED, BattleFrontier_Lounge7_EventScript_ExitTutorMoveSelect
	end

BattleFrontier_Lounge7_EventScript_ChooseNewLeftTutorMove::
	message BattleFrontier_Lounge7_Text_TeachWhichMove
	waitmessage
	setvar VAR_TEMP_FRONTIER_TUTOR_ID, 0
	setvar VAR_0x8004, SCROLL_MULTI_BF_MOVE_TUTOR_1
	setvar VAR_0x8006, 1
	special ShowScrollableMultichoice
	copyvar VAR_TEMP_FRONTIER_TUTOR_SELECTION, VAR_RESULT
	switch VAR_RESULT
	case 0, BattleFrontier_Lounge7_EventScript_Softboiled
	case 1, BattleFrontier_Lounge7_EventScript_SeismicToss
	case 2, BattleFrontier_Lounge7_EventScript_DreamEater
	case 3, BattleFrontier_Lounge7_EventScript_MegaPunch
	case 4, BattleFrontier_Lounge7_EventScript_MegaKick
	case 5, BattleFrontier_Lounge7_EventScript_BodySlam
	case 6, BattleFrontier_Lounge7_EventScript_RockSlide
	case 7, BattleFrontier_Lounge7_EventScript_Counter
	case 8, BattleFrontier_Lounge7_EventScript_ThunderWave
	case 9, BattleFrontier_Lounge7_EventScript_SwordsDance
	case 10, BattleFrontier_Lounge7_EventScript_ExitTutorMoveSelect
	case MULTI_B_PRESSED, BattleFrontier_Lounge7_EventScript_ExitTutorMoveSelect
	end

BattleFrontier_Lounge7_EventScript_Softboiled::
	setvar VAR_0x8008, 16
	setvar VAR_0x8005, MOVE_SOFT_BOILED
	goto BattleFrontier_Lounge7_EventScript_ConfirmMoveSelection
	end

BattleFrontier_Lounge7_EventScript_SeismicToss::
	setvar VAR_0x8008, 24
	setvar VAR_0x8005, MOVE_SEISMIC_TOSS
	goto BattleFrontier_Lounge7_EventScript_ConfirmMoveSelection
	end

BattleFrontier_Lounge7_EventScript_DreamEater::
	setvar VAR_0x8008, 24
	setvar VAR_0x8005, MOVE_DREAM_EATER
	goto BattleFrontier_Lounge7_EventScript_ConfirmMoveSelection
	end

BattleFrontier_Lounge7_EventScript_MegaPunch::
	setvar VAR_0x8008, 24
	setvar VAR_0x8005, MOVE_MEGA_PUNCH
	goto BattleFrontier_Lounge7_EventScript_ConfirmMoveSelection
	end

BattleFrontier_Lounge7_EventScript_MegaKick::
	setvar VAR_0x8008, 48
	setvar VAR_0x8005, MOVE_MEGA_KICK
	goto BattleFrontier_Lounge7_EventScript_ConfirmMoveSelection
	end

BattleFrontier_Lounge7_EventScript_BodySlam::
	setvar VAR_0x8008, 48
	setvar VAR_0x8005, MOVE_BODY_SLAM
	goto BattleFrontier_Lounge7_EventScript_ConfirmMoveSelection
	end

BattleFrontier_Lounge7_EventScript_RockSlide::
	setvar VAR_0x8008, 48
	setvar VAR_0x8005, MOVE_ROCK_SLIDE
	goto BattleFrontier_Lounge7_EventScript_ConfirmMoveSelection
	end

BattleFrontier_Lounge7_EventScript_Counter::
	setvar VAR_0x8008, 48
	setvar VAR_0x8005, MOVE_COUNTER
	goto BattleFrontier_Lounge7_EventScript_ConfirmMoveSelection
	end

BattleFrontier_Lounge7_EventScript_ThunderWave::
	setvar VAR_0x8008, 48
	setvar VAR_0x8005, MOVE_THUNDER_WAVE
	goto BattleFrontier_Lounge7_EventScript_ConfirmMoveSelection
	end

BattleFrontier_Lounge7_EventScript_SwordsDance::
	setvar VAR_0x8008, 48
	setvar VAR_0x8005, MOVE_SWORDS_DANCE
	goto BattleFrontier_Lounge7_EventScript_ConfirmMoveSelection
	end

BattleFrontier_Lounge7_EventScript_RightMoveTutor::
	lock
	faceplayer
	setvar VAR_TEMP_C, SCROLL_MULTI_BF_MOVE_TUTOR_2
	goto_if_set FLAG_MET_FRONTIER_SWIMMER_MOVE_TUTOR, BattleFrontier_Lounge7_EventScript_AlreadyMetRightTutor
	msgbox BattleFrontier_Lounge7_Text_RightTutorIntro, MSGBOX_DEFAULT
	setflag FLAG_MET_FRONTIER_SWIMMER_MOVE_TUTOR
	goto BattleFrontier_Lounge7_EventScript_ChooseRightTutorMove
	end

BattleFrontier_Lounge7_EventScript_AlreadyMetRightTutor::
	msgbox BattleFrontier_Lounge7_Text_RightTutorWelcomeBack, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge7_EventScript_ChooseRightTutorMove
	end

BattleFrontier_Lounge7_EventScript_ChooseRightTutorMove::
	message BattleFrontier_Lounge7_Text_TeachWhichMove
	waitmessage
	special ShowBattlePointsWindow
	setvar VAR_TEMP_FRONTIER_TUTOR_ID, 1
	setvar VAR_0x8004, SCROLL_MULTI_BF_MOVE_TUTOR_2
	setvar VAR_0x8006, 0
	special ShowScrollableMultichoice
	copyvar VAR_TEMP_FRONTIER_TUTOR_SELECTION, VAR_RESULT
	switch VAR_RESULT
	case 0, BattleFrontier_Lounge7_EventScript_DefenseCurl
	case 1, BattleFrontier_Lounge7_EventScript_Snore
	case 2, BattleFrontier_Lounge7_EventScript_MudSlap
	case 3, BattleFrontier_Lounge7_EventScript_Swift
	case 4, BattleFrontier_Lounge7_EventScript_IcyWind
	case 5, BattleFrontier_Lounge7_EventScript_Endure
	case 6, BattleFrontier_Lounge7_EventScript_PsychUp
	case 7, BattleFrontier_Lounge7_EventScript_IcePunch
	case 8, BattleFrontier_Lounge7_EventScript_ThunderPunch
	case 9, BattleFrontier_Lounge7_EventScript_FirePunch
	case 10, BattleFrontier_Lounge7_EventScript_ExitTutorMoveSelect
	case MULTI_B_PRESSED, BattleFrontier_Lounge7_EventScript_ExitTutorMoveSelect
	end

BattleFrontier_Lounge7_EventScript_ChooseNewRightTutorMove::
	message BattleFrontier_Lounge7_Text_TeachWhichMove
	waitmessage
	setvar VAR_TEMP_FRONTIER_TUTOR_ID, 1
	setvar VAR_0x8004, SCROLL_MULTI_BF_MOVE_TUTOR_2
	setvar VAR_0x8006, 1
	special ShowScrollableMultichoice
	copyvar VAR_TEMP_FRONTIER_TUTOR_SELECTION, VAR_RESULT
	switch VAR_RESULT
	case 0, BattleFrontier_Lounge7_EventScript_DefenseCurl
	case 1, BattleFrontier_Lounge7_EventScript_Snore
	case 2, BattleFrontier_Lounge7_EventScript_MudSlap
	case 3, BattleFrontier_Lounge7_EventScript_Swift
	case 4, BattleFrontier_Lounge7_EventScript_IcyWind
	case 5, BattleFrontier_Lounge7_EventScript_Endure
	case 6, BattleFrontier_Lounge7_EventScript_PsychUp
	case 7, BattleFrontier_Lounge7_EventScript_IcePunch
	case 8, BattleFrontier_Lounge7_EventScript_ThunderPunch
	case 9, BattleFrontier_Lounge7_EventScript_FirePunch
	case 10, BattleFrontier_Lounge7_EventScript_ExitTutorMoveSelect
	case MULTI_B_PRESSED, BattleFrontier_Lounge7_EventScript_ExitTutorMoveSelect
	end

BattleFrontier_Lounge7_EventScript_DefenseCurl::
	setvar VAR_0x8008, 16
	setvar VAR_0x8005, MOVE_DEFENSE_CURL
	goto BattleFrontier_Lounge7_EventScript_ConfirmMoveSelection
	end

BattleFrontier_Lounge7_EventScript_Snore::
	setvar VAR_0x8008, 24
	setvar VAR_0x8005, MOVE_SNORE
	goto BattleFrontier_Lounge7_EventScript_ConfirmMoveSelection
	end

BattleFrontier_Lounge7_EventScript_MudSlap::
	setvar VAR_0x8008, 24
	setvar VAR_0x8005, MOVE_MUD_SLAP
	goto BattleFrontier_Lounge7_EventScript_ConfirmMoveSelection
	end

BattleFrontier_Lounge7_EventScript_Swift::
	setvar VAR_0x8008, 24
	setvar VAR_0x8005, MOVE_SWIFT
	goto BattleFrontier_Lounge7_EventScript_ConfirmMoveSelection
	end

BattleFrontier_Lounge7_EventScript_IcyWind::
	setvar VAR_0x8008, 24
	setvar VAR_0x8005, MOVE_ICY_WIND
	goto BattleFrontier_Lounge7_EventScript_ConfirmMoveSelection
	end

BattleFrontier_Lounge7_EventScript_Endure::
	setvar VAR_0x8008, 48
	setvar VAR_0x8005, MOVE_ENDURE
	goto BattleFrontier_Lounge7_EventScript_ConfirmMoveSelection
	end

BattleFrontier_Lounge7_EventScript_PsychUp::
	setvar VAR_0x8008, 48
	setvar VAR_0x8005, MOVE_PSYCH_UP
	goto BattleFrontier_Lounge7_EventScript_ConfirmMoveSelection
	end

BattleFrontier_Lounge7_EventScript_IcePunch::
	setvar VAR_0x8008, 48
	setvar VAR_0x8005, MOVE_ICE_PUNCH
	goto BattleFrontier_Lounge7_EventScript_ConfirmMoveSelection
	end

BattleFrontier_Lounge7_EventScript_ThunderPunch::
	setvar VAR_0x8008, 48
	setvar VAR_0x8005, MOVE_THUNDER_PUNCH
	goto BattleFrontier_Lounge7_EventScript_ConfirmMoveSelection
	end

BattleFrontier_Lounge7_EventScript_FirePunch::
	setvar VAR_0x8008, 48
	setvar VAR_0x8005, MOVE_FIRE_PUNCH
	goto BattleFrontier_Lounge7_EventScript_ConfirmMoveSelection
	end

BattleFrontier_Lounge7_EventScript_ExitTutorMoveSelect::
	special CloseBattleFrontierTutorWindow
	special CloseBattlePointsWindow
	msgbox BattleFrontier_Lounge7_Text_YouDontWantTo, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge7_EventScript_CancelChooseMon::
	msgbox BattleFrontier_Lounge7_Text_YouDontWantTo, MSGBOX_DEFAULT
	release
	end

@ VAR_0x8008 is the price
@ VAR_TEMP_C is the scroll multichoice ID
@ VAR_TEMP_FRONTIER_TUTOR_SELECTION is the move selection
@ VAR_TEMP_FRONTIER_TUTOR_ID is which move tutor was spoken to
BattleFrontier_Lounge7_EventScript_ConfirmMoveSelection::
	special BufferBattleFrontierTutorMoveName
	buffernumberstring STR_VAR_2, VAR_0x8008
	msgbox BattleFrontier_Lounge7_Text_MoveWillBeXBattlePoints, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BattleFrontier_Lounge7_EventScript_ChooseNewMove
	specialvar VAR_TEMP_1, GetFrontierBattlePoints
	goto_if_ge VAR_TEMP_1, VAR_0x8008, BattleFrontier_Lounge7_EventScript_TeachTutorMove
	msgbox BattleFrontier_Lounge7_Text_HaventGotEnoughPoints, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge7_EventScript_ChooseNewMove
	end


BattleFrontier_Lounge7_EventScript_TeachTutorMove::
	msgbox BattleFrontier_Lounge7_Text_TeachMoveToWhichMon, MSGBOX_DEFAULT
	fadescreen FADE_TO_BLACK
	special CloseBattlePointsWindow
	special CloseBattleFrontierTutorWindow
	chooseboxmon SELECT_PC_MON_MOVE_TUTOR
	waitstate
	goto_if_eq VAR_RESULT, FALSE, BattleFrontier_Lounge7_EventScript_CancelChooseMon
	msgbox BattleFrontier_Lounge7_Text_IllTakeBattlePoints, MSGBOX_DEFAULT
	copyvar VAR_0x8004, VAR_0x8008
	special TakeFrontierBattlePoints
	release
	end

BattleFrontier_Lounge7_EventScript_ChooseNewMove::
	goto_if_eq VAR_TEMP_FRONTIER_TUTOR_ID, 0, BattleFrontier_Lounge7_EventScript_ChooseNewLeftTutorMove
	goto BattleFrontier_Lounge7_EventScript_ChooseNewRightTutorMove
	end

BattleFrontier_Lounge7_EventScript_Sailor::
	msgbox BattleFrontier_Lounge7_Text_ThinkLadiesDontGetAlong, MSGBOX_NPC
	end

BattleFrontier_Lounge7_EventScript_Gentleman::
	msgbox BattleFrontier_Lounge7_Text_LadiesWereStrongAndBeautiful, MSGBOX_NPC
	end

BattleFrontier_Lounge7_Text_LeftTutorIntro:
	.string "¡Buajajaja!\p"
	.string "Ahora no lo parece, pero antaño\n"
	.string "era una Entrenadora muy dura.\p"
	.string "¡Tenía fama de ser la BELLA más\n"
	.string "fuerte de por aquí, te lo digo yo!\p"
	.string "… … … … … …\p"
	.string "¿Qué pasa ahora?\n"
	.string "No me crees, ¿eh?\p"
	.string "Yo no soy como esa fanfarrona de\n"
	.string "ahí. ¡Yo sí que tengo talento!\p"
	.string "Deja que te lo demuestre.\n"
	.string "Puedo enseñar a tus Pokémon\l"
	.string "movimientos especiales y lindos.\p"
	.string "Pero mis clases no son gratis.\n"
	.string "¿Qué te parece pagarme con unos\l"
	.string "pocos Puntos de Batalla?$"

BattleFrontier_Lounge7_Text_LeftTutorWelcomeBack:
	.string "¡Buajajaja!\p"
	.string "¿Has vuelto para aprender\n"
	.string "movimientos especiales y lindos?$"

BattleFrontier_Lounge7_Text_TeachWhichMove:
	.string "¡Bien, bien, mira aquí!\n"
	.string "¿Qué movimiento te enseño?$"

BattleFrontier_Lounge7_Text_MoveWillBeXBattlePoints:
	.string "¿El movimiento {STR_VAR_1}?\n"
	.string "Serán {STR_VAR_2} Puntos de Batalla,\l"
	.string "¿de acuerdo?$"

BattleFrontier_Lounge7_Text_TeachMoveToWhichMon:
	.string "Bien, bien, ahora elige al Pokémon\n"
	.string "al que debo enseñarle el movimiento.$"

BattleFrontier_Lounge7_Text_HaventGotEnoughPoints:
	.string "Pero bueno…\n"
	.string "¡No tienes suficientes\l"
	.string "Puntos de Batalla!$"

BattleFrontier_Lounge7_Text_IllTakeBattlePoints:
	.string "¿Ves ahora lo habilidosa que soy?\n"
	.string "¡Me quedo tus Puntos de Batalla!$"

BattleFrontier_Lounge7_Text_YouDontWantTo:
	.string "¿Cómo?\n"
	.string "Que no quieres…\p"
	.string "¡Si quieres ver mi destreza,\n"
	.string "vuelve a verme cuando quieras!$"

BattleFrontier_Lounge7_Text_RightTutorIntro:
	.string "¡Jijijiji!\p"
	.string "Aunque ahora cueste verlo, antaño\n"
	.string "fui una Entrenadora fantástica.\p"
	.string "¡Tenía fama de ser la NADADORA más\n"
	.string "invencible de la zona, te lo juro!\p"
	.string "… … … … … …\p"
	.string "¿Qué pasa?\n"
	.string "No me crees, ¿verdad?\p"
	.string "Yo no soy como esa payasa de ahí.\n"
	.string "¡Yo sí tengo experiencia de verdad!\p"
	.string "Puedo demostrártelo.\n"
	.string "Puedo enseñar a tus Pokémon\l"
	.string "movimientos duros pero bonitos.\p"
	.string "Pero mis clases no son gratis.\n"
	.string "¿Qué tal si me pagas con unos\l"
	.string "pocos Puntos de Batalla?$"

BattleFrontier_Lounge7_Text_RightTutorWelcomeBack:
	.string "¡Jijijiji!\p"
	.string "¿Has venido a aprender movimientos\n"
	.string "Pokémon duros pero bonitos?$"

BattleFrontier_Lounge7_Text_ThinkLadiesDontGetAlong:
	.string "Con lo mal que hablan una de otra\n"
	.string "esas señoras, pensarás que no se\l"
	.string "llevan bien.\p"
	.string "Pero si fuera así, no pasarían\n"
	.string "el rato juntas aquí, ¿verdad?$"

BattleFrontier_Lounge7_Text_LadiesWereStrongAndBeautiful:
	.string "Cuando yo era solo un JOVEN,\n"
	.string "esas señoras eran fuertes y guapas.\p"
	.string "Eran ídolos para los Entrenadores.\p"
	.string "Incluso ahora, la edad no ha\n"
	.string "mermado sus habilidades.\p"
	.string "De hecho, sus movimientos Pokémon\n"
	.string "son aún más depurados.\p"
	.string "Pero… por alguna razón, no puedo\n"
	.string "evitar pensar…\p"
	.string "Qué cruel es el tiempo…$"

BattleFrontier_Lounge7_Text_SoftboiledDesc::
	.string "Recupera hasta la\n"
	.string "mitad de los PS\n"
	.string "máximos.$"

BattleFrontier_Lounge7_Text_SeismicTossDesc::
	.string "Causa un daño\n"
	.string "igual al nivel\n"
	.string "del atacante.$"

BattleFrontier_Lounge7_Text_DreamEaterDesc::
	.string "Absorbe la mitad\n"
	.string "del daño causado\n"
	.string "a un rival dormido.$"

BattleFrontier_Lounge7_Text_MegaPunchDesc::
	.string "Puñetazo muy\n"
	.string "fuerte lanzado con\n"
	.string "increíble poder.$"

BattleFrontier_Lounge7_Text_MegaKickDesc::
	.string "Patada sumamente\n"
	.string "fuerte de gran\n"
	.string "intensidad.$"

BattleFrontier_Lounge7_Text_BodySlamDesc::
	.string "Placaje con todo\n"
	.string "el cuerpo que\n"
	.string "puede paralizar.$"

BattleFrontier_Lounge7_Text_RockSlideDesc::
	.string "Lanza grandes\n"
	.string "rocas. Puede\n"
	.string "hacer retroceder.$"

BattleFrontier_Lounge7_Text_CounterDesc::
	.string "Devuelve un golpe\n"
	.string "físico con el\n"
	.string "doble de fuerza.$"

BattleFrontier_Lounge7_Text_ThunderWaveDesc::
	.string "Débil descarga\n"
	.string "eléctrica que\n"
	.string "paraliza al rival.$"

BattleFrontier_Lounge7_Text_SwordsDanceDesc::
	.string "Baile de combate\n"
	.string "que sube mucho\n"
	.string "el ATAQUE.$"

BattleFrontier_Lounge7_Text_DefenseCurlDesc::
	.string "Se encoge para\n"
	.string "ocultar puntos y\n"
	.string "subir la DEFENSA.$"

BattleFrontier_Lounge7_Text_SnoreDesc::
	.string "Fuerte ataque que\n"
	.string "solo puede usarse\n"
	.string "estando dormido.$"

BattleFrontier_Lounge7_Text_MudSlapDesc::
	.string "Echa lodo al rival\n"
	.string "y reduce su\n"
	.string "precisión.$"

BattleFrontier_Lounge7_Text_SwiftDesc::
	.string "Lanza rayos en\n"
	.string "forma de estrella\n"
	.string "que nunca fallan.$"

BattleFrontier_Lounge7_Text_IcyWindDesc::
	.string "Ataque gélido que\n"
	.string "baja la VELOCIDAD\n"
	.string "del rival.$"

BattleFrontier_Lounge7_Text_EndureDesc::
	.string "Resiste cualquier\n"
	.string "ataque 1 turno,\n"
	.string "dejando 1 PS.$"

BattleFrontier_Lounge7_Text_PsychUpDesc::
	.string "Copia los efectos\n"
	.string "del rival y se los\n"
	.string "da al usuario.$"

BattleFrontier_Lounge7_Text_IcePunchDesc::
	.string "Puñetazo helado\n"
	.string "que puede congelar\n"
	.string "al rival.$"

BattleFrontier_Lounge7_Text_ThunderPunchDesc::
	.string "Puñetazo eléctrico\n"
	.string "que puede\n"
	.string "paralizar.$"

BattleFrontier_Lounge7_Text_FirePunchDesc::
	.string "Puñetazo ardiente\n"
	.string "que puede quemar\n"
	.string "al rival.$"
