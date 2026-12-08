#pragma once

#include "../chsc6x_update.h"
#include "firmware_01_01_V224_V5.h"
#include "firmware_05_12_V224_V5.h"

namespace chsc6x_firmware {
static constexpr chsc6x_update_package packages_v5[] = {
    {fw_file_tlsc6x_01_01_v5, sizeof(fw_file_tlsc6x_01_01_v5), "[01_01]"},
    {fw_file_tlsc6x_05_12_v5, sizeof(fw_file_tlsc6x_05_12_v5), "[05_12]"},
};
constexpr size_t count_v5 = sizeof(packages_v5) / sizeof(packages_v5[0]);
} // namespace chsc6x_firmware
