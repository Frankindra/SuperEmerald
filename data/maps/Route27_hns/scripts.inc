Route27_hns_MapScripts::
	.byte 0


Route27_EventScript_Fatman::
    msgbox Route27_Text_FisherMessage, MSGBOX_NPC
    end

Route27_Text_FisherMessage::
	.string "Las cataratas marcan la frontera.\n"
	.string "¡Crúzalas desde Johto y estarás\l"
	.string "en Kanto!$"

Route27_EventScript_Megan::
	trainerbattle_single TRAINER_MEGAN_HNS, Route27_Text_CooltrainerfMeganSeen, Route27_Text_CooltrainerfMeganBeaten
	msgbox Route27_Text_CooltrainerfMeganAfter, MSGBOX_AUTOCLOSE
	end

Route27_Text_CooltrainerfMeganAfter::
	.string "Estoy estudiando Pokémon antes\n"
	.string "y después de evolucionar.\p"
	.string "La evolución hace de verdad\n"
	.string "más fuertes a los Pokémon.\p"
	.string "Pero las formas evolucionadas\n"
	.string "aprenden movimientos más tarde.$"

Route27_Text_CooltrainerfMeganBeaten::
	.string "¡Oh! ¡Eres muy fuerte!$"

Route27_Text_CooltrainerfMeganSeen::
	.string "Es raro ver a alguien por aquí.\p"
	.string "¿Estás entrenando por tu cuenta?$"

Route27_EventScript_Brian::
	trainerbattle_single TRAINER_BRIAN_HNS, Route27_Text_CooltrainermBrianSeen, Route27_Text_CooltrainermBrianBeaten
	msgbox Route27_Text_CooltrainermBrianAfter, MSGBOX_AUTOCLOSE
	end

Route27_Text_CooltrainermBrianAfter::
	.string "Un buen entrenador sabe reconocer\n"
	.string "a otros buenos entrenadores.$"

Route27_Text_CooltrainermBrianBeaten::
	.string "¡Justo como pensaba!$"

Route27_Text_CooltrainermBrianSeen::
	.string "¿Mmm? Se te da bien, ¿eh?$"

Route27_Text_BirdKeeperJoseSeen::
	.string "¡Pío! ¡Pío! ¡Pipío!$"

Route27_Text_BirdKeeperJoseBeaten::
	.string "¡Pío!$"

Route27_Text_BirdKeeperJoseAfter::
	.string "ORNITÓLOGOS como yo imitamos el\n"
	.string "canto de los pájaros para guiar\l"
	.string "a los Pokémon.$"

SE_J_Route27_hns_Route27_EventScript_Jose::
	trainerbattle_single TRAINER_JOSE_HNS, Route27_Text_BirdKeeperJoseSeen, Route27_Text_BirdKeeperJoseBeaten
	msgbox Route27_Text_BirdKeeperJoseAfter, MSGBOX_AUTOCLOSE
	end

Route27_EventScript_Blake::
	trainerbattle_single TRAINER_BLAKE_HNS, Route27_Text_CooltrainermBlakeSeen, Route27_Text_CooltrainermBlakeBeaten
	msgbox Route27_Text_CooltrainermBlakeAfter, MSGBOX_AUTOCLOSE
	end

Route27_Text_CooltrainermBlakeAfter::
	.string "¡Si superas esta dura travesía,\n"
	.string "se te revelará la verdad!\p"
	.string "Je, perdón, solo quería decir\n"
	.string "algo que sonara genial.$"

Route27_Text_CooltrainermBlakeBeaten::
	.string "¡Ay!$"

Route27_Text_CooltrainermBlakeSeen::
	.string "Pareces bastante fuerte.\n"
	.string "¡Déjame combatir contigo!$"

Route27_EventScript_Item_RareCandy::
    finditem ITEM_RARE_CANDY
    end

Route27_EventScript_Item_Moonstone::
    finditem ITEM_MOON_STONE
    end

Route27_EventScript_Gilbert::
	trainerbattle_single TRAINER_GILBERT_HNS, Route27_Text_PsychicGilbertSeen, Route27_Text_PsychicGilbertBeaten
	msgbox Route27_Text_PsychicGilbertAfter, MSGBOX_AUTOCLOSE
	end

Route27_Text_PsychicGilbertAfter::
	.string "Con tu destreza, lo harás bien\n"
	.string "en la LIGA.\p"
	.string "Eso dice mi premonición.$"

Route27_Text_PsychicGilbertBeaten::
	.string "¡Eres increíble!$"

Route27_Text_PsychicGilbertSeen::
	.string "¡No digas nada!\p"
	.string "Déjame adivinar lo que piensas.\p"
	.string "Mmmmmm…\p"
	.string "¡Lo tengo! ¡Vas a por el desafío\n"
	.string "de la LIGA Pokémon!$"

Route27_EventScript_Reena::
	trainerbattle_single TRAINER_REENA_HNS, Route27_Text_CooltrainerfReenaSeen, Route27_Text_CooltrainerfReenaBeaten, Route27_EventScript_RegisterReena
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route27_EventScript_RematchReena
	msgbox Route27_Text_CooltrainerfReenaAfter, MSGBOX_AUTOCLOSE
	end

Route27_Text_CooltrainerfReenaAfter::
	.string "Aún eres joven, pero tampoco\n"
	.string "hay que subestimarte.$"

Route27_EventScript_RematchReena::
	trainerbattle_rematch TRAINER_REENA_HNS, Route27_Text_ReenaRematchIntro, Route27_Text_ReenaRematchDefeat
	msgbox Route27_Text_ReenaPostRematch, MSGBOX_AUTOCLOSE
	end

Route27_Text_ReenaPostRematch::
	.string "Aún eres joven, pero tampoco\n"
	.string "hay que subestimarte.$"

Route27_Text_ReenaRematchDefeat::
	.string "¡Oh! ¡Tienes demasiada fuerza!$"

Route27_Text_ReenaRematchIntro::
	.string "No deberías subestimar a los\n"
	.string "Pokémon salvajes de esta zona.$"

Route27_EventScript_RegisterReena::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route27_Text_ReenaRegister, MSGBOX_DEFAULT
	release
	end

Route27_Text_ReenaRegister::
	.string "Aún eres joven, pero tampoco\n"
	.string "hay que subestimarte.$"

Route27_Text_CooltrainerfReenaBeaten::
	.string "¡Oh! ¡Tienes demasiada fuerza!$"

Route27_Text_CooltrainerfReenaSeen::
	.string "No deberías subestimar a los\n"
	.string "Pokémon salvajes de esta zona.$"

Route27_EventScript_Scott::
	trainerbattle_single TRAINER_SCOTT_HNS, Route27_Text_FisherScottSeen, Route27_Text_FisherScottBeaten
	msgbox Route27_Text_FisherScottAfter, MSGBOX_AUTOCLOSE
	end

Route27_Text_FisherScottAfter::
	.string "Igual que al pescar, en Pokémon\n"
	.string "todo acaba si te rindes.$"

Route27_Text_FisherScottBeaten::
	.string "¡No! ¡En este combate no!$"

Route27_Text_FisherScottSeen::
	.string "¡Hoy me siento en plena forma!\p"
	.string "¡Creo que podría vencer hasta al\n"
	.string "CAMPEÓN DE LA LIGA!$"

Route27_EventScript_Item_DragonClaw::
    finditem ITEM_TM_DRAGON_CLAW
    end

Route27_EventScript_Item_Destiny_Knot::
    finditem ITEM_DESTINY_KNOT
    end

Route27_EventScript_TohjoFallsSign::
    msgbox TohjoFalls_Text_Sign, MSGBOX_SIGN
    end

TohjoFalls_Text_Sign::
	.string "Cataratas Tohjo\p"
	.string "EL ENLACE ENTRE Kanto Y Johto$"
