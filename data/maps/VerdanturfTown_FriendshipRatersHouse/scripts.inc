VerdanturfTown_FriendshipRatersHouse_MapScripts::
	.byte 0

VerdanturfTown_FriendshipRatersHouse_EventScript_FriendshipRater::
	lock
	faceplayer
	msgbox VerdanturfTown_FriendshipRatersHouse_Text_SeeHowMuchPokemonLikesYou, MSGBOX_DEFAULT
VerdanturfTown_FriendshipRatersHouse_EventScript_RateLeadMon:: @ Super Emerald: also used by Dr. Footstep (Route 213)
	specialvar VAR_RESULT, GetLeadMonFriendshipScore
	switch VAR_RESULT
	case FRIENDSHIP_NONE, VerdanturfTown_FriendshipRatersHouse_EventScript_DetestsYou
	case FRIENDSHIP_1_TO_49, VerdanturfTown_FriendshipRatersHouse_EventScript_VeryWary
	case FRIENDSHIP_50_TO_99, VerdanturfTown_FriendshipRatersHouse_EventScript_NotUsedToYou
	case FRIENDSHIP_100_TO_149, VerdanturfTown_FriendshipRatersHouse_EventScript_GettingUsedToYou
	case FRIENDSHIP_150_TO_199, VerdanturfTown_FriendshipRatersHouse_EventScript_LikesYouQuiteALot
	case FRIENDSHIP_200_TO_254, VerdanturfTown_FriendshipRatersHouse_EventScript_VeryHappy
	case FRIENDSHIP_MAX, VerdanturfTown_FriendshipRatersHouse_EventScript_AdoresYou
	setspeaker SP_NAME_NONE
	release
	end

VerdanturfTown_FriendshipRatersHouse_EventScript_DetestsYou::
	msgbox VerdanturfTown_FriendshipRatersHouse_Text_DetestsYou, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_FriendshipRatersHouse_EventScript_VeryWary::
	msgbox VerdanturfTown_FriendshipRatersHouse_Text_VeryWary, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_FriendshipRatersHouse_EventScript_NotUsedToYou::
	msgbox VerdanturfTown_FriendshipRatersHouse_Text_NotUsedToYou, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_FriendshipRatersHouse_EventScript_GettingUsedToYou::
	msgbox VerdanturfTown_FriendshipRatersHouse_Text_GettingUsedToYou, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_FriendshipRatersHouse_EventScript_LikesYouQuiteALot::
	msgbox VerdanturfTown_FriendshipRatersHouse_Text_LikesYouQuiteALot, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_FriendshipRatersHouse_EventScript_VeryHappy::
	msgbox VerdanturfTown_FriendshipRatersHouse_Text_VeryHappy, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_FriendshipRatersHouse_EventScript_AdoresYou::
	msgbox VerdanturfTown_FriendshipRatersHouse_Text_AdoresYou, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_FriendshipRatersHouse_EventScript_Pikachu::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIKACHU, CRY_MODE_NORMAL
	msgbox VerdanturfTown_FriendshipRatersHouse_Text_Pikachu, MSGBOX_DEFAULT
	waitmoncry
	release
	end

VerdanturfTown_FriendshipRatersHouse_Text_SeeHowMuchPokemonLikesYou:
	.string "Déjame ver a tu Pokémon.\n"
	.string "Comprobaré cuánto cariño te tiene.\p"
	.string "Anda.\n"
	.string "Tu Pokémon…$"

VerdanturfTown_FriendshipRatersHouse_Text_AdoresYou:
	.string "Te adora.\n"
	.string "Es imposible que te quiera más.\l"
	.string "¡Me alegra solo con verlo!$"

VerdanturfTown_FriendshipRatersHouse_Text_VeryHappy:
	.string "Parece estar muy feliz.\n"
	.string "Se nota que te quiere muchísimo.$"

VerdanturfTown_FriendshipRatersHouse_Text_LikesYouQuiteALot:
	.string "Te tiene bastante cariño.\n"
	.string "Parece querer que lo mimes un poco.$"

VerdanturfTown_FriendshipRatersHouse_Text_GettingUsedToYou:
	.string "Se está acostumbrando a ti.\n"
	.string "Parece que confía en ti.$"

VerdanturfTown_FriendshipRatersHouse_Text_NotUsedToYou:
	.string "Aún no está muy hecho a ti.\n"
	.string "Ni te adora ni te odia.$"

VerdanturfTown_FriendshipRatersHouse_Text_VeryWary:
	.string "Es muy desconfiado.\n"
	.string "Tiene una mirada feroz que asusta.\l"
	.string "No le gustas prácticamente nada.$"

VerdanturfTown_FriendshipRatersHouse_Text_DetestsYou:
	.string "Me cuesta un poco decirte esto…\p"
	.string "Tu Pokémon te detesta sin más.\n"
	.string "¿No te resulta incómodo?$"

VerdanturfTown_FriendshipRatersHouse_Text_Pikachu:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Pikachu:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Pika, pika!$"

