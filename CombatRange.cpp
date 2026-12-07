// Natives that use this enum:
//   PED::SET_PED_COMBAT_RANGE  0x3C606747B23E497B

enum class CombatRange
{
	Invalid = -1,
	Near = 0,
	Medium = 1,
	Far = 2,
	VeryFar = 3,
	NumRanges = 4,
};
