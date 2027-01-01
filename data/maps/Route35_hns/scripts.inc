Route35_hns_MapScripts::
	.byte 0


Route35_EventScript_PicnickerKim::
	trainerbattle_single TRAINER_KIM_HNS, Route35_Text_PicnickerKimSeen, Route35_Text_PicnickerKimBeaten
	msgbox Route35_Text_PicnickerKimAfter, MSGBOX_AUTOCLOSE
	end

Route35_Text_PicnickerKimAfter::
	.string "Las medallas de gimnasio son\n"
	.string "bonitas. Las colecciono.$"

Route35_Text_PicnickerKimBeaten::
	.string "Oh. No he podido ganar…$"

Route35_Text_PicnickerKimSeen::
	.string "¿Vas al gimnasio? ¡Yo también!$"

Route35_EventScript_BirdKeeperBryan::
	trainerbattle_single TRAINER_BRYAN_HNS, Route35_Text_BirdKeeperBryanSeen, Route35_Text_BirdKeeperBryanBeaten
	msgbox Route35_Text_BirdKeeperBryanAfter, MSGBOX_AUTOCLOSE
	end

Route35_Text_BirdKeeperBryanAfter::
	.string "Algunos Pokémon huyen enseguida.\p"
	.string "Prueba a atraparlos con la\n"
	.string "RAPID BALL de César.\p"
	.string "Cada vez que encuentro una Baya\n"
	.string "Perasi, se la llevo a César.\p"
	.string "Él la convierte en una BALL\n"
	.string "especial.$"

Route35_Text_BirdKeeperBryanBeaten::
	.string "¡Uy! ¡No fui bastante rápido!$"

Route35_Text_BirdKeeperBryanSeen::
	.string "¿Qué tipo de BALLS usas?$"

Route35_EventScript_PicnickerBrooke::
	trainerbattle_single TRAINER_BROOKE_HNS, Route35_Text_PicnickerBrookeSeen, Route35_Text_PicnickerBrookeBeaten
	msgbox Route35_Text_PicnickerBrookeAfter, MSGBOX_AUTOCLOSE
	end

Route35_Text_PicnickerBrookeAfter::
	.string "Puedo fiarme más de mis Pokémon\n"
	.string "que de mi novio.$"

Route35_Text_PicnickerBrookeBeaten::
	.string "¡Madre mía! ¡Qué fuerte eres!$"

Route35_Text_PicnickerBrookeSeen::
	.string "Mi novio es muy débil, así que\n"
	.string "no puedo contar con él.$"

Route35_EventScript_CamperElliot::
	trainerbattle_single TRAINER_ELLIOT_HNS, Route35_Text_CamperElliotSeen, Route35_Text_CamperElliotBeaten
	msgbox Route35_Text_CamperElliotAfter, MSGBOX_AUTOCLOSE
	end

Route35_Text_CamperElliotAfter::
	.string "He quedado en ridículo delante\n"
	.string "de mi novia…$"

Route35_Text_CamperElliotBeaten::
	.string "Ojalá te hubieras dejado ganar…$"

Route35_Text_CamperElliotSeen::
	.string "¡Voy a demostrarle a mi novia\n"
	.string "lo que valgo!$"

Route35_EventScript_CamperIvan::
	trainerbattle_single TRAINER_IVAN_HNS, Route35_Text_CamperIvanSeen, Route35_Text_CamperIvanBeaten
	msgbox Route35_Text_CamperIvanAfter, MSGBOX_AUTOCLOSE
	end

Route35_Text_CamperIvanAfter::
	.string "La música de la radio cambia el\n"
	.string "humor de los Pokémon salvajes.$"

Route35_Text_CamperIvanBeaten::
	.string "¡Me rindo!$"

Route35_Text_CamperIvanSeen::
	.string "Saco datos Pokémon de la radio.\n"
	.string "Creo que se me da bien.$"

Route35_EventScript_FirebreatherWalt::
	trainerbattle_single TRAINER_WALT_HNS, Route35_Text_FirebreatherWaltSeen, Route35_Text_FirebreatherWaltBeaten
	msgbox Route35_Text_FirebreatherWaltAfter, MSGBOX_AUTOCLOSE
	end

Route35_Text_FirebreatherWaltAfter::
	.string "La Marcha Pokémon de la radio\n"
	.string "atrae a los Pokémon salvajes.$"

Route35_Text_FirebreatherWaltBeaten::
	.string "¡Ay! ¡Me he chamuscado la punta\n"
	.string "de la nariz!$"

Route35_Text_FirebreatherWaltSeen::
	.string "Estoy practicando cómo escupir\n"
	.string "fuego.$"

Route35_EventScript_JugglerIrwin::
	trainerbattle_single TRAINER_IRWIN_HNS, Route35_Text_JugglerIrwinSeen, Route35_Text_JugglerIrwinBeaten, Route35_EventScript_RegisterIrwin
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route35_EventScript_RematchIrwin
	msgbox Route35_Text_JugglerIrwinAfter, MSGBOX_AUTOCLOSE
	end

Route35_Text_JugglerIrwinAfter::
	.string "Iba a deslumbrarte con mis\n"
	.string "mejores Pokémon.\p"
	.string "¡Pero tu destreza me ha dejado\n"
	.string "electrizado!$"

Route35_EventScript_RematchIrwin::
	trainerbattle_rematch TRAINER_IRWIN_HNS, Route35_Text_JugglerIrwinSeen, Route35_Text_JugglerIrwinBeaten
	msgbox Route35_Text_JugglerIrwinAfter, MSGBOX_AUTOCLOSE
	end

Route35_Text_JugglerIrwinBeaten::
	.string "¡Uf! ¡Menuda descarga!$"

Route35_Text_JugglerIrwinSeen::
	.string "¡Contempla mi elegante destreza\n"
	.string "con las BALLS!$"

Route35_EventScript_RegisterIrwin::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route35_Text_IrwinRegister, MSGBOX_DEFAULT
	release
	end

Route35_Text_IrwinRegister::
	.string "Iba a deslumbrarte con mis\n"
	.string "mejores Pokémon.\p"
	.string "¡Pero tu destreza me ha dejado\n"
	.string "electrizado!$"

Route35_EventScript_PolicemanDirk::
	trainerbattle_single TRAINER_DIRK_HNS, Route35_Text_OfficerDirkSeen, Route35_Text_OfficerDirkBeaten
	msgbox Route35_Text_OfficerDirkAfter, MSGBOX_AUTOCLOSE
	end

Route35_Text_OfficerDirkAfter::
	.string "La noche también es divertida\n"
	.string "a su manera.\p"
	.string "Pero no te pases, ¿vale?$"

Route35_Text_OfficerDirkBeaten::
	.string "¡Vaya!$"

Route35_Text_OfficerDirkSeen::
	.string "¡El peligro acecha en la noche!$"

Route35_EventScript_BugCatcherArnie::
	trainerbattle_single TRAINER_ARNIE_HNS, Route35_Text_BugCatcherArnieSeen, Route35_Text_BugCatcherArnieBeaten, Route35_EventScript_RegisterArnie
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route35_EventScript_RematchArnie
	msgbox Route35_Text_BugCatcherArnieAfter, MSGBOX_AUTOCLOSE
	end

Route35_Text_BugCatcherArnieAfter::
	.string "Con mi Venonat gané el Concurso\n"
	.string "de Captura de Bichos del Parque\l"
	.string "Nacional.$"

Route35_EventScript_RematchArnie::
	trainerbattle_rematch TRAINER_ARNIE_HNS, Route35_Text_ArnieRematchIntro, Route35_Text_ArnieRematchDefeat
	msgbox Route35_Text_ArniePostRematch, MSGBOX_AUTOCLOSE
	end

Route35_Text_ArniePostRematch::
	.string "Con mi Venonat gané el Concurso\n"
	.string "de Captura de Bichos del Parque\l"
	.string "Nacional.$"

Route35_Text_ArnieRematchDefeat::
	.string "¿Eh? No debería haber perdido…$"

Route35_Text_ArnieRematchIntro::
	.string "Iré adonde sea si allí aparecen\n"
	.string "Pokémon de tipo Bicho.$"

Route35_EventScript_RegisterArnie::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route35_Text_ArnieRegister, MSGBOX_DEFAULT
	release
	end

Route35_Text_ArnieRegister::
	.string "Con mi Venonat gané el Concurso\n"
	.string "de Captura de Bichos del Parque\l"
	.string "Nacional.$"

Route35_Text_BugCatcherArnieBeaten::
	.string "¿Eh? No debería haber perdido…$"

Route35_Text_BugCatcherArnieSeen::
	.string "Iré adonde sea si allí aparecen\n"
	.string "Pokémon de tipo Bicho.$"

SE_J_Route35_hns_Route35_EventScript_Item_Payback::
	finditem ITEM_TM_PAYBACK
	end

Route35_EventScript_Item_Nugget::
	finditem ITEM_BIG_NUGGET
	end

Route35_EventScript_Item_ParalyzeHeal::
	finditem ITEM_PARALYZE_HEAL
	end

Route35_EventScript_Sign2::
	lock
	msgbox Route35_Text_Sign2, MSGBOX_SIGN
	closemessage
	release
	end

Route35_Text_Sign2::
	.string "Entrada del Parque Nacional$"

Route35_EventScript_Sign1::
	lock
	msgbox Route35_Text_Sign, MSGBOX_SIGN
	closemessage
	release
	end

Route35_Text_Sign::
	.string "Ruta 35$"
