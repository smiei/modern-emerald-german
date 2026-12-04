SafariZone_Northeast_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, EncounterTable
	map_script MAP_SCRIPT_ON_RESUME, EncounterTable
	.byte 0

SafariZone_Northeast_AmbipomEvo::
	msgbox SafariZone_Northeast_AmbipomEvo_Text, MSGBOX_NPC
	end

SafariZone_Northeast_AmbipomEvo_Text:
	.string "Ich liebe das Pokémon Griffel!\n"
	.string "Sie sind wirklich putzig!\p"
	.string "Wusstest du, dass es sich entwickeln\n"
	.string "kann?\p"
	.string "Setz eine Attacke ein, die alle zum\n"
	.string "Lachen bringt, dann entwickelt es sich!\p"
	.string "Griffel sind einfach zauberhaft!$"

@ Event scripts for SafariZone_Northeast are in SafariZone_South/scripts.inc
