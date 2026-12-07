// Natives that use this enum:
//   PED::SET_RELATIONSHIP_BETWEEN_GROUPS    0xBF25EB89375A37AD
//   PED::GET_RELATIONSHIP_BETWEEN_GROUPS    0x9E6B70061662AE5C
//   PED::CLEAR_RELATIONSHIP_BETWEEN_GROUPS  0x5E29243FB56FC6D4
//   PED::GET_RELATIONSHIP_BETWEEN_PEDS      0xEBA5AD3A0EAF7121

enum class RelationshipType
{
	None = 0,
	Respect = 1,
	Like = 2,
	Ignore = 3,
	Dislike = 4,
	Wanted = 5,
	Hate = 6,
	Dead = 7,
	Disguise = 8,
	Thief = 9,
};
