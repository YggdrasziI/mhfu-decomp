/* unit_09AC7EB8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AC7EB8_lobby_task.
 */
#include "unk_player.h"
#include "unk_lobby.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

#define U8(p, o) (*(u8 *)((char *)(p) + (o)))
#define VEC(p, o) ((Vec *)((char *)(p) + (o)))

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Actor {
    char pad0[0xBC];
    /* 0x0BC */ u16 unkBC;
    char padBE[0x117];
    /* 0x1D5 */ u8 unk1D5;
    char pad1D6[0x2DA];
    /* 0x4B0 */ Vec unk4B0;
    char pad4C0[0x34];
    /* 0x4F4 */ s16 unk4F4;
} Actor;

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

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;

    dist3(b, a, &r);
    return r;
}

extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09A4F0C4 *D_09A4F0C4;
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern s32 func_0884FB38(Unk089CC438 *, s32);
extern void func_08865A64(Actor *, s32);
extern void func_08865A9C(Actor *, s32);
extern void func_09ABD108_lobby_task(Actor *, s32, s32, s32, s32);
extern void func_09ABD3B8_lobby_task(Actor *, s32, u16);

void func_09AC7EB8_lobby_task(Actor *self, s8 kind) {
    s32 *t = &D_09B22D70_lobby_task->unk0;
    char *p = (char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);

    switch (self->unk1D5) {
    case 0:
        self->unk1D5++;
        func_08865A64(self, 0x20000);
        switch (kind) {
        case 0:
            func_09ABD108_lobby_task(self, 0x432, 0, 0x58, 0);
            break;
        case 1:
            func_09ABD108_lobby_task(self, 0x432, 0xE, 0, 0);
            break;
        }
        break;
    case 1:
        if (*t == 0xF) {
            if (U8(p, 0x299) != 9 && U8(p, 0x299) != 10) {
                func_08865A9C(self, 0x20000);
                func_09ABD108_lobby_task(self, 0x431, 4, 0, 0);
                self->unk1D5++;
            }
        } else if (func_0884FB38(D_089CC438, 0x1D) == 0) {
            func_08865A9C(self, 0x20000);
            func_09ABD108_lobby_task(self, 0x431, 4, 0, 0);
            self->unk1D5++;
        } else if (vec_dist(VEC(p, 0x200), &self->unk4B0) > 130.0f) {
            func_08865A9C(self, 0x20000);
            func_09ABD108_lobby_task(self, 0x431, 4, 0, 0);
            self->unk1D5++;
        }
        break;
    case 2:
        if ((self->unkBC & 1) == 0) {
            func_09ABD108_lobby_task(self, 0x3E9, 0xA, 0, 0);
            self->unk4F4 = 0x1E;
            self->unk1D5++;
        }
        break;
    case 3:
        if (--self->unk4F4 <= 0) {
            func_09ABD3B8_lobby_task(self, 0, 0x8D);
        }
        break;
    }
}
