/* unit_09AC8EE0: 0x09AC8EE0-0x09AC9020, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC8EE0_game_task.
 *
 * C++: virtual call through slot 0x20. Optimized for speed (the loop's
 * i * 200 term and the +0x324 element address are strength reduced).
 */

#include "unk_objects.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

typedef struct Alt {
    u8 a;
    s8 b;
    s16 c;
} Alt;

extern "C" {

extern Unk09AC46B0_640 *D_09BD3780_game_task[];

extern void func_08863E70(UnkObj_A_80 *, char *, s32, s32, s32);

void func_09AC8EE0_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3) {
    Unk09AC46B0_640 *tbl;
    u32 i;
    s32 v;
    char *r;
    s32 id;

    tbl = D_09BD3780_game_task[o->unk1E8];
    for (i = 0; i < o->unk80.unk122; i++) {
        v = tbl[idx].unk1;
        switch (v) {
        case -1:
            break;
        case 0:
        case 1:
        case 2:
            if (i != v) {
                continue;
            }
            break;
        }
        id = tbl[idx].unk0 + 1000 + i * 200;
        o->unk324[i] = id;
        o->unk334[i] = 0;
        o->unk32C[i] = 0;
        r = o->vfunc_20((unsigned short)id);
        func_08863E70(&o->unk80, r, o->unk32C[i], o->unk334[i], i);
    }
    o->unk63C = tbl[idx].unk7;
}

}
