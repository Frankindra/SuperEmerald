OreburghCity_Gym_sinnoh_MapScripts::
	.byte 0


OreburghCity_Gym_Text_RoarkPost::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Roco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} En la región de Sinnoh hay otros\n"
	.string "siete Líderes de Gimnasio.\p"
	.string "Debo advertirte algo: ¡son mucho más\n"
	.string "duros que yo!$"

SE_S_OreburghCity_Gym_OreburghCity_Gym_EventScript_Roark::
	msgbox OreburghCity_Gym_Text_RoarkPost, MSGBOX_NPC
	end

OreburghCity_Gym_EventScript_Jonathon::
	trainerbattle_single TRAINER_JOSH_SINNOH, OreburghCity_Gym_Text_JonathonIntro, OreburghCity_Gym_Text_JonathonDefeat
	msgbox OreburghCity_Gym_Text_JonathonPost, MSGBOX_AUTOCLOSE
	end

OreburghCity_Gym_Text_JonathonPost::
	.string "¡El camino tras las rocas te habría\n"
	.string "ocultado de mi vista, que lo sepas!$"

OreburghCity_Gym_Text_JonathonDefeat::
	.string "Ahora entiendo por qué decidiste\n"
	.string "combatir conmigo.$"

OreburghCity_Gym_Text_JonathonIntro::
	.string "¿Has bajado directo por la\n"
	.string "excavación? ¡Entonces estás listo\l"
	.string "para combatir!$"

OreburghCity_Gym_EventScript_Darius::
	trainerbattle_single TRAINER_TOMMY_SINNOH, OreburghCity_Gym_Text_DariusIntro, OreburghCity_Gym_Text_DariusDefeat
	msgbox OreburghCity_Gym_Text_DariusPost, MSGBOX_AUTOCLOSE
	end

OreburghCity_Gym_Text_DariusPost::
	.string "Algún día me convertiré en un duro\n"
	.string "Entrenador como tú.$"

OreburghCity_Gym_Text_DariusDefeat::
	.string "Gggh… ¡Esto es humillante!$"

OreburghCity_Gym_Text_DariusIntro::
	.string "¡Solo quienes quieren ganar pueden\n"
	.string "desafiar a un Gimnasio Pokémon!$"

OreburghCity_Gym_EventScript_Guide::
	lock
	faceplayer
	goto_if_set FLAG_SINNOH_BADGE1_GET, OreburghCity_Gym_EventScript_GuideWon
	msgbox OreburghCity_Gym_Text_Guide, MSGBOX_DEFAULT
	msgbox OreburghCity_Gym_Text_SNGuideInfo, MSGBOX_DEFAULT
	release
	end

OreburghCity_Gym_Text_SNGuideInfo::
	.string "¡Déjame hablarte de este gimnasio!\p"
	.string "El Líder es Roco, el Empollón de\n"
	.string "las Rocas. Además es el joven jefe\l"
	.string "de la Mina Pirita.\p"
	.string "Usa Pokémon de tipo Roca como\n"
	.string "Geodude, Onix y su compañero\l"
	.string "Cranidos.\p"
	.string "¡El tipo Roca es débil frente a\n"
	.string "Agua, Planta, Lucha, Tierra y Acero!\p"
	.string "Este gimnasio es una excavación.\n"
	.string "Dos veces las rocas estrechan el\l"
	.string "túnel y un Entrenador vigila.\p"
	.string "Si pasas por el hueco tendrás que\n"
	.string "combatir.\p"
	.string "Pero cada montón de rocas oculta un\n"
	.string "atajo. Tómalo para llegar a Roco\l"
	.string "sin pelear. ¡Tú decides!$"

OreburghCity_Gym_Text_Guide::
	.string "¡Hola! ¿Cómo va eso, futuro campeón?\p"
	.string "El Líder del Gimnasio usa Pokémon de\n"
	.string "tipo Roca.\p"
	.string "Bueno, escucha. Los Pokémon de tipo\n"
	.string "Roca odian el agua, ¿vale?\p"
	.string "También son débiles contra los\n"
	.string "movimientos de tipo Planta.\p"
	.string "¡Vaya, sí que tienen debilidades!\p"
	.string "Pero no pienses que será fácil.\p"
	.string "Nadie llega a Líder de Gimnasio\n"
	.string "sin cubrir sus puntos débiles.\p"
	.string "Tampoco será fácil enfrentarse a un\n"
	.string "Pokémon de tipo Roca con uno de\p"
	.string "tipo Fuego.\p"
	.string "Es todo el consejo que puedo darte.\n"
	.string "¡Gracias por escuchar!$"

OreburghCity_Gym_EventScript_GuideWon::
	msgbox OreburghCity_Gym_Text_GuideWon, MSGBOX_DEFAULT
	release
	end

OreburghCity_Gym_Text_GuideWon::
	.string "¡Oh! ¡{PLAYER}! ¡Te has encargado del\n"
	.string "Líder del Gimnasio!\p"
	.string "Entonces, ¿te sirvió mi consejo o\n"
	.string "qué?\p"
	.string "Si mi consejo te fue útil, ¡sería\n"
	.string "genial que te hicieras fan mío!$"

OreburghCity_Gym_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_SINNOH_BADGE1_GET, OreburghCity_Gym_EventScript_GymStatuePostVictory
	msgbox OreburghCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	releaseall
	end

OreburghCity_Gym_Text_GymStatue::
	.string "GIMNASIO POKéMON Ciudad Pirita\n"
	.string "Líder: Roco\p"
	.string "ENTRENADORES certificados:\n"
	.string "Israel, León$"

OreburghCity_Gym_EventScript_GymStatuePostVictory::
	msgbox OreburghCity_Gym_Text_GymStatuePlayerWon, MSGBOX_DEFAULT
	releaseall
	end

OreburghCity_Gym_Text_GymStatuePlayerWon::
	.string "GIMNASIO POKéMON Ciudad Pirita\n"
	.string "Líder: Roco\p"
	.string "ENTRENADORES certificados:\n"
	.string "Israel, León, {PLAYER}$"
