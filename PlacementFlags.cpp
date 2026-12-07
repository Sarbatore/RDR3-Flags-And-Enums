// Natives that use this enum:
//   OBJECT::CREATE_PICKUP          0xFBA08C503DD5FA58
//   OBJECT::CREATE_PICKUP_ROTATE   0x891804727E0A98B7
//   OBJECT::CREATE_AMBIENT_PICKUP  0x673966A0C0FD7171

enum class PlacementFlags
{
	None = 0,
	Unk1 = (1 << 0),
	Unk2 = (1 << 1),
	Unk3 = (1 << 2),
	SnapToGround = (1 << 3),
	Unk4 = (1 << 4),
	Unk5 = (1 << 5),
	Unk6 = (1 << 6),
	UseOwnedWeapon = (1 << 7),
	Unk7 = (1 << 8),
	Rotate = (1 << 9),
	Faceplayer = (1 << 10),
	Unk8 = (1 << 11),
	Unk9 = (1 << 12),
	Unk10 = (1 << 13),
	AlwaysInScope = (1 << 14),
	Unk11 = (1 << 15),
	CollectableOnMount = (1 << 16),
	PlacementCreationFlagCollectableInVehicle = (1 << 17),
	SuppressButtonCollection = (1 << 18),
	Unk12 = (1 << 19),
	Unk13 = (1 << 20),
	SkipLosCheck = (1 << 21),
	ReadyWeapon = (1 << 22),
};
