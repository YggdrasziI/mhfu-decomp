/* unit_09AAFA10: 0x09AAFA10-0x09AAFF88, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAFA10_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

/* func_09AAFA10_game_task (game_task.ovl, ULES01213)
 *
 * VFPU code in asm blocks. Switches on the half-word at 0x324 of the owner
 * (word at 0xC); for each of three values, on two animation frames it
 * spawns an effect with a random angle. Names are hypotheses.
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

extern Vec D_09C10F00_game_task;
extern char D_09BB81E0_game_task[];
extern char D_09BB8208_game_task[];
extern char D_09BB8238_game_task[];
extern char D_09BB8260_game_task[];
extern char D_09BB8288_game_task[];
extern Unk089CC438 *D_089CC438;

extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern f32 func_088526B4(Unk089CC438 *);
extern s32 func_09CAEEE8(s32, s32, s32, s32, s32, Vec *, Vec *, char *, char *, char *, char *);
extern s32 func_09CAEB30(s32, UnkObj_A *, s32, s32, s32, s32, s32, Vec *, Vec *, char *, char *, char *, char *);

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

static inline void vec_add(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

void func_09AAFA10_game_task(char *o) {
    char *m;
    Vec v50;
    Vec v40;

    m = *(char **)(o + 0xC);
    switch (*(u16 *)(m + 0x324)) {
    case 0x414:
        if ((u8)func_08864348((UnkObj_A_80 *)(m + 0x80), 0, 28.0f) == 1) {
            func_08865F24((UnkObj_A *)m, &v50, 0xE);
            vec_add(&D_09C10F00_game_task, &v50, &v50);
            vec_set(&v40, 0.0f, 3.14159265f * func_088526B4(D_089CC438), 0.0f, 0.0f);
            func_09CAEEE8(0x204C, *(s32 *)(o + 0x2C), *(s32 *)(o + 0x30), 0x11, 0xC, &v50, &v40,
                          o + 0x60, D_09BB8238_game_task, D_09BB8208_game_task, D_09BB81E0_game_task);
        }
        if ((u8)func_08864348((UnkObj_A_80 *)(m + 0x80), 0, 38.0f) == 1) {
            func_08865F24((UnkObj_A *)m, &v50, 0xE);
            vec_add(&D_09C10F00_game_task, &v50, &v50);
            vec_set(&v40, 0.0f, 3.14159265f * func_088526B4(D_089CC438), 0.0f, 0.0f);
            func_09CAEEE8(0x204C, *(s32 *)(o + 0x2C), *(s32 *)(o + 0x30), 0x12, 0xC, &v50, &v40,
                          o + 0x60, D_09BB8238_game_task, D_09BB8208_game_task, D_09BB81E0_game_task);
        }
        break;
    case 0x43E:
        if ((u8)func_08864348((UnkObj_A_80 *)(m + 0x80), 0, 66.0f) == 1) {
            vec_set(&v40, 0.0f, 3.14159265f * func_088526B4(D_089CC438), 0.0f, 0.0f);
            func_09CAEB30(0x204C, (UnkObj_A *)*(s32 *)(o + 0xC), *(s32 *)(o + 0x2C), *(s32 *)(o + 0x30), 0x11, 0xC, 3,
                          &D_09C10F00_game_task, &v40, o + 0x60, D_09BB8260_game_task, D_09BB8208_game_task, D_09BB81E0_game_task);
        }
        if ((u8)func_08864348((UnkObj_A_80 *)(m + 0x80), 0, 66.0f) == 1) {
            vec_set(&v40, 0.0f, 3.14159265f * func_088526B4(D_089CC438), 0.0f, 0.0f);
            func_09CAEB30(0x204C, (UnkObj_A *)*(s32 *)(o + 0xC), *(s32 *)(o + 0x2C), *(s32 *)(o + 0x30), 0x11, 0xC, 3,
                          &D_09C10F00_game_task, &v40, o + 0x60, D_09BB8260_game_task, D_09BB8208_game_task, D_09BB81E0_game_task);
        }
        break;
    case 0x440:
        if ((u8)func_08864348((UnkObj_A_80 *)(m + 0x80), 0, 26.0f) == 1) {
            vec_set(&v40, 0.0f, 3.14159265f * func_088526B4(D_089CC438), 0.0f, 0.0f);
            func_09CAEB30(0x204C, (UnkObj_A *)*(s32 *)(o + 0xC), *(s32 *)(o + 0x2C), *(s32 *)(o + 0x30), 0x11, 0xC, 0x10,
                          &D_09C10F00_game_task, &v40, o + 0x60, D_09BB8288_game_task, D_09BB8208_game_task, D_09BB81E0_game_task);
        }
        if ((u8)func_08864348((UnkObj_A_80 *)(m + 0x80), 0, 36.0f) == 1) {
            vec_set(&v40, 0.0f, 3.14159265f * func_088526B4(D_089CC438), 0.0f, 0.0f);
            func_09CAEB30(0x204C, (UnkObj_A *)*(s32 *)(o + 0xC), *(s32 *)(o + 0x2C), *(s32 *)(o + 0x30), 0x11, 0xC, 0x10,
                          &D_09C10F00_game_task, &v40, o + 0x60, D_09BB8288_game_task, D_09BB8208_game_task, D_09BB81E0_game_task);
        }
        break;
    }
}
