/* unit_0884F510: 0x0884F510-0x0884F5F4 (ULES01213)
 *
 * Bounds (hypothesis): 3 tests with a fallback call, between unrelated code.
 */

#include "unk_queue.h"

typedef int s32;

typedef unsigned char u8;

extern int func_088B863C(Unk089CC434 *p, s32);
extern int func_088B8688(Unk089CC434 *p, s32);
extern int func_088B8624(Unk089CC434 *p);

int func_0884F510(Unk089CC434 *p) {
    if (p->unk2FBDC != 0 && p->unk2FBE0 != 0) {
        return 1;
    }
    return func_088B8624(p);
}

int func_0884F55C(Unk089CC434 *p, s32 arg1) {
    if (p->unk2FBDC != 0 && p->unk2FBE0 != 0) {
        return 1;
    }
    return func_088B863C(p, arg1);
}

int func_0884F5A8(Unk089CC434 *p, s32 arg1) {
    if (p->unk2FBDC != 0 && p->unk2FBE0 != 0) {
        return 1;
    }
    return func_088B8688(p, arg1);
}
