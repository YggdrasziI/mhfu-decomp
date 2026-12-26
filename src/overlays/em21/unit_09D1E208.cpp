/* unit_09D1E208: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E208_em21.
 * Same code as func_09AE91D8_game_task (src/overlays/game_task/unit_09AE91D8.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern f32 *D_09D2B720_em21[];
s32 func_09D1E208_em21(Unk089BB990 *p);
}

s32 func_09D1E208_em21(Unk089BB990 *p) {
    f32 *tbl;
    Unk089BB990_790 *q;
    s32 ret;
    s32 i;
    f32 x;
    f32 *e;
    f32 v;

    q = &p->unk790;
    tbl = D_09D2B720_em21[((u8 *)p)[0x7DB]];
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
