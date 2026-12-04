PacifidlogTown_House1_MapScripts::
	.byte 0

PacifidlogTown_House1_EventScript_Man::
	msgbox PacifidlogTown_House1_Text_RegiStory, MSGBOX_NPC
	end

PacifidlogTown_House1_EventScript_Woman::
	msgbox PacifidlogTown_House1_Text_SixDotsOpenThreeDoors, MSGBOX_NPC
	end

PacifidlogTown_House1_Text_RegiStory:
	.string "In der Hoenn-Region gibt es fünf\n"
	.string "Pokémon, die für die Kraft von\l"
	.string "Gestein, Eis, Stahl, Elektrizität\l"
	.string "und Drachen-Energie stehen.\p"
	.string "Jedes von ihnen soll tief im Inneren\n"
	.string "von Höhlen verborgen sein.\p"
	.string "Diese Geschichte habe ich schon als\n"
	.string "kleines Kind gehört.$"

PacifidlogTown_House1_Text_SixDotsOpenThreeDoors:
	.string "“Sechs Punkte öffnen fünf Türen.”\p"
	.string "Das sagte Opa immer, aber ich weiß\n"
	.string "nicht, was er damit meinte.$"

