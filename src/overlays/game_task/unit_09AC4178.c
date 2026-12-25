/* unit_09AC4178: 0x09AC4178-0x09AC4418, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC4178_game_task.
 * Script opcode handler: opcode 0 picks a block by comparing a distance
 * (target distance, or the float at 0x658 of the selected slot) with
 * thresholds of 100 units; opcodes 1 and 2 skip to the closing marker
 * (0x7E, 3). Names and structures are hypotheses.
 */
#include "unk_objects.h"
#include "unk_monsters.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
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

u8 *func_09AC4178_game_task(Unk09AC46B0 *self, u8 *p) {
    s32 n;
    s32 i;
    s32 loop;
    u8 k;
    u32 v;
    f32 d;
    f32 lim;
    f32 tmp;
    char *e;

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
        n = *p;
        p += 3;
        for (i = 0; i < n; i++) {
            v = *p++;
            lim = 100.0f * v;
            if (d <= lim && d >= 0.0f) {
                break;
            }
            if (d > lim && d >= 0.0f) {
                p = func_09AB7628_game_task(self, p, 0x7E, 3);
                if (p[1] == 2 || p[1] == 3) {
                    p += 2;
                    break;
                }
                p += 2;
            } else {
                loop = 1;
                do {
                    p = func_09AB7628_game_task(self, p, 0x7E, 3);
                    if ((p[0] == 0x7E && p[1] == 2) || (p[0] == 0x7E && p[1] == 3)) {
                        loop = 0;
                    }
                    p = func_09AB7758_game_task(self, p);
                } while (loop);
                break;
            }
        }
        break;
    case 1:
        p++;
    case 2:
        loop = 1;
        do {
            p = func_09AB7628_game_task(self, p, 0x7E, 3);
            if (p[0] == 0x7E && p[1] == 3) {
                loop = 0;
            }
            p = func_09AB7758_game_task(self, p);
        } while (loop);
        break;
    case 3:
        break;
    }
    return p;
}
