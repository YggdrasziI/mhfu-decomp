/* unit_088AD064: 0x088AD064-0x088AD0D4 (ULES01213)
 *
 * Bounds (hypothesis): 2 functions between unit_088AD00C and unit_088AD0D4.
 *
 * Registration and removal of a callback in the eight-slot table at
 * 0x09A1DB78 (see unit_088AC0E8).
 */

#include "unk_types_boot.h"

typedef unsigned int u32;
typedef int s32;

extern Unk09A1DB78 D_09A1DB78[8];

void func_088AD064(void (*fn)(s32, s32, void *), void *arg) {
    u32 i;
    Unk09A1DB78 *h;

    i = 0;
    h = D_09A1DB78;
    do {
        if (h->unk0 == 0) {
            h->unk0 = fn;
            h->unk4 = arg;
            break;
        }
        i++;
        h++;
    } while (i < 8);
}

void func_088AD09C(void (*fn)(s32, s32, void *)) {
    u32 i;
    Unk09A1DB78 *h;

    i = 0;
    h = D_09A1DB78;
    do {
        if (h->unk0 == fn) {
            h->unk0 = 0;
            h->unk4 = 0;
            break;
        }
        i++;
        h++;
    } while (i < 8);
}
