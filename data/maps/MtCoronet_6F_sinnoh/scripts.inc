MtCoronet_6F_sinnoh_MapScripts::
	.byte 0


MtCoronet_6F_EventScript_Grunt::
	trainerbattle_single TRAINER_GRUNT_SPACE_CENTER_2_SINNOH, MtCoronet_6F_Text_GruntIntro, MtCoronet_6F_Text_GruntDefeat
	msgbox MtCoronet_6F_Text_GruntPost, MSGBOX_AUTOCLOSE
	end

MtCoronet_6F_Text_GruntPost::
	.string "Antes temía informar de una derrota.\n"
	.string "Sienta bien poder estrechar la mano.$"

MtCoronet_6F_Text_GruntDefeat::
	.string "¡Pe-pero cómo te atreves! ¿Así\n"
	.string "respondes a mi generosidad?$"

MtCoronet_6F_Text_GruntIntro::
	.string "Te has esforzado mucho para llegar\n"
	.string "aquí. ¡Deberías estar orgulloso!\p"
	.string "¡Y ahora te mandaré de vuelta a casa\n"
	.string "solo con ese bonito recuerdo!$"
