#pragma once

#include <Arduino.h>

namespace Config {

constexpr uint8_t BMI160_SDA = 4;
constexpr uint8_t BMI160_SCL = 5;

constexpr uint8_t OLED_SDA = 9;
constexpr uint8_t OLED_SCL = 8;

constexpr uint8_t MAX30100_SDA = 12;
constexpr uint8_t MAX30100_SCL = 10;

constexpr uint8_t BUZZER_PIN = 1;
constexpr uint8_t BUTTON_PIN = 11;
constexpr uint8_t GPS_TX = 7;
constexpr uint8_t GPS_RX = 6;
constexpr uint32_t GPS_BAUD = 9600;

// Wi-Fi credentials are provisioned over BLE and stored in ESP32 NVS.
constexpr const char* DEVICE_ID = "smartband-001";
constexpr const char* BLE_DEVICE_NAME = "Smartband-001";
constexpr const char* BLE_SERVICE_UUID = "7d8f0001-8d5b-4d2f-9b2a-8b0a0f8a1001";
constexpr const char* BLE_WIFI_CHAR_UUID = "7d8f0002-8d5b-4d2f-9b2a-8b0a0f8a1001";

constexpr uint32_t SERIAL_BAUD = 115200;

constexpr uint8_t OLED_WIDTH = 128;
constexpr uint8_t OLED_HEIGHT = 64;
constexpr uint8_t OLED_ADDRESS = 0x3C;

constexpr uint8_t BMI160_ADDRESS_PRIMARY = 0x68;
constexpr uint8_t BMI160_ADDRESS_SECONDARY = 0x69;

constexpr uint32_t SAMPLE_INTERVAL_MS = 20;
constexpr size_t AI_WINDOW_SIZE = 100;
constexpr size_t AI_WINDOW_STRIDE = 25;

constexpr uint32_t POSSIBLE_IMPACT_SCREEN_MS = 500;
constexpr uint32_t POST_IMPACT_ANALYSIS_MS = 2500;
constexpr uint32_t RECOVERY_SCREEN_MS = 1800;
constexpr uint32_t DISPLAY_REFRESH_MS = 250;
constexpr uint32_t OLED_PAGE_MS = 6000;
constexpr uint32_t SERIAL_STATUS_MS = 3000;
constexpr uint32_t WEATHER_REFRESH_MS = 900000;
constexpr uint32_t WIFI_RETRY_MS = 30000;
constexpr uint32_t TELEMETRY_INTERVAL_MS = 2000;
constexpr uint32_t HEART_SENSOR_INTERVAL_MS = 10;
constexpr uint32_t HEART_RESULT_HOLD_MS = 30000;
constexpr uint32_t GPS_HOLD_VALID_MS = 15000;
constexpr float GPS_MAX_HDOP = 8.0f;
constexpr float GPS_JITTER_DEADBAND_M = 3.0f;
constexpr float GPS_JUMP_CONFIRM_M = 80.0f;

constexpr uint32_t CONFIRMATION_TIMEOUT_MS = 10000;

// Ngưỡng trigger khởi động cửa sổ quan sát (loại bỏ rung lắc cổ tay nhẹ)
constexpr float POSSIBLE_IMPACT_LINEAR_G = 1.85f;
constexpr float POSSIBLE_IMPACT_GYRO_DPS = 350.0f;
constexpr float IMPACT_THRESHOLD_G = 3.00f;
constexpr float GYRO_THRESHOLD_DPS = 480.0f;
constexpr float ORIENTATION_THRESHOLD_DEG = 38.0f;
constexpr float INACTIVITY_LINEAR_G = 0.22f;
constexpr float INACTIVITY_GYRO_DPS = 35.0f;
constexpr float AI_SUSPECT_PROBABILITY = 0.65f;
constexpr float AI_CRASH_PROBABILITY = 0.75f;

constexpr uint8_t CRASH_SCORE_THRESHOLD = 74;

constexpr uint8_t WEIGHT_AI = 35;
constexpr uint8_t WEIGHT_IMPACT = 25;
constexpr uint8_t WEIGHT_ROTATION = 15;
constexpr uint8_t WEIGHT_ORIENTATION = 10;
constexpr uint8_t WEIGHT_INACTIVITY = 10;
constexpr uint8_t WEIGHT_HEART = 15;

constexpr float CARDIAC_TACHYCARDIA_BPM = 105.0f;
constexpr float CARDIAC_RESTING_TACHYCARDIA_BPM = 120.0f;
constexpr float CARDIAC_BRADYCARDIA_BPM = 50.0f;
constexpr float CARDIAC_HYPOXIA_SPO2 = 90.0f;
constexpr uint32_t RESTING_CARDIAC_CRISIS_MS = 5000;

constexpr size_t CALIBRATION_SAMPLES = 200;
constexpr float CALIBRATION_MAX_LINEAR_G = 0.25f;
constexpr float CALIBRATION_MAX_GYRO_DPS = 20.0f;

constexpr size_t DATASET_LABEL_MAX_LEN = 16;

}
