// Natives that use this enum:
//   ATTRIBUTE::_SET_STATUS_EFFECT_CORE_ICON       0xA4D3A1C008F250DF
//   ATTRIBUTE::_SET_STATUS_EFFECT_PERIODIC_ICON   0xFB6E111908502871
//   ATTRIBUTE::_STOP_STATUS_EFFECT_PERIODIC_ICON  0x3FC4C027FD0936F4

enum class UIRpgStatusEffect
{
	None = 0,
	Cold = 1,
	Hot = 2,
	Overfed = 3,
	Dirty = 4,
	SnakeVenom = 5,
	ArrowWounded = 6,
	ArrowDrained = 7,
	ArrowDisoriented = 8,
	ArrowTracked = 9,
	ArrowConfusion = 10,
	Underweight = 11,
	Overweight = 12,
	Sick1 = 13,
	Sick2 = 14,
	PredatorInvulnerable = 15,
};
