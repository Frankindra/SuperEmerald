EcruteakCity_Theater_hns_MapScripts::
	.byte 0

EcruteakCity_Theater_Text_KimonoDone::
	.string "Estamos ensayando un baile.$"

SE_J_EcruteakCity_Theater_hns_EcruteakCity_Theater_EventScript_KimonoGirl::
	msgbox EcruteakCity_Theater_Text_KimonoDone, MSGBOX_NPC
	end

EcruteakCity_Theater_Text_Kimono::
	.string "Para las Chicas Kimono como yo,\n"
	.string "el baile lo es todo.\p"
	.string "No he pasado ni un solo día\n"
	.string "sin ensayar un baile.\p"
	.string "Con los Pokémon ocurre lo mismo.\n"
	.string "Crecen contigo poco a poco\l"
	.string "cada día.$"

SE_J_EcruteakCity_Theater_hns_EcruteakCity_Theater_EventScript_Zuki::
	msgbox EcruteakCity_Theater_Text_Kimono, MSGBOX_NPC
	end

EcruteakCity_Theater_Text_Granny::
	.string "Ese hombre siempre va con su\n"
	.string "Psyduck.\p"
	.string "Dice que quiere un Pokémon que\n"
	.string "sepa usar SURF y bailar.\p"
	.string "¿Acaso intenta entrenar a un\n"
	.string "Pokémon para natación\l"
	.string "sincronizada?$"

SE_J_EcruteakCity_Theater_hns_EcruteakCity_Theater_EventScript_Granny::
	msgbox EcruteakCity_Theater_Text_Granny, MSGBOX_NPC
	end

EcruteakCity_Theater_Text_SurfGuyAfter::
	.string "Las Chicas Kimono no solo son\n"
	.string "grandes bailarinas, también son\l"
	.string "muy hábiles con los Pokémon.\p"
	.string "Pero solo combaten por una buena\n"
	.string "causa.\p"
	.string "No sé si podrías vencerlas si\n"
	.string "demostraran todo su potencial…$"

SE_J_EcruteakCity_Theater_hns_EcruteakCity_Theater_EventScript_SurfGuy::
	msgbox EcruteakCity_Theater_Text_SurfGuyAfter, MSGBOX_NPC
	end

EcruteakCity_Theater_Text_Boy::
	.string "Una vez intenté seguir sus pasos.\p"
	.string "¡Para cuando me di la vuelta, las\n"
	.string "Chicas Kimono ya habían acabado!$"

SE_J_EcruteakCity_Theater_hns_EcruteakCity_Theater_EventScript_Boy::
	msgbox EcruteakCity_Theater_Text_Boy, MSGBOX_NPC
	end

EcruteakCity_Theater_EventScript_Psyduck::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PSYDUCK, CRY_MODE_NORMAL
	msgbox EcruteakCity_Theater_Text_Psyduck, MSGBOX_DEFAULT
	waitmoncry
	release
	end

EcruteakCity_Theater_Text_Psyduck::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Psyduck:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Dau, dau!$"

EcruteakCity_Theater_Text_Gramps::
	.string "Las Chicas Kimono son tan\n"
	.string "hermosas…\p"
	.string "Pero deben someterse a un\n"
	.string "entrenamiento muy duro.\p"
	.string "Y han de aprender a seguir las\n"
	.string "tradiciones antes de actuar en\l"
	.string "público.\p"
	.string "Aunque si amas lo que haces,\n"
	.string "cualquier cosa es posible.$"

SE_J_EcruteakCity_Theater_hns_EcruteakCity_Theater_EventScript_Gramps::
	msgbox EcruteakCity_Theater_Text_Gramps, MSGBOX_NPC
	end

EcruteakCity_Theater_Text_Girl::
	.string "¡Las Chicas Kimono son como mis\n"
	.string "hermanas mayores! ¡Algún día seré\l"
	.string "como ellas!$"

SE_J_EcruteakCity_Theater_hns_EcruteakCity_Theater_EventScript_Girl::
	msgbox EcruteakCity_Theater_Text_Girl, MSGBOX_NPC
	end

EcruteakCity_Theater_EventScript_FancyPanel::
	lock
	msgbox EcruteakCity_Theater_Text_FancyPanel, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_Theater_Text_FancyPanel::
	.string "Es un biombo elegante decorado\n"
	.string "con flores.$"
