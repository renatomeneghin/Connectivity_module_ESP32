#pragma once

#include <cstdint>

#include "esp_err.h"
#include "esp_event.h"
#include "esp_wifi.h"

class WifiManager
{
public:
    WifiManager() = default;
    ~WifiManager() = default;

    // Evita cópias acidentais de um objeto que representa
    // um recurso global do sistema.
    WifiManager(const WifiManager&) = delete;
    WifiManager& operator=(const WifiManager&) = delete;

    esp_err_t begin();

    esp_err_t connect(
        const char* ssid,
        const char* password
    );

    esp_err_t disconnect();

    bool isConnected() const;

private:
    static void eventHandler(
        void* arg,
        esp_event_base_t event_base,
        int32_t event_id,
        void* event_data
    );

    void handleEvent(
        esp_event_base_t event_base,
        int32_t event_id,
        void* event_data
    );

    bool initialized_{false};
    bool connected_{false};

    esp_event_handler_instance_t wifi_event_instance_{};
    esp_event_handler_instance_t ip_event_instance_{};
};