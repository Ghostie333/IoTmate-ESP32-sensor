# IoTmate - firmware czujnika ESP32

Firmware czujnika DHT22 dla XIAO ESP32-C3. Urządzenie konfiguruje Wi-Fi przez portal, rejestruje się w backendzie IoTmate i publikuje odczyty temperatury oraz wilgotności przez MQTT.

## Wymagania

- XIAO ESP32-C3
- DHT22 zasilany z 3.3 V, linia danych na GPIO0, pull-up 4.7-10 kOhm
- Backend IoTmate oraz broker MQTT

## Portal konfiguracyjny

- SSID: `IoTmate-Sensor`
- Hasło: `iotmate-` + 6 ostatnich znaków MAC (wielkie litery); wyświetlane na porcie szeregowym podczas otwierania portalu
- Przycisk resetu Wi-Fi: GPIO10 do GND; reset usuwa zapisane dane Wi-Fi i generuje nowy kod portalu

## Budowanie

Dev (broker MQTT bez TLS na `192.168.0.118:1883`, API HTTP na `192.168.0.118:7070`):

```sh
pio run
pio run --target upload
pio device monitor
```

```sh
pio run -e prod --target upload
```
