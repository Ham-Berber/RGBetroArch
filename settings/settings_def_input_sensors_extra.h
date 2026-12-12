/* Single-source definitions: sensor and hotkey extras group.
 * Grammar identical to settings_def_video_sync.h plus S_FLOAT and
 * the _NS no-sublabel variants; the descriptor argument span
 * matches SDESC_<kind>_ROW; row order is menu display order;
 * h2json.py parses these rows for the Crowdin source upload. */

S_FLOAT_EX(input_sensor_accelerometer_sensitivity, INPUT_SENSOR_ACCELEROMETER_SENSITIVITY,
      "input_sensor_accelerometer_sensitivity",
      DEFAULT_SENSOR_ACCELEROMETER_SENSITIVITY, "%.1f", SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, -5.0, 5.0, 0.1, setting_action_ok_uint, NULL, NULL, NULL, NULL, NULL, 0,
      "Accelerometer Sensitivity",
      "Adjust the sensitivity of the Accelerometer.")
S_FLOAT_EX(input_sensor_gyroscope_sensitivity, INPUT_SENSOR_GYROSCOPE_SENSITIVITY,
      "input_sensor_gyroscope_sensitivity",
      DEFAULT_SENSOR_GYROSCOPE_SENSITIVITY, "%.1f", SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, -5.0, 5.0, 0.1, setting_action_ok_uint, NULL, NULL, NULL, NULL, NULL, 0,
      "Gyroscope Sensitivity",
      "Adjust the sensitivity of the Gyroscope.")
S_UINT_EX(input_bind_timeout, INPUT_BIND_TIMEOUT,
      "input_bind_timeout",
      DEFAULT_INPUT_BIND_TIMEOUT, SD_FLAG_ADVANCED, SDESC_RANGE_MINMAX, 0, 1, 30, 1, 1, setting_action_ok_uint, NULL, NULL, NULL, NULL, NULL, 0,
      "Bind Timeout",
      "Amount of seconds to wait until proceeding to the next bind.")
S_UINT_EX(input_bind_hold, INPUT_BIND_HOLD,
      "input_bind_hold",
      DEFAULT_INPUT_BIND_HOLD, SD_FLAG_ADVANCED, SDESC_RANGE_MINMAX, 0, 0, 5, 1, 0, setting_action_ok_uint, NULL, NULL, NULL, NULL, NULL, 0,
      "Bind Hold",
      "Amount of seconds to hold an input to bind it.")
S_ACTION(INPUT_SENSOR_SETTINGS,
      "input_sensor_settings",
      "Motion/Light Sensors",
      "Change accelerometer, gyroscope and illuminance settings.")
S_ACTION(INPUT_LIGHTBAR, "input_lightbar", "Light bar",
      "Change controller light bar behavior and per-port colors.")
S_UINT_EX_NS(input_lightbar_behavior, INPUT_LIGHTBAR_BEHAVIOR, "input_lightbar_behavior",
      0, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 1, 1, 0, setting_action_ok_uint,
      setting_get_string_representation_lightbar_behavior, NULL, NULL,
      setting_uint_action_left_with_refresh, setting_uint_action_right_with_refresh,
      ST_UI_TYPE_UINT_COMBOBOX, "Light Bar Behaviour")
S_ACTION_NS(INPUT_LIGHTBAR_PORT_1, "input_lightbar_port_1", "Port 1 RGB")
S_UINT_EX_NS(input_lightbar_rgb[0][0], INPUT_LIGHTBAR_PORT_1_RED, "input_lightbar_port_1_red",
      0, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Red")
S_UINT_EX_NS(input_lightbar_rgb[0][1], INPUT_LIGHTBAR_PORT_1_GREEN, "input_lightbar_port_1_green",
      0, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Green")
S_UINT_EX_NS(input_lightbar_rgb[0][2], INPUT_LIGHTBAR_PORT_1_BLUE, "input_lightbar_port_1_blue",
      255, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Blue")
S_ACTION_NS(INPUT_LIGHTBAR_PORT_2, "input_lightbar_port_2", "Port 2 RGB")
S_UINT_EX_NS(input_lightbar_rgb[1][0], INPUT_LIGHTBAR_PORT_2_RED, "input_lightbar_port_2_red",
      255, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Red")
S_UINT_EX_NS(input_lightbar_rgb[1][1], INPUT_LIGHTBAR_PORT_2_GREEN, "input_lightbar_port_2_green",
      0, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Green")
S_UINT_EX_NS(input_lightbar_rgb[1][2], INPUT_LIGHTBAR_PORT_2_BLUE, "input_lightbar_port_2_blue",
      0, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Blue")
S_ACTION_NS(INPUT_LIGHTBAR_PORT_3, "input_lightbar_port_3", "Port 3 RGB")
S_UINT_EX_NS(input_lightbar_rgb[2][0], INPUT_LIGHTBAR_PORT_3_RED, "input_lightbar_port_3_red",
      0, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Red")
S_UINT_EX_NS(input_lightbar_rgb[2][1], INPUT_LIGHTBAR_PORT_3_GREEN, "input_lightbar_port_3_green",
      255, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Green")
S_UINT_EX_NS(input_lightbar_rgb[2][2], INPUT_LIGHTBAR_PORT_3_BLUE, "input_lightbar_port_3_blue",
      0, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Blue")
S_ACTION_NS(INPUT_LIGHTBAR_PORT_4, "input_lightbar_port_4", "Port 4 RGB")
S_UINT_EX_NS(input_lightbar_rgb[3][0], INPUT_LIGHTBAR_PORT_4_RED, "input_lightbar_port_4_red",
      255, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Red")
S_UINT_EX_NS(input_lightbar_rgb[3][1], INPUT_LIGHTBAR_PORT_4_GREEN, "input_lightbar_port_4_green",
      255, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Green")
S_UINT_EX_NS(input_lightbar_rgb[3][2], INPUT_LIGHTBAR_PORT_4_BLUE, "input_lightbar_port_4_blue",
      0, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Blue")
S_ACTION_NS(INPUT_LIGHTBAR_PORT_5, "input_lightbar_port_5", "Port 5 RGB")
S_UINT_EX_NS(input_lightbar_rgb[4][0], INPUT_LIGHTBAR_PORT_5_RED, "input_lightbar_port_5_red",
      0, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Red")
S_UINT_EX_NS(input_lightbar_rgb[4][1], INPUT_LIGHTBAR_PORT_5_GREEN, "input_lightbar_port_5_green",
      255, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Green")
S_UINT_EX_NS(input_lightbar_rgb[4][2], INPUT_LIGHTBAR_PORT_5_BLUE, "input_lightbar_port_5_blue",
      255, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Blue")
S_ACTION_NS(INPUT_LIGHTBAR_PORT_6, "input_lightbar_port_6", "Port 6 RGB")
S_UINT_EX_NS(input_lightbar_rgb[5][0], INPUT_LIGHTBAR_PORT_6_RED, "input_lightbar_port_6_red",
      255, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Red")
S_UINT_EX_NS(input_lightbar_rgb[5][1], INPUT_LIGHTBAR_PORT_6_GREEN, "input_lightbar_port_6_green",
      0, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Green")
S_UINT_EX_NS(input_lightbar_rgb[5][2], INPUT_LIGHTBAR_PORT_6_BLUE, "input_lightbar_port_6_blue",
      255, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Blue")
S_ACTION_NS(INPUT_LIGHTBAR_PORT_7, "input_lightbar_port_7", "Port 7 RGB")
S_UINT_EX_NS(input_lightbar_rgb[6][0], INPUT_LIGHTBAR_PORT_7_RED, "input_lightbar_port_7_red",
      0, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Red")
S_UINT_EX_NS(input_lightbar_rgb[6][1], INPUT_LIGHTBAR_PORT_7_GREEN, "input_lightbar_port_7_green",
      0, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Green")
S_UINT_EX_NS(input_lightbar_rgb[6][2], INPUT_LIGHTBAR_PORT_7_BLUE, "input_lightbar_port_7_blue",
      128, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Blue")
S_ACTION_NS(INPUT_LIGHTBAR_PORT_8, "input_lightbar_port_8", "Port 8 RGB")
S_UINT_EX_NS(input_lightbar_rgb[7][0], INPUT_LIGHTBAR_PORT_8_RED, "input_lightbar_port_8_red",
      128, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Red")
S_UINT_EX_NS(input_lightbar_rgb[7][1], INPUT_LIGHTBAR_PORT_8_GREEN, "input_lightbar_port_8_green",
      0, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Green")
S_UINT_EX_NS(input_lightbar_rgb[7][2], INPUT_LIGHTBAR_PORT_8_BLUE, "input_lightbar_port_8_blue",
      0, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Blue")
S_ACTION_NS(INPUT_LIGHTBAR_PORT_9, "input_lightbar_port_9", "Port 9 RGB")
S_UINT_EX_NS(input_lightbar_rgb[8][0], INPUT_LIGHTBAR_PORT_9_RED, "input_lightbar_port_9_red",
      0, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Red")
S_UINT_EX_NS(input_lightbar_rgb[8][1], INPUT_LIGHTBAR_PORT_9_GREEN, "input_lightbar_port_9_green",
      128, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Green")
S_UINT_EX_NS(input_lightbar_rgb[8][2], INPUT_LIGHTBAR_PORT_9_BLUE, "input_lightbar_port_9_blue",
      0, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Blue")
S_ACTION_NS(INPUT_LIGHTBAR_PORT_10, "input_lightbar_port_10", "Port 10 RGB")
S_UINT_EX_NS(input_lightbar_rgb[9][0], INPUT_LIGHTBAR_PORT_10_RED, "input_lightbar_port_10_red",
      128, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Red")
S_UINT_EX_NS(input_lightbar_rgb[9][1], INPUT_LIGHTBAR_PORT_10_GREEN, "input_lightbar_port_10_green",
      128, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Green")
S_UINT_EX_NS(input_lightbar_rgb[9][2], INPUT_LIGHTBAR_PORT_10_BLUE, "input_lightbar_port_10_blue",
      0, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Blue")
S_ACTION_NS(INPUT_LIGHTBAR_PORT_11, "input_lightbar_port_11", "Port 11 RGB")
S_UINT_EX_NS(input_lightbar_rgb[10][0], INPUT_LIGHTBAR_PORT_11_RED, "input_lightbar_port_11_red",
      0, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Red")
S_UINT_EX_NS(input_lightbar_rgb[10][1], INPUT_LIGHTBAR_PORT_11_GREEN, "input_lightbar_port_11_green",
      128, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Green")
S_UINT_EX_NS(input_lightbar_rgb[10][2], INPUT_LIGHTBAR_PORT_11_BLUE, "input_lightbar_port_11_blue",
      128, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Blue")
S_ACTION_NS(INPUT_LIGHTBAR_PORT_12, "input_lightbar_port_12", "Port 12 RGB")
S_UINT_EX_NS(input_lightbar_rgb[11][0], INPUT_LIGHTBAR_PORT_12_RED, "input_lightbar_port_12_red",
      128, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Red")
S_UINT_EX_NS(input_lightbar_rgb[11][1], INPUT_LIGHTBAR_PORT_12_GREEN, "input_lightbar_port_12_green",
      0, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Green")
S_UINT_EX_NS(input_lightbar_rgb[11][2], INPUT_LIGHTBAR_PORT_12_BLUE, "input_lightbar_port_12_blue",
      128, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Blue")
S_ACTION_NS(INPUT_LIGHTBAR_PORT_13, "input_lightbar_port_13", "Port 13 RGB")
S_UINT_EX_NS(input_lightbar_rgb[12][0], INPUT_LIGHTBAR_PORT_13_RED, "input_lightbar_port_13_red",
      128, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Red")
S_UINT_EX_NS(input_lightbar_rgb[12][1], INPUT_LIGHTBAR_PORT_13_GREEN, "input_lightbar_port_13_green",
      128, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Green")
S_UINT_EX_NS(input_lightbar_rgb[12][2], INPUT_LIGHTBAR_PORT_13_BLUE, "input_lightbar_port_13_blue",
      255, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Blue")
S_ACTION_NS(INPUT_LIGHTBAR_PORT_14, "input_lightbar_port_14", "Port 14 RGB")
S_UINT_EX_NS(input_lightbar_rgb[13][0], INPUT_LIGHTBAR_PORT_14_RED, "input_lightbar_port_14_red",
      255, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Red")
S_UINT_EX_NS(input_lightbar_rgb[13][1], INPUT_LIGHTBAR_PORT_14_GREEN, "input_lightbar_port_14_green",
      128, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Green")
S_UINT_EX_NS(input_lightbar_rgb[13][2], INPUT_LIGHTBAR_PORT_14_BLUE, "input_lightbar_port_14_blue",
      128, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Blue")
S_ACTION_NS(INPUT_LIGHTBAR_PORT_15, "input_lightbar_port_15", "Port 15 RGB")
S_UINT_EX_NS(input_lightbar_rgb[14][0], INPUT_LIGHTBAR_PORT_15_RED, "input_lightbar_port_15_red",
      255, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Red")
S_UINT_EX_NS(input_lightbar_rgb[14][1], INPUT_LIGHTBAR_PORT_15_GREEN, "input_lightbar_port_15_green",
      255, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Green")
S_UINT_EX_NS(input_lightbar_rgb[14][2], INPUT_LIGHTBAR_PORT_15_BLUE, "input_lightbar_port_15_blue",
      255, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Blue")
S_ACTION_NS(INPUT_LIGHTBAR_PORT_16, "input_lightbar_port_16", "Port 16 RGB")
S_UINT_EX_NS(input_lightbar_rgb[15][0], INPUT_LIGHTBAR_PORT_16_RED, "input_lightbar_port_16_red",
      128, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Red")
S_UINT_EX_NS(input_lightbar_rgb[15][1], INPUT_LIGHTBAR_PORT_16_GREEN, "input_lightbar_port_16_green",
      128, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Green")
S_UINT_EX_NS(input_lightbar_rgb[15][2], INPUT_LIGHTBAR_PORT_16_BLUE, "input_lightbar_port_16_blue",
      128, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, 255, 1, 0, setting_action_ok_uint,
      NULL, NULL, NULL, NULL, NULL, ST_UI_TYPE_UINT_COMBOBOX, "Blue")
S_ACTION(INPUT_HAPTIC_FEEDBACK_SETTINGS,
      "input_haptic_feedback_settings",
      "Haptic Feedback/Vibration",
      "Change haptic feedback and vibration settings.")
S_ACTION(INPUT_MENU_SETTINGS,
      "input_menu_settings",
      "Menu Controls",
      "Change menu control settings.")
