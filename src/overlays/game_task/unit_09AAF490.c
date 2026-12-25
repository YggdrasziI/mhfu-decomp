/* unit_09AAF490: 0x09AAF490-0x09AAFA0C, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAF490_game_task.
 */
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_game.h"

/* func_09AAF490_game_task (game_task.ovl, ULES01213)
 *
 * VFPU code in asm blocks. Two animation-frame windows read from the
 * 20-byte entry a1 of D_09BB8168_game_task; inside each window, every third
 * frame spawns an effect with func_09CAE770 and every fourth frame one with
 * func_09CAE948 (random angle). Names are hypotheses read from the code.
 * Speed setting for the float constants built with lui/ori. The first
 * window's block computes the two list addresses into locals (p3 first),
 * which orders the `addu` from D_09D19760; the frame test callee is
 * declared (char *, s32, float) for the mov.s / addiu order.
 */

#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct {
    f32 f0;
    f32 start0;
    f32 end0;
    f32 start1;
    f32 end1;
} Window;

extern Window D_09BB8168_game_task[];
extern char D_09BB80A8_game_task[];
extern char D_09BB80C0_game_task[];
extern char D_09BB80E8_game_task[];
extern char D_09BB8108_game_task[];
extern char D_09BB8120_game_task[];
extern char D_09BB8148_game_task[];
extern Unk08A631A0 *D_08A631A0;
extern Unk089CC438 *D_089CC438;
extern Unk09D19760 *D_09D19760;

extern u8 func_08864408(UnkObj_A_80 *, s32, float);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern f32 func_088526B4(Unk089CC438 *);
extern s32 func_09CAE770(s32, s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, s16, Vec *, char *, char *, char *, char *);
extern s32 func_09CAE948(s32, s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, s32, Vec *, char *, char *, Vec *, char *, char *);

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

static inline u8 in_window(char *anim, f32 a, f32 b) {
    if ((u8)func_08864408((UnkObj_A_80 *)anim, 0, a) != 0 && (u8)func_08864408((UnkObj_A_80 *)anim, 0, b) == 0) {
        return 1;
    }
    return 0;
}

void func_09AAF490_game_task(char *o, s32 idx) {
    Window *w;
    char *m;
    Vec v60;
    Vec v50;
    Vec v40;
    UnkObj_A_50 *p2;
    UnkObj_A_70 *p3;

    w = &D_09BB8168_game_task[idx];
    m = *(char **)(o + 0xC);
    if (in_window(m + 0x80, w->start0, w->end0) == 1) {
        if (*(s16 *)(o + 0x38) % 3 == 0) {
            vec_zero(&v60);
            vec_set(&v50, 0.0f, 3.14159265f, 0.0f, 0.0f);
            func_09CAE770(0x224C, *(s32 *)(o + 0xC), (UnkObj_A_50 *)*(s32 *)(o + 0x2C), (UnkObj_A_70 *)*(s32 *)(o + 0x30), 0xF, 4, 8, &v50,
                          o + 0x60, D_09BB80A8_game_task, D_09BB80C0_game_task, D_09BB80E8_game_task);
        }
        if (*(s16 *)(o + 0x38) % 4 == 0) {
            vec_zero(&v60);
            vec_set(&v50, 0.0f, 0.0f, 6.2831855f * ((f32)func_088900C4(D_08A631A0, 1) * 360.0f / 65536.0f / 360.0f), 0.0f);
            vec_set(&v40, 0.0f, 0.0f, 0.017453294f + 0.017453294f * func_088526B4(D_089CC438), 0.0f);
            p3 = &D_09D19760->unk19460[0];
            p2 = &D_09D19760->unk19040[0];
            func_09CAE948(0x214D, *(s32 *)(o + 0xC), p2, p3, 0x20, 4, 8, &v50,
                          o + 0x60, D_09BB8108_game_task, &v40, D_09BB8120_game_task, D_09BB8148_game_task);
        }
    }
    if (in_window(m + 0x80, w->start1, w->end1) == 1) {
        if (*(s16 *)(o + 0x38) % 3 == 0) {
            vec_zero(&v60);
            vec_set(&v50, 0.0f, -3.14159265f, 0.0f, 0.0f);
            func_09CAE770(0x224C, *(s32 *)(o + 0xC), (UnkObj_A_50 *)*(s32 *)(o + 0x2C), (UnkObj_A_70 *)*(s32 *)(o + 0x30), 0xF, 4, 0xD, &v50,
                          o + 0x60, D_09BB80A8_game_task, D_09BB80C0_game_task, D_09BB80E8_game_task);
        }
        if (*(s16 *)(o + 0x38) % 4 == 0) {
            vec_zero(&v60);
            vec_set(&v50, 0.0f, 0.0f, 6.2831855f * ((f32)func_088900C4(D_08A631A0, 1) * 360.0f / 65536.0f / 360.0f), 0.0f);
            vec_set(&v40, 0.0f, 0.0f, 0.017453294f + 0.017453294f * func_088526B4(D_089CC438), 0.0f);
            func_09CAE948(0x214D, *(s32 *)(o + 0xC), &D_09D19760->unk19040[0], &D_09D19760->unk19460[0], 0x20, 4, 0xD, &v50,
                          o + 0x60, D_09BB8108_game_task, &v40, D_09BB8120_game_task, D_09BB8148_game_task);
        }
    }
}
