// Natives that use this enum:
//   POPULATION::_ADD_AMBIENT_AVOIDANCE_RESTRICTION  0xB56D41A694E42E86
//   POPULATION::_ADD_AMBIENT_SPAWN_RESTRICTION      0x18262CAFEBB5FBE1

enum class PedFilterFlags
{
	NoFlag = 0,
	BehaUnalerted = (1 << 0),
	BehaFleeing = (1 << 1),
	BehaAttacking = (1 << 2),
	BehaBaitAttracted = (1 << 3),
	BehaFollowingOrders = (1 << 4),
	WildSmallAnimals = (1 << 5),
	WildMediumAnimals = (1 << 6),
	WildLargeAnimals = (1 << 7),
	DomesticatedAnimals = (1 << 8),
	AquaticAnimals = (1 << 9),
	Birds = (1 << 10),
	Horses = (1 << 11),
	DangerousAnimals = (1 << 12),
	Humans = (1 << 13),
	Law = (1 << 14),
	Town = (1 << 15),
	ScenarioPeds = (1 << 16),
	BehaWhistled = (1 << 17),
	PlayerHorse = (1 << 18),
	PersChars = (1 << 19),
	Guards = (1 << 20),
	BehaScavenger = (1 << 21),
	Alligators = (1 << 22),
	_0xE85D9A3A = (1 << 23),
	WildMediumAndLargeAnimals = WildMediumAnimals | WildLargeAnimals,
	WildAnimals = WildSmallAnimals | WildMediumAndLargeAnimals,
	GroundAnimals = WildAnimals | DomesticatedAnimals,
	AllAnimals = GroundAnimals | AquaticAnimals | Birds,
	AllPeds = AllAnimals | Humans,
	AllBehaviours = BehaUnalerted | BehaFleeing | BehaAttacking | BehaBaitAttracted | BehaFollowingOrders | BehaWhistled | BehaScavenger,
};
