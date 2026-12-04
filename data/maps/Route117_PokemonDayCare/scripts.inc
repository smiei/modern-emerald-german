Route117_PokemonDayCare_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route117_PokemonDayCare_OnTransition
	.byte 0

Route117_PokemonDayCare_OnTransition:
	setflag FLAG_LANDMARK_POKEMON_DAYCARE
	end

Route117_PokemonDayCare_Incense::
	msgbox Route117_PokemonDayCare_Incense_Text, MSGBOX_NPC
	end

Route117_PokemonDayCare_Incense_Text:
	.string "Manche Pokémon erhält man nur durch\n"
	.string "Zucht mit einem bestimmten Rauch.\l"
	.string "Es gibt 2 Sorten davon.\p"
	.string "Wie viele man so bekommen kann?\n"
	.string "Momentan lassen sich 9 verschiedene\l"
	.string "Pokémon mit Rauch züchten.$"
