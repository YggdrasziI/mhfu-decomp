/* unit_0885C5DC: 0x0885C5DC-0x0885C6F0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function before code still in assembly.
 *
 * Optimized for speed: divisions by a constant are multiplications.
 */

#include "unk_equip.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;

extern "C" {

void func_0885C5DC(Unk089CC438_390 *a, u32 n) {
    s32 h = 1;
    u32 i;
    s32 j;
    Unk089CC438_390 t;

    if (n > 1) {
        do {
            h = h * 3 + 1;
        } while (h < n);
    }
    for (h /= 3; h > 0; h /= 3) {
        for (i = h; i < n; i++) {
            t = a[i];
            for (j = i - h; j >= 0; j -= h) {
                if (!(a[j].unk0 > t.unk0)) {
                    if (t.unk0 != a[j].unk0) {
                        break;
                    }
                    if (!(a[j].unk2 < t.unk2)) {
                        break;
                    }
                }
                a[j + h] = a[j];
            }
            a[j + h] = t;
        }
    }
}

}
