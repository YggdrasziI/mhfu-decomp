/* unit_09D223F8: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D223F8_em20.
 * Same code as func_09B32938_game_task (src/overlays/game_task/unit_09B32938.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D223F8_em20 (em20.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

typedef struct Key {
    f32 t;
    f32 v;
} Key;

extern "C" {
extern Key *D_09D323D0_em20[];
u8 func_09D223F8_em20(Unk089BBA8C *p);
}

u8 func_09D223F8_em20(Unk089BBA8C *p) {
    Key *k;
    Unk089BBA8C_790 *s;
    f32 t;
    f32 v;
    s32 i;
    u8 r;

    s = &p->unk790;
    k = D_09D323D0_em20[p->unk790.unk5B];
    r = 0;
    if (k == 0) {
        return r;
    }
    {
        t = (f32)s->unk5C;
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
                s->unk5C = 0;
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
