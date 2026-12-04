GraniteCave_1F_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, EncounterTable
	map_script MAP_SCRIPT_ON_TRANSITION, EncounterTable
	.byte 0

GraniteCave_1F_EventScript_Hiker::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_HM_FLASH, GraniteCave_1F_EventScript_ReceivedFlash
	msgbox GraniteCave_1F_Text_GetsDarkAheadHereYouGo, MSGBOX_DEFAULT
	giveitem ITEM_HM_FLASH
	setflag FLAG_RECEIVED_HM_FLASH
	msgbox GraniteCave_1F_Text_ExplainFlash, MSGBOX_DEFAULT
	release
	end

GraniteCave_1F_EventScript_ReceivedFlash::
	msgbox GraniteCave_1F_Text_ExplainFlash, MSGBOX_DEFAULT
	release
	end

GraniteCave_1F_Text_GetsDarkAheadHereYouGo:
	.string "Hey, du!\n"
	.string "Hier ist es schrecklich dunkel.\l"
	.string "Eine Erforschung wird damit schwierig.\p"
	.string "Der Typ, der vorher schon mal hier war…\n"
	.string "TROY heißt er, glaube ich…\p"
	.string "Der weiß, wie man BLITZ einsetzt, daher\n"
	.string "wird es ihm wohl gut gehen, aber…\p"
	.string "Das Motto unter uns WANDERERn heißt:\n"
	.string "Jedem aus der Klemme helfen.\p"
	.string "Deshalb bekommst du dies von mir.$"

GraniteCave_1F_Text_ExplainFlash:
	.string "Du kannst Blitz nutzen, wenn du die\n"
	.string "VM im Beutel und ein Pokémon hast,\l"
	.string "das sie lernen kann. Beibringen ist\l"
	.string "nicht nötig.\p"
	.string "Aber dafür brauchst du den Orden der\n"
	.string "Arena von Faustauhaven.\p"
	.string "Damit erhellst du selbst die\n"
	.string "tiefste Dunkelheit in Höhlen.$"
