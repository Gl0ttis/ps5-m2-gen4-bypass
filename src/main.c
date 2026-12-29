#include <stdio.h>

#include "registry.h"
#include "utils.h"

#define M2_SKIP_CAPABILITY_CHECK 0xDE028200

int main(void)
{
    int value = 0;
    int ret = 0;

    ret = sceRegMgrGetInt(M2_SKIP_CAPABILITY_CHECK, &value);
    if (ret != 0) {
        notifyf("sceRegMgrGetInt(M2_SKIP_CAPABILITY_CHECK, ...) has failed with error code %d (0x%08x), exiting...", ret, (unsigned int) ret);
        return -1;
    }

    notifyf("M2_SKIP_CAPABILITY_CHECK = %d (0x%08X)", value, (unsigned int) value);

    if (value == 1) {
        notifyf("M2_SKIP_CAPABILITY_CHECK is already set to 1!");
        return -2;
    }

    ret = sceRegMgrSetInt(M2_SKIP_CAPABILITY_CHECK, 1);
    if (ret != 0) {
        notifyf("sceRegMgrSetInt(...) has failed with error code %d (0x%08x), exiting...", ret, (unsigned int) ret);
        return -3;
    }

    notifyf("M2_SKIP_CAPABILITY_CHECK has been set to 1. shut down and install the M.2 drive");
    return 0;
}
