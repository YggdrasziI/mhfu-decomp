/* unit_09A7BE28: 0x09A7BE28-0x09A7C2E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A7BE28_game_task.
 */
#include "unk_monsters.h"
#include "unk_objects.h"

/* func_09A7BE28_game_task (game_task.ovl, ULES01213) */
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

extern void func_09A84CE0_game_task(char *, UnkObj_A *, s32, Vec *);
extern void func_09A85200_game_task(Unk09A652A0 *, Vec *, s32, u8);
extern void func_09A75930_game_task(Unk09A652A0 *p, s32 a, s32 b, s32 c);
extern void func_09A77750_game_task(Unk09A652A0 *p, u8 a);
extern u8 func_09A87428_game_task(char *, UnkObj_A *);
extern u8 func_09A83C78_game_task(Unk09A652A0 *, UnkObj_A *);
extern u8 func_09A83E58_game_task(Unk09A652A0 *, UnkObj_A *);
extern char *func_09A83318_game_task(Unk09A652A0 *, s32, s32, s32);
extern s32 func_09A84AF0_game_task(Unk09A652A0 *, char *);
extern void func_088D8DA4(char *, u8, u8 *, s32, s8);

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

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

typedef struct Self {
    u8 pad[0x1364];
    char *list[20];
} Self;

static inline char *find_entry(Unk09C121B0 *base, s16 id) {
    s32 i;
    for (i = 0; i < 20; i++) {
        if ((char *)base->unk1220[i] != 0 &&
            *(s16 *)((char *)base->unk1220[i] + 0x4AC) == id) {
            return (char *)base->unk1220[i];
        }
    }
    return 0;
}

static inline f32 xz_dist(Vec *p, Vec *q) {
    Vec a;
    Vec b;
    f32 d;
    vec_copy(p, &a);
    vec_copy(q, &b);
    a.y = 0.0f;
    b.y = 0.0f;
    dist3(&b, &a, &d);
    return d;
}

void func_09A7BE28_game_task(Unk09A652A0 *self) {
    char *e;
    s32 i;
    Vec v90;
    Vec v80;
    Vec v70;

    e = find_entry(D_09C121B0_game_task, self->unk1218);
    switch (self->unk120C) {
    case 0: {
        f32 d;
        u8 tmp;
        func_09A84CE0_game_task((char *)self, (UnkObj_A *)e, *(s32 *)((char *)self + 0x121C), &v90);
        d = xz_dist((Vec *)((char *)self + 0x200), &v90);
        if (d - *(f32 *)(*(char **)((char *)self + 0x121C) + 0xC) * *(f32 *)(e + 0x220) <= 70.0f) {
            self->unk120C = 2;
        } else {
            self->unk120C = 1;
        }
        self->unk15FC = 300;
        func_09A75930_game_task((Unk09A652A0 *)(char *)self, 0x3F7, 4, 0);
        tmp = 0;
        func_088D8DA4((char *)self, 0x10, &tmp, 8, 0);
        break;
    }
    case 1: {
        f32 d;
        if (--self->unk15FC <= 0 || e == 0 ||
            func_09A87428_game_task((char *)self, (UnkObj_A *)e) == 1 ||
            func_09A83C78_game_task(self, (UnkObj_A *)e) == 1 ||
            func_09A83E58_game_task(self, (UnkObj_A *)e) == 1) {
            self->unk13B4 = 0;
            func_09A77750_game_task((Unk09A652A0 *)(char *)self, 0x11);
        } else if (self->unk13B4 == 90) {
            char *r;
            for (i = 0; i < 20; i++) {
                if (((Self *)(char *)self)->list[i] == 0) {
                    *(char **)((char *)(i * 4) + (s32)self + 0x1364) = e;
                    break;
                }
            }
            r = func_09A83318_game_task(self, 1000, 200000, 300);
            if (r != 0) {
                *(s32 *)((char *)self + 0x121C) = func_09A84AF0_game_task(self, r);
                self->unk13B4 = 0;
                self->unk120C = 0;
            }
        } else {
            func_09A84CE0_game_task((char *)self, (UnkObj_A *)e, *(s32 *)((char *)self + 0x121C), &v80);
            func_09A85200_game_task(self, &v80, (s32)(1536.0f * self->unk11D0), 0);
            d = xz_dist((Vec *)((char *)self + 0x200), &v80);
            if (d - *(f32 *)(*(char **)((char *)self + 0x121C) + 0xC) * *(f32 *)(e + 0x220) <= 70.0f) {
                self->unk120C = 2;
            }
        }
        break;
    }
    case 2: {
        f32 d;
        f32 d2;
        if (--self->unk15FC <= 0 || e == 0 ||
            func_09A87428_game_task((char *)self, (UnkObj_A *)e) == 1 ||
            func_09A83C78_game_task(self, (UnkObj_A *)e) == 1 ||
            func_09A83E58_game_task(self, (UnkObj_A *)e) == 1) {
            func_09A77750_game_task((Unk09A652A0 *)(char *)self, 0x11);
        } else {
            func_09A84CE0_game_task((char *)self, (UnkObj_A *)e, *(s32 *)((char *)self + 0x121C), &v70);
            d = xz_dist((Vec *)((char *)self + 0x200), &v70);
            d2 = d - *(f32 *)(*(char **)((char *)self + 0x121C) + 0xC) * *(f32 *)(e + 0x220);
            if (self->unk13B4 > 0) {
                func_09A85200_game_task(self, &v70, (s32)(2048.0f * self->unk11D0), 0);
                self->unk120C = 1;
            } else if (d2 > 250.0f) {
                func_09A77750_game_task((Unk09A652A0 *)(char *)self, 0x11);
            } else {
                func_09A85200_game_task(self, &v70, (s32)(1536.0f * self->unk11D0), 1);
            }
        }
        break;
    }
    default:
        func_09A77750_game_task((Unk09A652A0 *)(char *)self, 0x11);
        break;
    }
}
