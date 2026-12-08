// Select Heltec WiFi LoRa 32(V4) or Heltec WiFi LoRa 32(V4 R8) to match the board with a TFT.
// Requires LovyanGFX.
// A differing component is replaced even when the controller has a newer version.
#include <chsc6x_update.h>
#include <firmware/panel_packages.h>
#include <detail/chsc6x_tft_update_example.h>

void setup()
{
    chsc6x_tft_example::runUpdate(chsc6x_firmware::packages, chsc6x_firmware::count);
}

void loop()
{
    delay(1000);
}
