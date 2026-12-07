// Natives that use this enum:
//   PROPSET::_CREATE_PROP_SET    0xE65C5CBA95F0E510
//   PROPSET::_CREATE_PROP_SET_2  0x899C97A1CCE7D483

enum class PlacementType
{
	SnapToGround = 0,
	AlignToGround = 1,
	MapToGround = 3,
	SnapToWorld = 4,
	PlaceOnEntityLoosely = 5,
	AlignAsOne = 7,
};
