// Natives that use this enum:
//   PED::_GET_PED_MOTIVATION                   0x42688E94E96FD9B4
//   PED::_SET_PED_MOTIVATION                   0x06D26A96CA1BCA75
//   PED::_GET_IS_PED_MOTIVATION_STATE_ENABLED  0x33FA048675821DA7
//   PED::_SET_PED_MOTIVATION_STATE_OVERRIDE    0x2EB75FB86C41F026
//   PED::_SET_PED_MOTIVATION_MODIFIER          0xA1EB5D029E0191D3
//   PED::_0x23BDE06596A22CEC                   0x23BDE06596A22CEC

enum class PedMotivationState
{
	ToiletState = 0,
	FearState = 1,
	AngryState = 2,
	AgitationState = 3,
	HungryState = 4,
	TiredState = 5,
	SadState = 6,
	BraveState = 7,
	OfferItemState = 8,
	Suspicion = 9,
	DrunkState = 10,
};
