Route224_sinnoh_MapScripts::
	.byte 0

Route224_EventScript_Ruben::
	trainerbattle_single TRAINER_JONAS_SINNOH, Route224_Text_RubenIntro, Route224_Text_RubenDefeat
	msgbox Route224_Text_RubenPost, MSGBOX_AUTOCLOSE
	end

Route224_Text_RubenPost::
	.string "Has ganado incontables veces… Eso\n"
	.string "te ha vuelto muy fuerte.$"

Route224_Text_RubenDefeat::
	.string "¡Está claro que estás a otro nivel\n"
	.string "de maestría!$"

Route224_Text_RubenIntro::
	.string "Tienes algo especial… No eres una\n"
	.string "persona cualquiera.\p"
	.string "¡Te desafío!$"

Route224_EventScript_Maxwell::
	trainerbattle_single TRAINER_KAYLEY_SINNOH, Route224_Text_MaxwellIntro, Route224_Text_MaxwellDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route224_EventScript_Maxwell_Rematch
	msgbox Route224_Text_MaxwellPost, MSGBOX_AUTOCLOSE
	end

Route224_Text_MaxwellPost::
	.string "Siento… Siento una presencia\n"
	.string "mística que emana de este lugar…$"

Route224_EventScript_Maxwell_Rematch::
	trainerbattle_rematch TRAINER_KAYLEY_SINNOH, Route224_Text_MaxwellIntro, Route224_Text_MaxwellDefeat
	msgbox Route224_Text_MaxwellPost, MSGBOX_AUTOCLOSE
	end

Route224_Text_MaxwellDefeat::
	.string "Ya veo…\p"
	.string "Así que eso es lo que significa…$"

Route224_Text_MaxwellIntro::
	.string "Algo me atrajo hasta aquí, y es\n"
	.string "aquí donde me he topado contigo…\p"
	.string "¡Quiero saber qué significa todo\n"
	.string "esto!$"

Route224_EventScript_Carl::
	trainerbattle_single TRAINER_AURON_SINNOH, Route224_Text_CarlIntro, Route224_Text_CarlDefeat
	msgbox Route224_Text_CarlPost, MSGBOX_AUTOCLOSE
	end

Route224_Text_CarlPost::
	.string "Mmm…\p"
	.string "¡Contemplar el mar no sirve de nada\n"
	.string "para fortalecer a mis Pokémon!$"

Route224_Text_CarlDefeat::
	.string "El pelotón no ha cogido el ritmo…$"

Route224_Text_CarlIntro::
	.string "¡Muy bien, mi pelotón Pokémon!\n"
	.string "¡Salid ahí y armad un buen revuelo!$"

Route224_EventScript_Armando::
	trainerbattle_single TRAINER_KELVIN_SINNOH, Route224_Text_ArmandoIntro, Route224_Text_ArmandoDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route224_EventScript_Armando_Rematch
	msgbox Route224_Text_ArmandoPost, MSGBOX_AUTOCLOSE
	end

Route224_Text_ArmandoPost::
	.string "He visto a incontables Entrenadores\n"
	.string "y a aún más Pokémon.\p"
	.string "Eres un rival fuerte. Es más,\n"
	.string "tienes un gran corazón.$"

Route224_EventScript_Armando_Rematch::
	trainerbattle_rematch TRAINER_KELVIN_SINNOH, Route224_Text_ArmandoIntro, Route224_Text_ArmandoDefeat
	msgbox Route224_Text_ArmandoPost, MSGBOX_AUTOCLOSE
	end

Route224_Text_ArmandoDefeat::
	.string "Ya veo… Sencillamente excepcional.$"

Route224_Text_ArmandoIntro::
	.string "¡He visto a incontables\n"
	.string "Entrenadores y aún más Pokémon!\p"
	.string "Y tú, ¿qué clase de Entrenador eres?$"

Route224_EventScript_Brittney::
	trainerbattle_single TRAINER_MARLEY_SINNOH, Route224_Text_BrittneyIntro, Route224_Text_BrittneyDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route224_EventScript_Brittney_Rematch
	msgbox Route224_Text_BrittneyPost, MSGBOX_AUTOCLOSE
	end

Route224_Text_BrittneyPost::
	.string "Un lugar donde no hay nada más…\p"
	.string "Un sitio así es más propicio para\n"
	.string "despertar el poder interior.$"

Route224_EventScript_Brittney_Rematch::
	trainerbattle_rematch TRAINER_MARLEY_SINNOH, Route224_Text_BrittneyIntro, Route224_Text_BrittneyDefeat
	msgbox Route224_Text_BrittneyPost, MSGBOX_AUTOCLOSE
	end

Route224_Text_BrittneyDefeat::
	.string "El poder que duerme en tu interior…\n"
	.string "Es verdaderamente maravilloso…$"

Route224_Text_BrittneyIntro::
	.string "Aquí no hay nada… Y sin embargo,\n"
	.string "hay un poder oculto…\p"
	.string "¿A ti también te ha atraído?$"

Route224_EventScript_Jamie::
	trainerbattle_single TRAINER_REYNA_SINNOH, Route224_Text_JamieIntro, Route224_Text_JamieDefeat
	msgbox Route224_Text_JamiePost, MSGBOX_AUTOCLOSE
	end

Route224_Text_JamiePost::
	.string "Aunque me lo he pasado muy bien\n"
	.string "combatiendo contigo.\p"
	.string "¿Podré analizar bien los datos del\n"
	.string "combate?\p"
	.string "Me vendría bien la revancha para\n"
	.string "conseguir más datos.$"

Route224_Text_JamieDefeat::
	.string "…Las cosas no siempre salen según\n"
	.string "mis cálculos…$"

Route224_Text_JamieIntro::
	.string "Analizo sin parar a los Pokémon y\n"
	.string "varios combates en mi portátil.$"

Route224_EventScript_Larry::
	trainerbattle_single TRAINER_HUDSON_SINNOH, Route224_Text_LarryIntro, Route224_Text_LarryDefeat
	msgbox Route224_Text_LarryPost, MSGBOX_AUTOCLOSE
	end

Route224_Text_LarryPost::
	.string "Oí que por aquí hay un curioso\n"
	.string "monumento de piedra y vine volando.$"

Route224_Text_LarryDefeat::
	.string "¡Mis Pokémon! ¡Mis tesoros!$"

Route224_Text_LarryIntro::
	.string "Me da igual quién seas, ¡nadie se\n"
	.string "interpone en mi búsqueda de tesoros!$"

Route224_EventScript_Hayden::
	trainerbattle_single TRAINER_CONOR_SINNOH, Route224_Text_HaydenIntro, Route224_Text_HaydenDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route224_EventScript_Hayden_Rematch
	msgbox Route224_Text_HaydenPost, MSGBOX_AUTOCLOSE
	end

Route224_Text_HaydenPost::
	.string "Hace ya varios años que dejé la\n"
	.string "Guarida Dragón.\p"
	.string "Debo decir que tus Pokémon son de\n"
	.string "primera categoría en dureza.$"

Route224_EventScript_Hayden_Rematch::
	trainerbattle_rematch TRAINER_CONOR_SINNOH, Route224_Text_HaydenIntro, Route224_Text_HaydenDefeat
	msgbox Route224_Text_HaydenPost, MSGBOX_AUTOCLOSE
	end

Route224_Text_HaydenDefeat::
	.string "Tu estilo de combate… Qué fiero…$"

Route224_Text_HaydenIntro::
	.string "Mis Pokémon dragón eligieron hacerse\n"
	.string "fuertes aquí. ¡Les encanta el sitio!$"

Route224_EventScript_SNShaymin::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SHAYMIN, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	setwildbattle SPECIES_SHAYMIN, 65
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	special BattleSetup_StartLegendaryBattle
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, Route224_EventScript_SNShaymin_Ran
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, Route224_EventScript_SNShaymin_Ran
	setflag FLAG_SN_DONE_SHAYMIN
	setflag FLAG_SN_HIDE_SHAYMIN
	goto Common_EventScript_RemoveStaticPokemon
	end

Route224_EventScript_SNShaymin_Ran::
	setvar VAR_0x8004, SPECIES_SHAYMIN
	goto Common_EventScript_LegendaryFlewAway
	end

