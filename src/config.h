#ifndef CONFIG_H
#define CONFIG_H

#include "device_type.h"

constexpr DeviceType DEVICE_TYPE = DeviceType::Sensor;

#ifdef BACKEND_TLS
#define MQTT_SERVER "mqtt.iotmate.date"
#define MQTT_PORT 8883
#define BACKEND_SERVER "api.iotmate.date"
#define BACKEND_PORT 443
#define BACKEND_SCHEME "https"
#else
#define MQTT_SERVER "192.168.0.118"
#define MQTT_PORT 1883
#define BACKEND_SERVER "192.168.0.118"
#define BACKEND_PORT 7070
#define BACKEND_SCHEME "http"
#endif

#define RESET_PIN 10
#define WIFI_RESET_HOLD_MS 2000

#define DHT_PIN 0
#define DHT_TYPE DHT22
#define SENSOR_INTERVAL_MS 2000

#define WIFI_CONNECT_ATTEMPTS 4
#define WIFI_CONNECT_TIMEOUT_MS 10000
#define WIFI_PORTAL_SSID "IoTmate-Sensor"
#define WIFI_PORTAL_PASSWORD_PREFIX "iotmate-"
#define WIFI_RECONNECT_INTERVAL_MS 30000

#define MQTT_RETRY_DELAY_MS 5000
#define MQTT_RETRY_MAX_DELAY_MS 60000
#define MQTT_KEEPALIVE_SEC 15
#define MQTT_SOCKET_TIMEOUT_SEC 10
#define HTTP_TIMEOUT_MS 3000

#endif
