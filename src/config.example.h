#pragma once

#define WIFI_SSID "your-ssid"
#define WIFI_PASS "your-password"

#define MQTT_HOST "data-track.duckdns.org"
#define MQTT_PORT 8883
#define MQTT_USER "device"
#define MQTT_PASS "mqtt-pass"
#define MQTT_CLIENT_ID "data-track-esp32-01"
#define MQTT_TOPIC "data-track/esp32-01/temperature"

#define PUBLISH_INTERVAL_MS 5000

#define RTD_NOMINAL 100.0
#define RTD_REF 430.0
#define RTD_WIRES MAX31865_4WIRE

#define PIN_RTD_CS 0
#define PIN_RTD_MOSI 18
#define PIN_RTD_MISO 34
#define PIN_RTD_SCK 25

// NTP
#define NTP_SERVER "pool.ntp.org"
#define NTP_TIMEOUT_MS 15000
