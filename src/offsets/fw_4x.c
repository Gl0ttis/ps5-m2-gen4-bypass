#include "../offsets.h"

static const uint8_t SIG_4_03[SC_SIG_LEN] = {
    'W', ':', '/', 'B', 'u', 'i', 'l', 'd',
    '/', 'J', '0', '1', '7', '3', '6', '8'
};

const struct fw_entry fw_4_03 = {
    .version        = "4.03",
    .sig            = SIG_4_03,
    .sig_va         = 0x1B8BD7E,
    .avail_ret      = 0x2B3078,
    .wait_entry     = 0x4A85C6,
    .wait_cleanup   = 0x4A8647,
    .jz_disp        = 0xC5,
    .smd_close      = 0x31F0,
    .smd_accessor   = 0x37380,
};

static const uint8_t SIG_4_50[SC_SIG_LEN] = {
    'W', ':', '/', 'B', 'u', 'i', 'l', 'd',
    '/', 'J', '0', '1', '7', '9', '5', '0'
};

const struct fw_entry fw_4_50 = {
    .version        = "4.50",
    .sig            = SIG_4_50,
    .sig_va         = 0x1B97D7E,
    .avail_ret      = 0x2B37C8,
    .wait_entry     = 0x4A8D16,
    .wait_cleanup   = 0x4A8D97,
    .jz_disp        = 0xC5,
    .smd_close      = 0x31F0,
    .smd_accessor   = 0x37380,
};

static const uint8_t SIG_4_51[SC_SIG_LEN] = {
    'W', ':', '/', 'B', 'u', 'i', 'l', 'd',
    '/', 'J', '0', '1', '9', '4', '8', '3'
};

const struct fw_entry fw_4_51 = {
    .version        = "4.51",
    .sig            = SIG_4_51,
    .sig_va         = 0x1B97D7E,
    .avail_ret      = 0x2B37C8,
    .wait_entry     = 0x4A8D26,
    .wait_cleanup   = 0x4A8DA7,
    .jz_disp        = 0xC5,
    .smd_close      = 0x31F0,
    .smd_accessor   = 0x37380,
};
