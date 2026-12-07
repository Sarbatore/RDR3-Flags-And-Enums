// Natives that use this enum:
//   ATTRIBUTE::SET_ATTRIBUTE_BASE_RANK                       0x5DA12E025D47D4E5
//   ATTRIBUTE::GET_ATTRIBUTE_RANK                            0xA4C8E23E29040DE0
//   ATTRIBUTE::GET_ATTRIBUTE_BASE_RANK                       0x147149F2E909323C
//   ATTRIBUTE::GET_ATTRIBUTE_BONUS_RANK                      0x0EFA71F4B4330E04
//   ATTRIBUTE::GET_MAX_ATTRIBUTE_RANK                        0x704674A0535A471D
//   ATTRIBUTE::SET_ATTRIBUTE_BONUS_RANK                      0x920F9488BD115EFB
//   ATTRIBUTE::GET_DEFAULT_ATTRIBUTE_RANK                    0x958DD43D41F89A47
//   ATTRIBUTE::GET_DEFAULT_MAX_ATTRIBUTE_RANK                0x7C059C55AD940CB4
//   ATTRIBUTE::ADD_ATTRIBUTE_POINTS                          0x75415EE0CB583760
//   ATTRIBUTE::SET_ATTRIBUTE_POINTS                          0x09A59688C26D88DF
//   ATTRIBUTE::GET_ATTRIBUTE_POINTS                          0x219DA04BAA9CB065
//   ATTRIBUTE::GET_MAX_ATTRIBUTE_POINTS                      0x223BF310F854871C
//   ATTRIBUTE::GET_DEFAULT_ATTRIBUTE_POINTS_NEEDED_FOR_RANK  0x94A7F191DB49A44D
//   ATTRIBUTE::ENABLE_ATTRIBUTE_OVERPOWER                    0xF6A7C08DF2E28B28
//   ATTRIBUTE::DISABLE_ATTRIBUTE_OVERPOWER                   0xF8DAC3D85636C241
//   ATTRIBUTE::_IS_ATTRIBUTE_OVERPOWERED                     0x103C2F885ABEB00B
//   ATTRIBUTE::_GET_ATTRIBUTE_OVERPOWER_SECONDS_LEFT         0x4C9F782180712742

enum class PedAttribute
{
	Health = 0,
	Stamina = 1,
	SpecialAbility = 2,
	Courage = 3,
	Agility = 4,
	Speed = 5,
	Acceleration = 6,
	Bonding = 7,
	Hunger = 8,
	Fatigued = 9,
	Inebriated = 10,
	Poisoned = 11,
	BodyHeat = 12,
	BodyWeight = 13,
	Overfed = 14,
	Sickness = 15,
	Dirtiness = 16,
	DirtinessHat = 17,
	Strength = 18,
	Grit = 19,
	Instinct = 20,
	Unruliness = 21,
	DirtinessSkin = 22,
};
