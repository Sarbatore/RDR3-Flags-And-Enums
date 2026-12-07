// Natives that use this enum:
//   INVENTORY::_INVENTORY_GET_IS_INVENTORY_ITEM_SOUND_VALID  0x2BAE4880DCDD560B
//   INVENTORY::_INVENTORY_GET_INVENTORY_ITEM_SOUND           0x2E1CDC1FF3B8473E

enum class ItemSoundType
{
	Purchase = 0,
	Sell = 1,
	Use = 2,
};
