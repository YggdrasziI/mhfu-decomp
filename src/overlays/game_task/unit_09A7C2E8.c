/* unit_09A7C2E8: 0x09A7C2E8-0x09A7C6C8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A7C2E8_game_task.
 */
#include "unk_monsters.h"
#include "unk_objects.h"

/* func_09A7C2E8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk09C121B0 *D_09C121B0_game_task;

extern s32 func_09AB1420_game_task(Unk09C121B0 *, s32, s32, char *);
extern s32 func_09A85200_game_task(char *, Vec *, s32, u8);
extern u8 func_09A87328_game_task(char *, UnkObj_A *);
extern void func_09A75930_game_task(Unk09A652A0 *, s32, s32, s32);
extern void func_09A77750_game_task(Unk09A652A0 *, u8);
extern void func_088D8DA4(char *, u8, u8 *, s8, s8);

static inline char *find_entry(Unk09C121B0 *base, s16 id) {
    s32 i;
    for (i = 0; i < 20; i++) {
        char *e = (char *)base->unk1220[i];
        if (e != 0 && *(s16 *)(e + 0x4AC) == id) {
            return (char *)base->unk1220[i];
        }
    }
    return 0;
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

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

void func_09A7C2E8_game_task(char *self) {
    UnkObj_A *e;
    char buf0[0x20] __attribute__((aligned(16)));
    char buf1[0x20] __attribute__((aligned(16)));
    Vec a0, b0, a1, b1;
    f32 d0, d1;
    u8 c0, c1;

    switch (*(u8 *)(self + 0x120C)) {
    case 0:
        e = (UnkObj_A *)find_entry(D_09C121B0_game_task, *(s16 *)(self + 0x1218));
        func_09AB1420_game_task(D_09C121B0_game_task, e->unk1E8, 0, buf0);
        vec_copy((Vec *)(self + 0x200), &a0);
        vec_copy((Vec *)&e->unk200, &b0);
        a0.y = 0.0f;
        b0.y = 0.0f;
        dist3(&b0, &a0, &d0);
        if (d0 - *(f32 *)(buf0 + 0x10) * e->unk220 > 800.0f) {
            func_09A85200_game_task(self, (Vec *)&e->unk200, 0xFFFF, 0);
            func_09A75930_game_task((Unk09A652A0 *)self, 0x40E, 0, 0);
            *(s16 *)(self + 0x15FC) = 0x62;
            c0 = 0;
            func_088D8DA4(self, 0x10, &c0, 8, 0);
            *(u8 *)(self + 0x120C) = 2;
        } else {
            func_09A75930_game_task((Unk09A652A0 *)self, 0x3F4, 4, 0);
            *(s16 *)(self + 0x15FC) = 0x3C;
            *(u8 *)(self + 0x120C) = 1;
        }
        break;
    case 1:
        e = (UnkObj_A *)find_entry(D_09C121B0_game_task, *(s16 *)(self + 0x1218));
        if (--*(s16 *)(self + 0x15FC) <= 0 || e == 0 ||
            e->unk29A != *(u16 *)(self + 0x29A) || e->unk2E4 == 0) {
            func_09A77750_game_task((Unk09A652A0 *)self, 0x11);
            return;
        }
        e = (UnkObj_A *)find_entry(D_09C121B0_game_task, *(s16 *)(self + 0x1218));
        func_09AB1420_game_task(D_09C121B0_game_task, e->unk1E8, 0, buf1);
        vec_copy((Vec *)(self + 0x200), &a1);
        vec_copy((Vec *)&e->unk200, &b1);
        a1.y = 0.0f;
        b1.y = 0.0f;
        dist3(&b1, &a1, &d1);
        if (d1 - *(f32 *)(buf1 + 0x10) * e->unk220 > 800.0f) {
            if (func_09A87328_game_task(self, (UnkObj_A *)e) == 1) {
                func_09A85200_game_task(self, (Vec *)&e->unk200, 0xFFFF, 0);
                func_09A75930_game_task((Unk09A652A0 *)self, 0x40E, 0, 0);
                *(s16 *)(self + 0x15FC) = 0x62;
                c1 = 0;
                func_088D8DA4(self, 0x10, &c1, 8, 0);
                *(u8 *)(self + 0x120C) = 2;
            } else {
                func_09A77750_game_task((Unk09A652A0 *)self, 0x11);
            }
        } else {
            func_09A85200_game_task(self, (Vec *)&e->unk200,
                                    (s32)(1024.0f * *(f32 *)(self + 0x11D0)), 1);
        }
        break;
    case 2:
        if (--*(s16 *)(self + 0x15FC) <= 0) {
            func_09A77750_game_task((Unk09A652A0 *)self, 0x11);
        }
        break;
    default:
        func_09A77750_game_task((Unk09A652A0 *)self, 0x11);
        break;
}
}
