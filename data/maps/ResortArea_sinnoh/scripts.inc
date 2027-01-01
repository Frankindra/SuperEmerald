ResortArea_sinnoh_MapScripts::
	.byte 0

ResortArea_EventScript_PtNpc2::
	msgbox ResortArea_Text_PtNpc2, MSGBOX_NPC
	end

ResortArea_Text_PtNpc2::
	.string "Nada es demasiado bueno para mis\n"
	.string "Pokémon. No hay cima inalcanzable.\p"
	.string "Así es como lo veo yo.$"

ResortArea_EventScript_PtNpc3::
	msgbox ResortArea_Text_PtNpc3, MSGBOX_NPC
	end

ResortArea_Text_PtNpc3::
	.string "¿Sabes que en el SUBSUELO se\n"
	.string "pueden desenterrar cosas geniales?\p"
	.string "La gente dice que está encontrando\n"
	.string "cosas nuevas y distintas.$"

ResortArea_EventScript_PtNpc4::
	msgbox ResortArea_Text_PtNpc4, MSGBOX_NPC
	end

ResortArea_Text_PtNpc4::
	.string "Nadie me cree, pero algo acecha\n"
	.string "en la Zona de Descanso.\p"
	.string "¡Es el amo oculto de la zona!\n"
	.string "¡Tienes que creerme!\p"
	.string "Si me crees, saca tu Supercaña\n"
	.string "y ponte a pescar.\p"
	.string "¡Quién sabe, igual pescas a ese\n"
	.string "amo alucinante!$"

ResortArea_EventScript_SNVillaOwner::
	lockall
	applymovement LOCALID_SN_VILLA_OWNER, Common_Movement_FacePlayer
	waitmovement 0
	msgbox ResortArea_Text_SNVilla1, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, ResortArea_EventScript_SNVillaOwner_Yes
	msgbox ResortArea_Text_SNVillaNo, MSGBOX_DEFAULT
	releaseall
	end

ResortArea_Text_SNVillaNo::
	.string "¿Qué, aún te parezco sospechoso?\n"
	.string "La verdad es que no te culpo.\p"
	.string "Que te ofrezcan una Villa gratis…\n"
	.string "Reconozco que da mala espina.$"

ResortArea_EventScript_SNVillaOwner_Yes::
	msgbox ResortArea_Text_SNVilla2, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_SN_OWN_VILLA
	fadescreen FADE_TO_BLACK
	removeobject LOCALID_SN_VILLA_OWNER
	setflag FLAG_SN_HIDE_VILLA_OWNER
	fadescreen FADE_FROM_BLACK
	releaseall
	end

ResortArea_Text_SNVilla2::
	.string "Uf, qué peso me quitas de encima.\p"
	.string "El dueño original era de Hoenn,\n"
	.string "¿sabes?\p"
	.string "Reunió todas las piedras raras de\n"
	.string "Sinnoh y regresó a su hogar.\p"
	.string "De algún modo me endosaron este\n"
	.string "sitio como si fuera un regalo.\p"
	.string "No hay quien entienda qué se les\n"
	.string "ocurrirá a los ricos.\p"
	.string "Aun así, gracias por ayudarme.\n"
	.string "¿Me acompañas?\p"
	.string "No está nada mal, reconócelo.\n"
	.string "Entra a echar un vistazo.$"

ResortArea_Text_SNVilla1::
	.string "¡Psst, eh, viajero! ¡Sí, tú!\n"
	.string "¡Quiero darte esta Villa!\p"
	.string "¡Oh, no, no, no! ¡No es lo que\n"
	.string "estás pensando!\p"
	.string "No es ningún timo, ¿eh? De hecho,\n"
	.string "¡me harías un favor!\p"
	.string "Verás, me regalaron esta Villa,\n"
	.string "pero sinceramente no la necesito.\p"
	.string "Así que no digas nada. ¡Asiente y\n"
	.string "esta Villa será tuya!$"

ResortArea_EventScript_SNPtACETRAINERF::
	msgbox ResortArea_EventScript_SNPtACETRAINERF_Text, MSGBOX_NPC
	end

ResortArea_EventScript_SNPtACETRAINERF_Text::
	.string "Oh, cuánto ansío hacerme socia del\n"
	.string "Sindicato de Cintas.\p"
	.string "¡Mis queridos Pokémon vivirían\n"
	.string "experiencias de ensueño!$"
