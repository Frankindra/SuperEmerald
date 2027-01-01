RuinsOfAlph_Outside_hns_MapScripts::
	.byte 0


RuinsOfAlph_Outside_EventScript_Nathan::
	trainerbattle_single TRAINER_NATHAN_HNS, RuinsOfAlph_Outside_Text_PsychicNathan_Seen, RuinsOfAlph_Outside_Text_PsychicNathan_Beaten
	msgbox RuinsOfAlph_Outside_Text_PsychicNathan_After, MSGBOX_AUTOCLOSE
	end

RuinsOfAlph_Outside_Text_PsychicNathan_After::
	.string "Me gusta pensar aquí.$"

RuinsOfAlph_Outside_Text_PsychicNathan_Beaten::
	.string "…$"

RuinsOfAlph_Outside_Text_PsychicNathan_Seen::
	.string "Mmm… Este lugar es extraño.$"

RuinsOfAlph_Outside_EventScript_Stan::
	trainerbattle_single TRAINER_STAN_HNS, RuinsOfAlph_Outside_Text_SuperNerdStan_Seen, RuinsOfAlph_Outside_Text_SuperNerdStan_Beaten
	msgbox RuinsOfAlph_Outside_Text_SuperNerdStan_After, MSGBOX_AUTOCLOSE
	end

RuinsOfAlph_Outside_Text_SuperNerdStan_After::
	.string "Las RUINAS datan de hace unos\n"
	.string "1500 años.\p"
	.string "Nadie sabe quién las construyó.\p"
	.string "Tampoco se sabe si las estatuas\n"
	.string "de Pokémon significan algo.\p"
	.string "Todo es un gran misterio…$"

RuinsOfAlph_Outside_Text_SuperNerdStan_Beaten::
	.string "Perdón…\n"
	.string "Me frustra lo poco que sabemos\p"
	.string "en realidad…$"

RuinsOfAlph_Outside_Text_SuperNerdStan_Seen::
	.string "¿Qué quieres? Estoy estudiando,\n"
	.string "¡no me molestes!$"

RuinsOfAlph_Outside_EventScript_Quagsire::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_QUAGSIRE, CRY_MODE_NORMAL
	msgbox RuinsOfAlph_Outside_Text_Quagsire, MSGBOX_DEFAULT
	waitmoncry
	release
	end

RuinsOfAlph_Outside_Text_Quagsire::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Quagsire:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Quag, quag$"

RuinsOfAlph_Outside_EventScript_Youngster1::
	lock
	faceplayer
	msgbox RuinsOfAlph_Outside_Text_Youngster1, MSGBOX_DEFAULT
	closemessage
	release
	end

RuinsOfAlph_Outside_Text_Youngster1::
	.string "Hay muchos tipos de Unown, así que\n"
	.string "los usamos para códigos secretos.$"

RuinsOfAlph_Outside_EventScript_Fisher1::
	lock
	faceplayer
	msgbox RuinsOfAlph_Outside_Text_Fisher1, MSGBOX_DEFAULT
	closemessage
	release
	end

RuinsOfAlph_Outside_Text_Fisher1::
	.string "Mientras explorábamos las RUINAS,\n"
	.string "notamos una presencia extraña.\p"
	.string "Nos asustamos y salimos corriendo.\n"
	.string "Tú también deberías tener cuidado.$"

RuinsOfAlph_Outside_EventScript_Fisher2::
	lock
	faceplayer
	msgbox RuinsOfAlph_Outside_Text_Fisher2, MSGBOX_DEFAULT
	closemessage
	release
	end

RuinsOfAlph_Outside_Text_Fisher2::
	.string "¡Las RUINAS esconden un gran\n"
	.string "secreto!\p"
	.string "…Creo…$"

RuinsOfAlph_Outside_EventScript_Youngster2::
	lock
	faceplayer
	msgbox RuinsOfAlph_Outside_Text_Youngster2, MSGBOX_DEFAULT
	closemessage
	release
	end

RuinsOfAlph_Outside_Text_Youngster2::
	.string "A… D… E… L… A… Mmm…\p"
	.string "¿Qué?\p"
	.string "¡Estoy descifrando este mensaje!$"

RuinsOfAlph_Outside_EventScript_Sign1::
	lock
	msgbox RuinsOfAlph_Outside_Text_MainSign, MSGBOX_SIGN
	closemessage
	release
	end

RuinsOfAlph_Outside_Text_MainSign::
	.string "Ruinas Alfa\n"
	.string "BIENVENIDOS VISITANTES$"

RuinsOfAlph_Outside_EventScript_Sign2::
	lock
	msgbox RuinsOfAlph_Outside_Text_ResearchSign, MSGBOX_SIGN
	closemessage
	release
	end

RuinsOfAlph_Outside_Text_ResearchSign::
	.string "CENTRO DE INVESTIGACIÓN\n"
	.string "DE LAS Ruinas Alfa\p"
	.string "LA MÁXIMA AUTORIDAD EN LAS\n"
	.string "Ruinas Alfa$"

RuinsOfAlph_Outside_EventScript_Sign3::
	lock
	msgbox RuinsOfAlph_Outside_Text_MysteryChamberSign, MSGBOX_SIGN
	closemessage
	release
	end

RuinsOfAlph_Outside_Text_MysteryChamberSign::
	.string "CÁMARA DEL PANEL DE PIEDRA\n"
	.string "MISTERIOSO$"
