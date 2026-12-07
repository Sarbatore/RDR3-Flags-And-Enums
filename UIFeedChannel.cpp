// Natives that use this enum:
//   UIFEED::UI_FEED_CLEAR_CHANNEL        0xDD1232B332CBB9E7
//   UIFEED::UI_FEED_GET_CURRENT_MESSAGE  0xC17F69E1418CD11F

enum class UIFeedChannel
{
	Invalid = 0,
	Help = 1,
	Location = 2,
	Objective = 3,
	Subtitle = 4,
	Ticker = 5,
	Toast = 6,
	Isolated = 7,
	Transportation = 8,
	MissionName = 9,
	ReticleMessage = 10,
	Shards = 11,
	ScoretimerMessage = 12,
	VoiceChat = 13,
	Count = 14,
};
