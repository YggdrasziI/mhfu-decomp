/* unit_09ABF558: 0x09ABF558-0x09ABF6C0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABF558_game_task.
 */
#include "unk_objects.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern u8 *func_09AB7628_game_task(Unk09AC46B0 *, u8 *, s32, s32);
extern u8 *func_09AB7758_game_task(Unk09AC46B0 *, u8 *);
extern u8 *func_09AB8938_game_task(Unk09AC46B0 *, u8 *, s32);

static inline void dist3(Vec *b, Vec *a, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

u8 *func_09ABF558_game_task(Unk09AC46B0 *self, u8 *p) {
    f32 lim;
    f32 d;

    switch (*p++) {
    case 0:
        lim = 100.0f * (f32)(u32)*p++;
        dist3((Vec *)((char *)self + 0x5D0), (Vec *)((char *)self + 0x200), &d);
        if (d > lim) {
            while (1) {
                if (p[0] == 0x36 && p[1] == 1) {
                    break;
                }
                if (p[0] == 0x36 && p[1] == 2) {
                    break;
                }
                p = func_09AB7628_game_task(self, p, 0x36, 2);
            }
            p = func_09AB7758_game_task(self, p);
            if (p[0] == 0x36 && p[1] == 2) {
                p = func_09AB7758_game_task(self, p);
            }
        }
        break;
    case 1:
        p = func_09AB8938_game_task(self, p, 0x36);
        break;
    case 2:
        break;
    }
    return p;
}
