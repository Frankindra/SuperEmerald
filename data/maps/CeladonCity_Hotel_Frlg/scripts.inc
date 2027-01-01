CeladonCity_Hotel_Frlg_MapScripts::
	.byte 0

CeladonCity_Hotel_EventScript_Receptionist::
	msgbox CeladonCity_Hotel_Text_ThisHotelIsForPeople, MSGBOX_NPC
	end

CeladonCity_Hotel_EventScript_Beauty::
	msgbox CeladonCity_Hotel_Text_OnVacationWithBrotherAndBoyfriend, MSGBOX_NPC
	end

CeladonCity_Hotel_EventScript_BeautyBoyfriend::
	msgbox CeladonCity_Hotel_Text_WhyDidSheBringBrother, MSGBOX_NPC
	end

CeladonCity_Hotel_EventScript_BeautyBrother::
	msgbox CeladonCity_Hotel_Text_SisBroughtMeOnVacation, MSGBOX_NPC
	end

CeladonCity_Hotel_Text_ThisHotelIsForPeople::
	.string "¿Pokémon?\n"
	.string "No, este es un hotel para personas.\p"
	.string "Por desgracia, estamos completos.$"

CeladonCity_Hotel_Text_OnVacationWithBrotherAndBoyfriend::
	.string "Estoy de vacaciones con mi\n"
	.string "hermano y mi novio.\p"
	.string "¡Ciudad Azulona es tan bonita!$"

CeladonCity_Hotel_Text_WhyDidSheBringBrother::
	.string "¿Por qué?\n"
	.string "¿Por qué se ha traído a su\n"
	.string "hermano?$"

CeladonCity_Hotel_Text_SisBroughtMeOnVacation::
	.string "¡Yupi! ¡Estoy de vacaciones!\n"
	.string "¡Mi hermana me ha traído! ¡Genial!$"

