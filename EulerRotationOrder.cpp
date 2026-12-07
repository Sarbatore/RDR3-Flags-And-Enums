// Natives that use this enum:
//   CAM::GET_CAM_ROT                                           0x9BF96B57254E7889
//   CAM::SET_CAM_ROT                                           0x63DFA6810AD78719
//   CAM::GET_GAMEPLAY_CAM_ROT                                  0x0252D2B5582957A6
//   CAM::GET_FINAL_RENDERED_CAM_ROT                            0x602685BD85DD26CA
//   CAM::CREATE_CAM_WITH_PARAMS                                0x40C23491CE83708E
//   CAM::CREATE_CAMERA_WITH_PARAMS                             0x98B99B9F27E2D60B
//   CAM::SET_CAM_PARAMS                                        0xA47BBFFFB83D4D0A
//   CAM::ADD_CAM_SPLINE_NODE                                   0xF1F57F9D230F9CD1
//   CAM::PLAY_CAM_ANIM                                         0xA263DDF694D563F6
//   ENTITY::GET_ENTITY_ROTATION                                0xE09CAF86C32CB48F
//   ENTITY::SET_ENTITY_ROTATION                                0x9CC8314DFEDE441E
//   PED::GET_ANIM_INITIAL_OFFSET_POSITION                      0xBE22B26DD764C040
//   PED::GET_ANIM_INITIAL_OFFSET_ROTATION                      0x4B805E6046EE9E47
//   TASK::TASK_PLAY_ANIM_ADVANCED                              0x83CDB10EA29B370B
//   TASK::TASK_MOVE_NETWORK_ADVANCED_BY_NAME_WITH_INIT_PARAMS  0x7B6A04F98BBAFB2C
//   OBJECT::CREATE_PICKUP_ROTATE                               0x891804727E0A98B7
//   SHAPETEST::START_SHAPE_TEST_BOX                            0xFE466162C4401D18

enum class EulerRotationOrder
{
	XYZ = 0,
	XZY = 1,
	YXZ = 2,
	YZX = 3,
	ZXY = 4,
	ZYX = 5,
};
