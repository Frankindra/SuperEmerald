StarkMountain_sinnoh_MapScripts::
	.byte 0

StarkMountain_EventScript_Darien::
	trainerbattle_single TRAINER_FERNANDO_1_SINNOH, StarkMountain_Text_DarienIntro, StarkMountain_Text_DarienDefeat
	msgbox StarkMountain_Text_DarienPost, MSGBOX_AUTOCLOSE
	end

StarkMountain_Text_DarienPost::
	.string "¡Le he fallado a mi Pokémon! ¡No\n"
	.string "estaba preparado para guiarlo!\p"
	.string "¡No quiero volver a ver humillado a\n"
	.string "mi querido Pokémon jamás!$"

StarkMountain_Text_DarienDefeat::
	.string "¡Aaaargh! Mi Pokémon…$"

StarkMountain_Text_DarienIntro::
	.string "¡Mis Pokémon y yo solo buscamos la\n"
	.string "victoria!$"

