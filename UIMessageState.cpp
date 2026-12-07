// Natives that use this enum:
//   UIFEED::_UI_FEED_GET_MESSAGE_STATE               0x59FA676177DBE4C9
//   UISTICKYFEED::_UI_STICKY_FEED_GET_MESSAGE_STATE  0x07954320D77F6A3D

enum class UIMessageState
{
	Initializing = 0,
	InQueue = 1,
	WaitingToShow = 2,
	Entering = 3,
	Showing = 4,
	Exiting = 5,
	Complete = 6,
	Count = 7,
};
