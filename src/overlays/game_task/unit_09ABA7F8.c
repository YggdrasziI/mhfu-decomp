/* unit_09ABA7F8: 0x09ABA7F8-0x09ABA9F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABA7F8_game_task.
 */
#include "unk_objects.h"
#include "unk_monsters.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk09C121B0 *D_09C121B0_game_task;

extern u8 *func_09AB7628_game_task(Unk09AC46B0 *, u8 *, s32, s32);
extern u8 *func_09AB7758_game_task(Unk09AC46B0 *, u8 *);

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

u8 *func_09ABA7F8_game_task(Unk09AC46B0 *self, u8 *p) {
    u8 n;
    s32 i;
    s32 j;
    u8 k;
    f32 d;
    f32 tmp;
    char *e;
    u8 *r;

    switch (*p++) {
    case 0:
        k = ((char *)self)[0x511];
        if (k == 0xFF) {
            d = -1.0f;
        } else if (self->unk50A == 0xD) {
            e = *(char **)((char *)((k & 0xF) * 4) + (s32)D_09C121B0_game_task + 0x1220);
            if (e == 0) {
                d = -1.0f;
            } else {
                dist3((Vec *)(e + 0x200), (Vec *)((char *)self + 0x200), &tmp);
                d = tmp;
            }
        } else {
            d = *(f32 *)((char *)((k & 0xF) * 4) + (s32)self + 0x658);
        }
        n = *p++;
        if (d == -1.0f) {
            i = n;
        } else {
            self->unk2C4 = d;
            for (i = 0; i < n; i++) {
                if (self->unk2C4 <= *(f32 *)((char *)self + i * 4 + 0x648) &&
                    *(f32 *)((char *)self + i * 4 + 0x648) >= 0.0f) {
                    break;
                }
            }
        }
        for (j = 0; j < i; j++) {
            p = func_09AB7758_game_task(self, p);
            p = func_09AB7628_game_task(self, p, 0x83, 0xFF);
        }
        p = func_09AB7758_game_task(self, p);
        break;
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
        while (1) {
            r = func_09AB7628_game_task(self, p, 0x83, 0xFF);
            if (r[1] == 0xFF) {
                p = r + 2;
                break;
            }
            p = r + 2;
        }
        break;
    case 0xFF:
        break;
    }
    return p;
}
