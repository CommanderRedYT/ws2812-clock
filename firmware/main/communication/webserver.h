#pragma once

// esp-idf includes
#include <esp_http_server.h>

namespace webserver {

extern httpd_handle_t httpdHandle;

void begin();

} // namespace webserver
