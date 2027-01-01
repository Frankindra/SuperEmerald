Route230_sinnoh_MapScripts::
	.byte 0


Route230_EventScript_Glenn::
	trainerbattle_single TRAINER_JULIO_SINNOH, Route230_Text_GlennIntro, Route230_Text_GlennDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route230_EventScript_Glenn_Rematch
	msgbox Route230_Text_GlennPost, MSGBOX_AUTOCLOSE
	end

Route230_Text_GlennPost::
	.string "¡Cabalgas sobre las olas a lomos de\n"
	.string "un Pokémon!\p"
	.string "¡Y me has pasado por encima!$"

Route230_EventScript_Glenn_Rematch::
	trainerbattle_rematch TRAINER_JULIO_SINNOH, Route230_Text_GlennIntro, Route230_Text_GlennDefeat
	msgbox Route230_Text_GlennPost, MSGBOX_AUTOCLOSE
	end

Route230_Text_GlennDefeat::
	.string "¡Genial! ¡Eres todo un torbellino!$"

Route230_Text_GlennIntro::
	.string "¡Un Entrenador montado en un\n"
	.string "Pokémon! ¡Me gusta! ¡A combatir!$"

Route230_EventScript_Joanna::
	trainerbattle_single TRAINER_GRUNT_UNUSED_SINNOH, Route230_Text_JoannaIntro, Route230_Text_JoannaDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route230_EventScript_Joanna_Rematch
	msgbox Route230_Text_JoannaPost, MSGBOX_AUTOCLOSE
	end

Route230_Text_JoannaPost::
	.string "Quería estar sola, pero de tanto\n"
	.string "ahuyentar a chicos pesados…\p"
	.string "Mis Pokémon se han hecho fuertes\n"
	.string "casi sin que me diera cuenta.$"

Route230_EventScript_Joanna_Rematch::
	trainerbattle_rematch TRAINER_GRUNT_UNUSED_SINNOH, Route230_Text_JoannaIntro, Route230_Text_JoannaDefeat
	msgbox Route230_Text_JoannaPost, MSGBOX_AUTOCLOSE
	end

Route230_Text_JoannaDefeat::
	.string "Vale, hemos perdido.$"

Route230_Text_JoannaIntro::
	.string "La gente no para de retarnos.\n"
	.string "¡No sé por qué será! ¡Jiji!$"

Route230_EventScript_Kurt::
	trainerbattle_single TRAINER_GRUNT_JAGGED_PASS_SINNOH, Route230_Text_KurtIntro, Route230_Text_KurtDefeat
	msgbox Route230_Text_KurtPost, MSGBOX_AUTOCLOSE
	end

Route230_Text_KurtPost::
	.string "Ver a un Pokémon usar SURF para\n"
	.string "llevarte mar adentro…\p"
	.string "Me toca la fibra sensible muy en el\n"
	.string "fondo.$"

Route230_Text_KurtDefeat::
	.string "Tengo un físico musculoso, pero sin\n"
	.string "fuerza detrás…$"

Route230_Text_KurtIntro::
	.string "¡Mira qué físico! ¡El mar bravío ha\n"
	.string "esculpido este cuerpazo!$"

Route230_EventScript_Sophia::
	trainerbattle_single TRAINER_LEONARDO_SINNOH, Route230_Text_SophiaIntro, Route230_Text_SophiaDefeat
	msgbox Route230_Text_SophiaPost, MSGBOX_AUTOCLOSE
	end

Route230_Text_SophiaPost::
	.string "Yo también he crecido con mis\n"
	.string "Pokémon. El bañador me queda justo…$"

Route230_Text_SophiaDefeat::
	.string "¡Quizá demasiado crecidita!$"

Route230_Text_SophiaIntro::
	.string "¿Están creciendo bien tus Pokémon?$"

Route230_EventScript_Sam::
	trainerbattle_single TRAINER_ATHENA_SINNOH, Route230_Text_SamIntro, Route230_Text_SamDefeat
	msgbox Route230_Text_SamPost, MSGBOX_AUTOCLOSE
	end

Route230_Text_SamPost::
	.string "Ser buen nadador no me hace mejor\n"
	.string "Entrenador…$"

Route230_Text_SamDefeat::
	.string "Vaya. Así son las cosas.$"

Route230_Text_SamIntro::
	.string "¡Mira qué estilo más dinámico!\n"
	.string "¡La victoria está asegurada!$"

Route230_EventScript_Mallory::
	trainerbattle_single TRAINER_HARRISON_SINNOH, Route230_Text_MalloryIntro, Route230_Text_MalloryDefeat
	msgbox Route230_Text_MalloryPost, MSGBOX_AUTOCLOSE
	end

Route230_Text_MalloryPost::
	.string "Las lágrimas de una sirena son\n"
	.string "muy saladas…$"

Route230_Text_MalloryDefeat::
	.string "Perder… hace que se me salten\n"
	.string "las lágrimas.$"

Route230_Text_MalloryIntro::
	.string "Soy una sirena que flota entre\n"
	.string "las olas…\p"
	.string "¡Y una chica con mucha energía\n"
	.string "que combate con Pokémon!$"

Route230_EventScript_PtSign1::
	msgbox Route230_Text_PtSign1, MSGBOX_SIGN
	end

Route230_Text_PtSign1::
	.string "Ruta 230 - Zona de Combate$"
