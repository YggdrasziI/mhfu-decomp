/* unit_0884F510: 0x0884F510-0x0884F5F4 (ULES01213)
 *
 * Bounds (hypothesis): 3 tests with a fallback call, between unrelated code.
 */

#include "unk_queue.h"

typedef int s32;

typedef unsigned char u8;


int Unk089BAAA8::vfunc_38() {
    if (unk2FBDC != 0 && unk2FBE0 != 0) {
        return 1;
    }
    return Unk089BAC20::vfunc_38();
}

int Unk089BAAA8::vfunc_3C(unsigned short arg1) {
    if (unk2FBDC != 0 && unk2FBE0 != 0) {
        return 1;
    }
    return Unk089BAC20::vfunc_3C(arg1);
}

int Unk089BAAA8::vfunc_40(unsigned char arg1) {
    if (unk2FBDC != 0 && unk2FBE0 != 0) {
        return 1;
    }
    return Unk089BAC20::vfunc_40(arg1);
}
