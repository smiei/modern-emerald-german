CaveOfOrigin_UnusedRubySapphireMap1_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, CaveOfOrigin_UnusedRubySapphireMap1_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, EncounterTable
	map_script MAP_SCRIPT_ON_RESUME, EncounterTable
	.byte 0

CaveOfOrigin_UnusedRubySapphireMap1_OnLoad:
	call_if_unset FLAG_REGI_DOORS_OPENED, CaveOfOrigin_UnusedRubySapphireMap1_CloseRegiEntrance
	end

CaveOfOrigin_UnusedRubySapphireMap1_CloseRegiEntrance::
	setmetatile 14, 14, METATILE_General_RockWall_RockBase, TRUE
	setmetatile 14, 15, METATILE_General_RockWall_SandBase, TRUE
	return

CaveOfOrigin_UnusedRubySapphireMap1_Scientist1::
	msgbox CaveOfOrigin_UnusedRubySapphireMap1_Scientist1_Text, MSGBOX_NPC
	release
	end

CaveOfOrigin_UnusedRubySapphireMap1_Scientist2::
	msgbox CaveOfOrigin_UnusedRubySapphireMap1_Scientist2_Text, MSGBOX_NPC
	release
	end

CaveOfOrigin_UnusedRubySapphireMap1_Scientist3::
	msgbox CaveOfOrigin_UnusedRubySapphireMap1_Scientist3_Text, MSGBOX_NPC
	release
	end

CaveOfOrigin_UnusedRubySapphireMap1_Kirlia::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_KIRLIA, CRY_MODE_NORMAL
	msgbox CaveOfOrigin_UnusedRubySapphireMap1_Kirlia_Text, MSGBOX_DEFAULT
	waitmoncry
	release
	end

CaveOfOrigin_UnusedRubySapphireMap1_Scientist1_Text:
	.string "Solche Felsformationen habe ich auch\n"
	.string "anderswo gesehen, etwa auf Route 132.\p"
	.string "Was bedeuten diese Gesteins-\n"
	.string "formationen bloß?\p"
	.string "Ich bin sicher, sie wurden von\n"
	.string "Menschen erschaffen. Hast du eine\l"
	.string "Idee?$"

CaveOfOrigin_UnusedRubySapphireMap1_Scientist2_Text:
	.string "Bei jedem Gewitter schlagen mehrere\n"
	.string "Blitze auf dieser kleinen Insel ein.\l"
	.string "Ist das nicht verdächtig?\p"
	.string "Wir glauben, hier lebt ein Pokémon,\n"
	.string "dessen einzige Nahrung Blitze sind.$"

CaveOfOrigin_UnusedRubySapphireMap1_Scientist3_Text:
	.string "Wir erforschen ein seltsames\n"
	.string "Phänomen, das seit einigen Monaten\l"
	.string "auftritt. Da diese Insel unbewohnt\l"
	.string "ist, ist das äußerst mysteriös.\p"
	.string "Kiri sucht ebenfalls nach Hinweisen.\n"
	.string "Wir müssen dieses Rätsel lösen.$"

CaveOfOrigin_UnusedRubySapphireMap1_Kirlia_Text:
	.string "Kiri: Kir!$"
