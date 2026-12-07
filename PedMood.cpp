// Natives that use this enum:
//   PLAYER::_SET_PLAYER_MOOD  0x39BED552DB46FFA9
//   PLAYER::_GET_PLAYER_MOOD  0x054473164C012699

enum class PedMood
{
	Invalid = -1,
	Default = 0,
	Down = 1,
	Annoyed = 2,
	Drunk = 3,
	Upbeat = 4,
	Colter = 5,
	Beaver = 6,
	Prisoner = 7,
	NumMoods = 8,
};
