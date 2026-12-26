/* unit_09D1D5C0: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D5C0_em59.
 * Same code as func_09B32938_game_task (src/overlays/game_task/unit_09B32938.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1D5C0_em59 (em59.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

typedef struct Key {
    f32 t;
    f32 v;
} Key;

extern "C" {
extern Key *D_09D29660_em59[];
s32 func_09D1D5C0_em59(Unk089BF0D8 *p);
}

s32 func_09D1D5C0_em59(Unk089BF0D8 *p) {
    Key *k;
    Unk089BF0D8_790 *s;
    f32 t;
    f32 v;
    s32 i;
    s32 r;

    s = &p->unk790;
    k = D_09D29660_em59[p->unk790.unk57];
    r = 0;
    if (k == 0) {
        return r;
    }
    {
        t = (f32)s->unk58;
        if (0.0f == t) {
            goto end;
        }
        if (1.0f == t) {
            goto end;
        }
        i = 1;
        do {
            v = k[i].t;
            if (t > v && v > 0.0f) {
                i++;
                continue;
            }
            if (0.0f == v) {
                r = 2;
                if (!(p->unk240.y > -50.0f)) {
                    goto end;
                }
                p->unk240.y -= 1.0f;
                goto end;
            } else if (v < 0.0f) {
                s->unk58 = 0;
                p->unk240.y = 0.0f;
                r = 2;
                goto end;
            } else {
                p->unk240.y = (k[i].v - k[i - 1].v) / ((v - k[i - 1].t) / p->unk80.unk10[0].unk4);
                i = 0;
            }
        } while (i != 0);
    }
end:
    return r;
}
