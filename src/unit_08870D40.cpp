/* unit_08870D40: 0x08870D40-0x08870E88 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_quest.h"

#include "unk_queue.h"
#include "unk_files.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {

extern Unk089CC434 *D_089CC434;
extern Unk09A4F0D0 *D_09A4F0D0;

extern void func_088DE0B8(Unk09A4F0D0 *, s32, u32, s32);

void func_08870D40(Unk08A62C7C *arg0) {
    s32 i;
    s32 j;
    s32 k;
    u32 *m2;
    u8 *s;
    u32 max[2];
    u8 seen[2];

    for (i = 0; i < 2; i++) {
        max[i] = 0;
        for (j = 0; j < arg0->unk768[i].unk1E; j++) {
            u32 size = D_089CC434->vfunc_18((u8)arg0->unk768[i].unk14[j] + 0x17DF);
            if (max[i] < size) {
                max[i] = size;
            }
        }
    }
    for (k = 0, m2 = max, s = seen; k < 2; k++, m2++, s++) {
        if (arg0->unk768[k].unk1E > 0) {
            s32 ok = 1;
            s32 n;
            for (n = 0; n < k; n++) {
                if (seen[n] == arg0->unk768[k].unk14[0]) {
                    ok = 0;
                    break;
                }
            }
            if (ok) {
                func_088DE0B8(D_09A4F0D0, (u8)arg0->unk768[k].unk14[0], *m2, k);
                *s = arg0->unk768[k].unk14[0];
            }
        }
    }
}

}
