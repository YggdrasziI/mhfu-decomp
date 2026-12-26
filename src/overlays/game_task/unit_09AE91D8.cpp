/* unit_09AE91D8: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE91D8_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern f32 *D_09BD5EE0_game_task[];
s32 func_09AE91D8_game_task(Unk089BC26C *p);
}

s32 func_09AE91D8_game_task(Unk089BC26C *p) {
    f32 *tbl;
    Unk089BC26C_790 *q;
    s32 ret;
    s32 i;
    f32 x;
    f32 *e;
    f32 v;

    q = &p->unk790;
    tbl = D_09BD5EE0_game_task[((u8 *)p)[0x7DB]];
    ret = 0;
    if (tbl == 0) {
        return ret;
    }
    if (p->unk80.unk10[0].unk2E != 0) {
        x = 0.0f;
    } else {
        x = q->unk4C;
    }
    if (x == 0.0f) {
        goto end;
    }
    if (x == 1.0f) {
        goto end;
    }
    i = 1;
    do {
        e = tbl + i * 2;
        v = e[0];
        if (x > v && v != 0.0f) {
            i++;
        } else {
            if (v == 0.0f) {
                ret = 4;
                goto end;
            }
            i = 0;
            p->unk240.z = (e[1] - e[-1]) / ((v - e[-2]) / p->unk80.unk10[0].unk4);
        }
    } while (i != 0);
end:
    return ret;
}
