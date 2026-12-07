// Natives that use this enum:
//   PED::SET_PED_COMBAT_MOVEMENT  0x4D9CA1009AFBD057
//   PED::GET_PED_COMBAT_MOVEMENT  0xDEA92412FCAEB3F5

enum class CombatMovement
{
	Invalid = -1,
	Stationary = 0,
	Defensive = 1,
	WillAdvance = 2,
	WillRetreat = 3,
};
