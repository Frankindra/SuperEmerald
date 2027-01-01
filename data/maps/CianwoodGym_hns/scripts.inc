CianwoodGym_hns_MapScripts::
	.byte 0


CianwoodGym_Text_ChuckIntro1::
	.string "¡UAJAJA!\p"
	.string "¡Así que has llegado hasta aquí!\p"
	.string "¡Te aviso de que soy muy duro!\p"
	.string "¡Mis Pokémon pulverizan rocas\n"
	.string "y destrozan huesos!\p"
	.string "¡Mira esto!$"

SE_J_CianwoodGym_hns_CianwoodGym_EventScript_Chuck::
	msgbox CianwoodGym_Text_ChuckIntro1, MSGBOX_NPC
	end

CianwoodGym_EventScript_Nob::
	trainerbattle_single TRAINER_NOB_HNS, CianwoodGym_Text_BlackbeltNobSeen, CianwoodGym_Text_BlackbeltNobBeaten
	msgbox CianwoodGym_Text_BlackbeltNobAfter, MSGBOX_AUTOCLOSE
	end

CianwoodGym_Text_BlackbeltNobAfter::
	.string "¡He perdido! ¡Sin palabras!$"

CianwoodGym_Text_BlackbeltNobBeaten::
	.string "…$"

CianwoodGym_Text_BlackbeltNobSeen::
	.string "Las palabras sobran.\n"
	.string "¡Que hablen los puños!$"

CianwoodGym_EventScript_Yoshi::
	trainerbattle_single TRAINER_YOSHI_HNS, CianwoodGym_Text_BlackbeltYoshiSeen, CianwoodGym_Text_BlackbeltYoshiBeaten
	msgbox CianwoodGym_Text_BlackbeltYoshiAfter, MSGBOX_AUTOCLOSE
	end

CianwoodGym_Text_BlackbeltYoshiAfter::
	.string "¡Parece que tú también tienes un\n"
	.string "fuerte vínculo con tus Pokémon!$"

CianwoodGym_Text_BlackbeltYoshiBeaten::
	.string "¡Esto no es verdad!$"

CianwoodGym_Text_BlackbeltYoshiSeen::
	.string "Mis Pokémon y yo estamos unidos\n"
	.string "por la amistad.\p"
	.string "¡Nuestro vínculo jamás se romperá!$"

CianwoodGym_EventScript_Lao::
	trainerbattle_single TRAINER_LAO_HNS, CianwoodGym_Text_BlackbeltLaoSeen, CianwoodGym_Text_BlackbeltLaoBeaten
	msgbox CianwoodGym_Text_BlackbeltLaoAfter, MSGBOX_AUTOCLOSE
	end

CianwoodGym_Text_BlackbeltLaoAfter::
	.string "Los Pokémon de lucha temen\n"
	.string "a los psíquicos…$"

CianwoodGym_Text_BlackbeltLaoBeaten::
	.string "¡Qué sorpresa!$"

CianwoodGym_Text_BlackbeltLaoSeen::
	.string "¡Los karatekas no tememos nada!$"

CianwoodGym_EventScript_Lung::
	trainerbattle_single TRAINER_LUNG_HNS, CianwoodGym_Text_BlackbeltLungSeen, CianwoodGym_Text_BlackbeltLungBeaten
	msgbox CianwoodGym_Text_BlackbeltLungAfter, MSGBOX_AUTOCLOSE
	end

CianwoodGym_Text_BlackbeltLungAfter::
	.string "Mis Pokémon perdieron…\n"
	.string "Mi… mi orgullo está destrozado…$"

CianwoodGym_Text_BlackbeltLungBeaten::
	.string "¡Me has hecho trizas!$"

CianwoodGym_Text_BlackbeltLungSeen::
	.string "¡Mis puños furiosos harán trizas\n"
	.string "a tus Pokémon!$"

CianwoodGym_EventScript_Statue::
	lock
	goto_if_set FLAG_JOHTO_BADGE5_GET, CianwoodGym_EventScript_Statue2
	msgbox CianwoodGym_Text_GymStatue, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodGym_Text_GymStatue::
	.string "GIMNASIO POKéMON Ciudad Orquídea\p"
	.string "Entrenadores certificados:\n"
	.string "Oro$"

CianwoodGym_EventScript_Statue2::
	msgbox CianwoodGym_Text_GymStatueCertified, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodGym_Text_GymStatueCertified::
	.string "GIMNASIO POKéMON Ciudad Orquídea\p"
	.string "Entrenadores certificados:\n"
	.string "Oro, {PLAYER}$"
