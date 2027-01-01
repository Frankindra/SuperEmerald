@ Super Emerald: Hoenn story additions (MEGA STONES thread, COZMO and the BIRTH ISLAND meteorite,
@ HOENN after the crisis).

@ ROUTE 120, after the DEVON SCOPE: STEVEN points to the MEGA STONE of the player's HOENN starter.
@ The three stones lie on ROUTE 114, reachable on foot from FALLARBOR before the LEAGUE.
SE_EventScript_StevenStarterStoneHint::
	specialvar VAR_RESULT, SeBufferStarterMegaStone
	goto_if_eq VAR_RESULT, TRUE, SE_EventScript_StevenStarterStoneFound
	msgbox SE_Text_StevenStarterStoneHint, MSGBOX_DEFAULT
	return

SE_EventScript_StevenStarterStoneFound::
	msgbox SE_Text_StevenStarterStoneFound, MSGBOX_DEFAULT
	return

SE_Text_StevenStarterStoneHint::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Máximo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Sobre esas MEGAPIEDRAS…\p"
	.string "Encontré una {STR_VAR_1}.\n"
	.string "Sirve para {STR_VAR_2}.\p"
	.string "Está en la Ruta 114, justo al\n"
	.string "oeste de casa de Aredia, cerca\l"
	.string "de Pueblo Pardal.\p"
	.string "Recógela antes de ir hacia\n"
	.string "la Liga Pokémon.$"

SE_Text_StevenStarterStoneFound::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Máximo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Y veo que ya tienes la\n"
	.string "{STR_VAR_1}.\p"
	.string "Me encantaría ver algún día a tu\n"
	.string "{STR_VAR_2} MEGAEVOLUCIONAR.$"
