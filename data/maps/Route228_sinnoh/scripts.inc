@ The southern seven rows use the shared General_Sinnoh desert blocks
@ (0x1A1, 0x1A9, 0x1B0, 0x1B1, 0x1EC, 0x1ED). Route 229 loads
@ Valor_Sinnoh instead of Mauville_Sinnoh while those rows are still visible.
Route228_sinnoh_MapScripts::
	.byte 0


Route228_EventScript_Jose::
	trainerbattle_single TRAINER_MAY_ROUTE_119_TREECKO_SINNOH, Route228_Text_JoseIntro, Route228_Text_JoseDefeat
	msgbox Route228_Text_JosePost, MSGBOX_AUTOCLOSE
	end

Route228_Text_JosePost::
	.string "Los Pokémon y los números… ¿A quién\n"
	.string "le importa todo eso?\p"
	.string "Lo importante es ganar. Los números\n"
	.string "no lo son todo.$"

Route228_Text_JoseDefeat::
	.string "Mmm. Me gusta cómo atacas.$"

Route228_Text_JoseIntro::
	.string "¿Sabes algo sobre niveles o\n"
	.string "estadísticas Pokémon? ¡Yo sí!$"

Route228_EventScript_Moira::
	trainerbattle_single TRAINER_MAY_ROUTE_103_TORCHIC_SINNOH, Route228_Text_MoiraIntro, Route228_Text_MoiraDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route228_EventScript_Moira_Rematch
	msgbox Route228_Text_MoiraPost, MSGBOX_AUTOCLOSE
	end

Route228_Text_MoiraPost::
	.string "Me siento llena de energía tras el\n"
	.string "combate, aunque hayamos perdido.\p"
	.string "Al fin y al cabo, lo hemos dado todo.$"

Route228_EventScript_Moira_Rematch::
	trainerbattle_rematch TRAINER_MAY_ROUTE_103_TORCHIC_SINNOH, Route228_Text_MoiraIntro, Route228_Text_MoiraDefeat
	msgbox Route228_Text_MoiraPost, MSGBOX_AUTOCLOSE
	end

Route228_Text_MoiraDefeat::
	.string "Mmm…$"

Route228_Text_MoiraIntro::
	.string "Por favor, no te contengas.$"

Route228_EventScript_Kyler::
	trainerbattle_single TRAINER_MAY_ROUTE_110_TORCHIC_SINNOH, Route228_Text_KylerIntro, Route228_Text_KylerDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route228_EventScript_Kyler_Rematch
	msgbox Route228_Text_KylerPost, MSGBOX_AUTOCLOSE
	end

Route228_Text_KylerPost::
	.string "Proteger a los Pokémon y la\n"
	.string "naturaleza. Piensa en lo que implica.$"

Route228_EventScript_Kyler_Rematch::
	trainerbattle_rematch TRAINER_MAY_ROUTE_110_TORCHIC_SINNOH, Route228_Text_KylerIntro, Route228_Text_KylerDefeat
	msgbox Route228_Text_KylerPost, MSGBOX_AUTOCLOSE
	end

Route228_Text_KylerDefeat::
	.string "¡Eres genial!$"

Route228_Text_KylerIntro::
	.string "¡Gente! ¡Naturaleza! ¡Pokémon!\n"
	.string "¡La armonía es esencial!$"

Route228_EventScript_Krista::
	trainerbattle_single TRAINER_MAY_ROUTE_119_TORCHIC_SINNOH, Route228_Text_KristaIntro, Route228_Text_KristaDefeat
	msgbox Route228_Text_KristaPost, MSGBOX_AUTOCLOSE
	end

Route228_Text_KristaPost::
	.string "El mundo está lleno de Pokémon y de\n"
	.string "todo tipo de Entrenadores.$"

Route228_Text_KristaDefeat::
	.string "¡¿No estás nada cansado?!$"

Route228_Text_KristaIntro::
	.string "¿Estás agotado de tanto correr de un\n"
	.string "lado para otro?$"

Route228_EventScript_Keegan::
	trainerbattle_single TRAINER_DAVIS_SINNOH, Route228_Text_KeeganIntro, Route228_Text_KeeganDefeat
	msgbox Route228_Text_KeeganPost, MSGBOX_AUTOCLOSE
	end

Route228_Text_KeeganPost::
	.string "No basta con que un Pokémon sea\n"
	.string "fuerte.\p"
	.string "Tampoco basta con que un Entrenador\n"
	.string "se esfuerce.\p"
	.string "¡Ambos tienen que crecer juntos!$"

Route228_Text_KeeganDefeat::
	.string "¡No es suficiente! ¡Aún no somos lo\n"
	.string "bastante fuertes!$"

Route228_Text_KeeganIntro::
	.string "Los Pokémon Dragón son seres\n"
	.string "sagrados… Eso me enseñó mi maestro.\p"
	.string "¡Y ahora te lo demostraré!$"

Route228_EventScript_Corbin::
	trainerbattle_single TRAINER_MITCHELL_SINNOH, Route228_Text_CorbinIntro, Route228_Text_CorbinDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route228_EventScript_Corbin_Rematch
	msgbox Route228_Text_CorbinPost, MSGBOX_AUTOCLOSE
	end

Route228_Text_CorbinPost::
	.string "He perdido, pero mi visión del\n"
	.string "futuro se ha cumplido…$"

Route228_EventScript_Corbin_Rematch::
	trainerbattle_rematch TRAINER_MITCHELL_SINNOH, Route228_Text_CorbinIntro, Route228_Text_CorbinDefeat
	msgbox Route228_Text_CorbinPost, MSGBOX_AUTOCLOSE
	end

Route228_Text_CorbinDefeat::
	.string "Lo que vi en el futuro resultó ser\n"
	.string "cierto…$"

Route228_Text_CorbinIntro::
	.string "¡Vas a ganar! ¡Ese es el futuro que\n"
	.string "he visto!$"

Route228_EventScript_Meagan::
	trainerbattle_single TRAINER_HALLE_SINNOH, Route228_Text_MeaganIntro, Route228_Text_MeaganDefeat
	msgbox Route228_Text_MeaganPost, MSGBOX_AUTOCLOSE
	end

Route228_Text_MeaganPost::
	.string "He oído que por algún sitio hay\n"
	.string "alguien que enseña movimientos.$"

Route228_Text_MeaganDefeat::
	.string "¡Ay!$"

Route228_Text_MeaganIntro::
	.string "¿Qué movimientos les has enseñado?\n"
	.string "¡Eso me dirá lo bueno que eres!$"

Route228_EventScript_Davon::
	trainerbattle_single TRAINER_GARRISON_SINNOH, Route228_Text_DavonIntro, Route228_Text_DavonDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route228_EventScript_Davon_Rematch
	msgbox Route228_Text_DavonPost, MSGBOX_AUTOCLOSE
	end

Route228_Text_DavonPost::
	.string "Pensé que no podía ganar antes de\n"
	.string "que ocurriera…\p"
	.string "He decepcionado a mis Pokémon…\p"
	.string "Salen a combatir confiando en su\n"
	.string "Entrenador…$"

Route228_EventScript_Davon_Rematch::
	trainerbattle_rematch TRAINER_GARRISON_SINNOH, Route228_Text_DavonIntro, Route228_Text_DavonDefeat
	msgbox Route228_Text_DavonPost, MSGBOX_AUTOCLOSE
	end

Route228_Text_DavonDefeat::
	.string "Mi espíritu está destrozado…$"

Route228_Text_DavonIntro::
	.string "Mi búsqueda de poder me trajo aquí.\p"
	.string "Fue bajo la arena del desierto donde\n"
	.string "endurecí mi cuerpo y mi alma.\p"
	.string "¡Acepta mi desafío! ¡Uraaa!$"

Route228_EventScript_PtSign1::
	msgbox Route228_Text_PtSign1, MSGBOX_SIGN
	end

Route228_Text_PtSign1::
	.string "Ruta 228  Ruta 226$"

Route228_EventScript_PtSign2::
	msgbox Route228_Text_PtSign2, MSGBOX_SIGN
	end

Route228_Text_PtSign2::
	.string "Ruta 228  Ruta 229$"
