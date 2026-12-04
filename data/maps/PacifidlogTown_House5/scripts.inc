PacifidlogTown_House5_MapScripts::
	.byte 0

PacifidlogTown_House5_EventScript_MirageIslandWatcher::
	lock
	faceplayer
	specialvar VAR_RESULT, IsMirageIslandPresent
	goto_if_eq VAR_RESULT, TRUE, PacifidlogTown_House5_EventScript_MirageIslandPresent
	msgbox PacifidlogTown_House5_Text_CantSeeMirageIslandToday, MSGBOX_DEFAULT
	release
	end

PacifidlogTown_House5_EventScript_MirageIslandPresent::
	msgbox PacifidlogTown_House5_Text_CanSeeMirageIslandToday, MSGBOX_DEFAULT
	release
	end

PacifidlogTown_House5_EventScript_Gentleman::
	msgbox PacifidlogTown_House5_Text_MirageIslandAppearDependingOnWeather, MSGBOX_NPC
	end

PacifidlogTown_House5_Text_CantSeeMirageIslandToday:
	.string "Ich kann WUNDEREILAND heute\n"
	.string "nicht sehen…$"

PacifidlogTown_House5_Text_CanSeeMirageIslandToday:
	.string "Oh! Oh! Heute kann ich WUNDEREILAND\n"
	.string "sehen!$"

PacifidlogTown_House5_Text_MirageIslandAppearDependingOnWeather:
	.string "Wundereiland…\p"
	.string "Es taucht wohl je nach Wetterlage\n"
	.string "auf und verschwindet wieder, genau\l"
	.string "wie eine Fata Morgana.\p"
	.string "Oder taucht es wirklich auf und\n"
	.string "verschwindet wieder?\p"
	.string ". . .\p"
	.string "Was, wenn ein Pokémon dafür sorgt,\n"
	.string "dass die Insel erscheint und wieder\l"
	.string "verschwindet?\p"
	.string "Bestimmt ein Mysteriöses Pokémon.$"
