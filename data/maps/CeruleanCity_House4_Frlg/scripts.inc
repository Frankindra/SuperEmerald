.set REWARD_TYPE, VAR_0x8004
.set REWARD_ITEM, VAR_0x8008

CeruleanCity_House4_Frlg_MapScripts::
	.byte 0

CeruleanCity_House4_EventScript_WonderNewsBerryMan::
	lock
	specialvar REWARD_TYPE, WonderNews_GetRewardInfo
	copyvar REWARD_ITEM, VAR_RESULT
	goto_if_eq REWARD_TYPE, NEWS_REWARD_NONE,       CeruleanCity_House4_EventScript_NoNews
	goto_if_eq REWARD_TYPE, NEWS_REWARD_RECV_SMALL, CeruleanCity_House4_EventScript_Reward_RecvSmall
	goto_if_eq REWARD_TYPE, NEWS_REWARD_RECV_BIG,   CeruleanCity_House4_EventScript_Reward_RecvBig
	goto_if_eq REWARD_TYPE, NEWS_REWARD_WAITING,    CeruleanCity_House4_EventScript_Waiting
	goto_if_eq REWARD_TYPE, NEWS_REWARD_SENT_SMALL, CeruleanCity_House4_EventScript_Reward_SentSmall
	goto_if_eq REWARD_TYPE, NEWS_REWARD_SENT_BIG,   CeruleanCity_House4_EventScript_Reward_SentBig
	goto_if_eq REWARD_TYPE, NEWS_REWARD_AT_MAX,     CeruleanCity_House4_EventScript_AtMax
	end

@ Mystery Gift is not enabled, or the player has no saved Wonder News
CeruleanCity_House4_EventScript_NoNews::
	msgbox CeruleanCity_House4_Text_NothingEntertaining
	release
	end

@ Small reward for receiving Wonder News from friend
CeruleanCity_House4_EventScript_Reward_RecvSmall::
	call CeruleanCity_House4_EventScript_MovementReactionToNews
	msgbox CeruleanCity_House4_Text_NewNewsInformativeHaveThis
	giveitem REWARD_ITEM
	goto_if_eq VAR_RESULT, FALSE, CeruleanCity_House4_EventScript_NoRoomForBerries
	release
	end

@ Big reward for receiving Wonder News from non-friend source
CeruleanCity_House4_EventScript_Reward_RecvBig::
	call CeruleanCity_House4_EventScript_MovementReactionToNews
	msgbox CeruleanCity_House4_Text_IncredibleNewsHaveBerries
	giveitem REWARD_ITEM, 4
	goto_if_eq VAR_RESULT, FALSE, CeruleanCity_House4_EventScript_NoRoomForBerries
	release
	end

@ Player has not recently sent Wonder News
CeruleanCity_House4_EventScript_Waiting::
	applymovement LOCALID_WONDER_NEWS_BERRY_MAN, Common_Movement_FacePlayer
	waitmovement 0
	msgbox CeruleanCity_House4_Text_WishCouldShareNewsWithOthers
	release
	end

@ Small reward for sending Wonder News every 1-3 times
CeruleanCity_House4_EventScript_Reward_SentSmall::
	call CeruleanCity_House4_EventScript_MovementReactionToNews
	msgbox CeruleanCity_House4_Text_ThanksForSpreadingNewsTakeThis
	giveitem REWARD_ITEM
	goto_if_eq VAR_RESULT, FALSE, CeruleanCity_House4_EventScript_NoRoomForBerries
	release
	end

@ Big reward for sending Wonder News every 4th time
CeruleanCity_House4_EventScript_Reward_SentBig::
	call CeruleanCity_House4_EventScript_MovementReactionToNews
	msgbox CeruleanCity_House4_Text_MagnificentNewsSpreadHaveBerries
	giveitem REWARD_ITEM, 4
	goto_if_eq VAR_RESULT, FALSE, CeruleanCity_House4_EventScript_NoRoomForBerries
	release
	end

@ Player has hit reward limit and must wait to receive new rewards
CeruleanCity_House4_EventScript_AtMax::
	applymovement LOCALID_WONDER_NEWS_BERRY_MAN, Common_Movement_FacePlayer
	waitmovement 0
	msgbox CeruleanCity_House4_Text_EnjoyingMyselfWithAllSortsOfNews
	release
	end

CeruleanCity_House4_EventScript_MovementReactionToNews::
	playse SE_PIN
	applymovement LOCALID_WONDER_NEWS_BERRY_MAN, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_WONDER_NEWS_BERRY_MAN, Common_Movement_FacePlayer
	waitmovement 0
	applymovement LOCALID_WONDER_NEWS_BERRY_MAN, Common_Movement_Delay48
	waitmovement 0
	return

CeruleanCity_House4_EventScript_NoRoomForBerries::
	msgbox CeruleanCity_House4_Text_YourBerryPouchIsFull
	release
	end

CeruleanCity_House4_Text_NothingEntertaining::
	.string "Ay…\n"
	.string "Tanto tiempo y tan poco que hacer…\p"
	.string "¿Es que no pasa nada entretenido\n"
	.string "en ningún sitio?$"

CeruleanCity_House4_Text_NewNewsInformativeHaveThis::
	.string "¡Ah!\n"
	.string "¡Una noticia nueva!\p"
	.string "Mmm…\p"
	.string "¡Ya veo!\n"
	.string "¡Ha sido muy instructiva!\p"
	.string "Te felicito por interesarte por\n"
	.string "las noticias siendo tan joven.\p"
	.string "Como agradecimiento por compartir\n"
	.string "la noticia conmigo, toma esto.$"

CeruleanCity_House4_Text_IncredibleNewsHaveBerries::
	.string "¡Oh, oh!\n"
	.string "¡E-esta noticia!\p"
	.string "Mmm…\p"
	.string "¡Asombroso!\n"
	.string "¡Qué noticia tan increíble!\p"
	.string "¡Hacía muchísimo tiempo que no veía\n"
	.string "una noticia tan increíble!\p"
	.string "Gracias por contarme esta noticia\n"
	.string "fantástica. ¡Toma unas bayas!$"

CeruleanCity_House4_Text_WishCouldShareNewsWithOthers::
	.string "Qué lástima no poder compartir\n"
	.string "esta noticia con más gente…\p"
	.string "Ojalá pudiera contársela a alguien\n"
	.string "y que otros la supieran…$"

CeruleanCity_House4_Text_ThanksForSpreadingNewsTakeThis::
	.string "Ah, ¿has corrido la voz por mí?\p"
	.string "Las buenas noticias valen la pena\n"
	.string "cuando mucha gente las comparte.\p"
	.string "En agradecimiento por difundirla,\n"
	.string "¡toma esto!$"

CeruleanCity_House4_Text_MagnificentNewsSpreadHaveBerries::
	.string "¿Has seguido difundiendo la\n"
	.string "noticia? ¡Magnífico!\p"
	.string "Seguro que esa noticia está\n"
	.string "encantada de ir de boca en boca.\p"
	.string "¡Sí, señor!\p"
	.string "Considéralo una muestra de gratitud\n"
	.string "de la noticia y mía.\p"
	.string "Te daré más bayas de lo habitual.$"

CeruleanCity_House4_Text_EnjoyingMyselfWithAllSortsOfNews::
	.string "Me lo estoy pasando en grande con\n"
	.string "todo tipo de noticias.\p"
	.string "¡Sí, estoy más que satisfecho!\n"
	.string "No me aburriré en una temporada.$"

CeruleanCity_House4_Text_YourBerryPouchIsFull::
	.string "¿Mmm? Tu SACO BAYAS está lleno.\n"
	.string "Me temo que no puedo dártelo.$"

