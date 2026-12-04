RustboroCity_CuttersHouse_MapScripts::
	.byte 0

RustboroCity_CuttersHouse_EventScript_Cutter::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_HM_CUT, RustboroCity_CuttersHouse_EventScript_ExplainCut
	msgbox RustboroCity_CuttersHouse_Text_YouCanPutThisHMToGoodUse, MSGBOX_DEFAULT
	giveitem ITEM_HM_CUT
	setflag FLAG_RECEIVED_HM_CUT
	msgbox RustboroCity_CuttersHouse_Text_ExplainCut, MSGBOX_DEFAULT
	release
	end

RustboroCity_CuttersHouse_EventScript_ExplainCut::
	msgbox RustboroCity_CuttersHouse_Text_ExplainCut, MSGBOX_DEFAULT
	release
	end

RustboroCity_CuttersHouse_EventScript_Lass::
	msgbox RustboroCity_CuttersHouse_Text_DadHelpedClearLandOfTrees, MSGBOX_NPC
	end

RustboroCity_CuttersHouse_Text_YouCanPutThisHMToGoodUse:
	.string "Diese Entschlossenheit…\n"
	.string "Deine Beweglichkeit…\l"
	.string "Deine Hingabe für Pokémon…\p"
	.string "Du bist wirklich ein talentierter\n"
	.string "TRAINER!\p"
	.string "Nein, warte. Sag jetzt nichts.\n"
	.string "Ich brauche dich nur anzuschauen.\p"
	.string "Ich bin mir sicher, dass du mit dieser\n"
	.string "VM sehr gut umgehen wirst.\p"
	.string "Kein Grund, so schüchtern zu sein.\n"
	.string "Hier, nimm sie!$"

RustboroCity_CuttersHouse_Text_ExplainCut:
	.string "Diese Versteckte Maschine, kurz VM,\n"
	.string "enthält Zerschneider.\p"
	.string "Eine VM-Attacke können Pokémon auch\n"
	.string "außerhalb des Kampfes einsetzen.\p"
	.string "Jedes Pokémon, das Zerschneider\n"
	.string "lernen kann, fällt dünne Bäume, wenn\l"
	.string "du den Steinorden besitzt.\p"
	.string "Und das Beste: Du musst die Attacke\n"
	.string "nicht mal beibringen. Es klappt so!$"

RustboroCity_CuttersHouse_Text_DadHelpedClearLandOfTrees:
	.string "Als sie die Stadt METAROST CITY\n"
	.string "vergrößert haben, hat mein Vater ihnen\l"
	.string "geholfen.\p"
	.string "Seine Pokémon fällten die Bäume mit\n"
	.string "ZERSCHNEIDER.$"

