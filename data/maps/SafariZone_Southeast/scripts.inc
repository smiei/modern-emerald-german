.set LOCALID_MANTYKEMAN, 7

SafariZone_Southeast_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, EncounterTable
	map_script MAP_SCRIPT_ON_TRANSITION, EncounterTable
	.byte 0

SafariZone_Southeast_GliscorEvo::
	msgbox SafariZone_Southeast_GliscorEvo_Text, MSGBOX_NPC
	end

SafariZone_Southeast_GliscorEvo_Text:
	.string "Ich liebe Sinnoh-Pokémon!\p"
	.string "Ich muss ein Skorgla fangen, damit\n"
	.string "ich ein Skorgro bekomme!\p"
	.string "Sie entwickeln sich nur nachts,\n"
	.string "genau wie Sniebel und Kramurx.$"

SafariZone_Southeast_MantykeEvo::
	msgbox SafariZone_Southeast_MantykeEvo_Text, MSGBOX_SIGN
	waitmessage
	msgbox SafariZone_Southeast_MantykeEvo_Text2, MSGBOX_NPC
	applymovement LOCALID_MANTYKEMAN, SafariZone_Southeast_MantykeEvoMoves
	waitmovement 0
	end

SafariZone_Southeast_MantykeEvoMoves:
	face_right
	step_end

SafariZone_Southeast_MantykeEvo_Text:
	.string "OH!$"

SafariZone_Southeast_MantykeEvo_Text2:
	.string "Hast du das gesehen?\p"
	.string "Dieses Mantirps wollte sich\n"
	.string "entwickeln und setzte Aquawelle ein!\l"
	.string "Die Natur ist wunderschön!$"

@ Event scripts for SafariZone_Southeast are in SafariZone_South/scripts.inc
