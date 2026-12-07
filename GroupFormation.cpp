// Natives that use this enum:
//   PED::SET_GROUP_FORMATION   0xCE2F5FC3AF7E8C1E
//   PED::_GET_GROUP_FORMATION  0x13A1B061007C906B

enum class GroupFormation
{
	Loose = 0,
	SurroundFacingInwards = 1,
	SurroundFacingAhead = 2,
	LineAbreast = 3,
	Arrowhead = 4,
	V = 5,
	FollowInLine = 6,
	Single = 7,
	Custom = 8,
	Companionai = 9,
	CompanionaiFlank = 10,
	CoordinatedFiring = 11,
	TwoByTwo = 12,
};
