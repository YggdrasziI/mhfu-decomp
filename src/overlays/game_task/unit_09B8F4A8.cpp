/* unit_09B8F4A8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B8F4A8_game_task.
 */
#include "unk_monsters.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;
typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
struct C { void m(); };
typedef void (C::*PMF)();

extern "C" {

extern Unk09C121B0 *D_09C121B0_game_task;
extern s32 D_09C06DF8_game_task[];
extern F2 D_09C07218_game_task;
extern f32 D_09C07220_game_task;
extern F2 D_09C07228_game_task;
extern f32 D_09C07230_game_task;
extern F2 D_09C07238_game_task;
extern f32 D_09C07240_game_task;
extern F2 D_09C07248_game_task;
extern f32 D_09C07250_game_task;
extern s32 __ptmf_test(f32 *);
extern u8 func_08864408(char *, s32, f32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

void func_09B8F4A8_game_task(char *o) {
    char *e;

    e = get_entry(D_09C121B0_game_task, *(u8 *)(o + 0x15));
    switch (*(u8 *)(o + 0xD)) {
    default:
        if (*(u16 *)(e + 0x324) == *(s16 *)(o + 0xC2) && *(u8 *)(o + 0x14) != 0) {
            return;
        }
        *(u8 *)(o + 0x14) = 0;
        {
            F3 sp34;
            sp34.a = D_09C07218_game_task.a;
            sp34.b = D_09C07218_game_task.b;
            sp34.c = D_09C07220_game_task;
            if (__ptmf_test((f32 *)&sp34) != 0) {
                *(PMF *)(o + 0x78) = *(PMF *)&sp34;
            }
        }
        break;
    case 9:
    case 0x1B:
    case 0x23:
        *(u8 *)(o + 0x1D) = 0x63;
        if (*(u16 *)(e + 0x324) == *(s16 *)(o + 0xC2) && *(u8 *)(o + 0x14) != 0) {
            break;
        }
        *(u8 *)(o + 0x14) = 0;
        {
            F3 sp28;
            sp28.a = D_09C07228_game_task.a;
            sp28.b = D_09C07228_game_task.b;
            sp28.c = D_09C07230_game_task;
            if (__ptmf_test((f32 *)&sp28) != 0) {
                *(PMF *)(o + 0x78) = *(PMF *)&sp28;
            }
        }
        break;
    case 0xB:
    case 0x22:
        if (*(u16 *)(e + 0x324) == 0x3F9) {
            *(u8 *)(o + 0x1D) = 0x63;
        } else if (*(u16 *)(e + 0x324) == 0x3F3) {
            if ((u8)func_08864408(e + 0x80, 0, 4.0f) != 0) {
                if (*(u8 *)(o + 0x8A) == 0) {
                    *(u8 *)(o + 0x8A) += 1;
                    if (*(u8 *)(o + 0xD) == 0xB) {
                        *(u8 *)(o + 0x26) = 5;
                    } else {
                        *(u8 *)(o + 0x26) = 0xE;
                    }
                    *(s32 *)(o + 0x34) = D_09C06DF8_game_task[*(u8 *)(o + 0x26)];
                    *(u8 *)(o + 0x1D) = 8;
                    *(f32 *)(o + 0xD4) = *(f32 *)(e + 0x220);
                    vec_copy((Vec *)(e + 0x200), (Vec *)(o + 0x40));
                    *(f32 *)(o + 0x44) = *(f32 *)(e + 0x2CC);
                }
            }
        } else {
            *(u8 *)(o + 0x14) = 0;
            {
                F3 sp1C;
                sp1C.a = D_09C07238_game_task.a;
                sp1C.b = D_09C07238_game_task.b;
                sp1C.c = D_09C07240_game_task;
                if (__ptmf_test((f32 *)&sp1C) != 0) {
                    *(PMF *)(o + 0x78) = *(PMF *)&sp1C;
                }
            }
        }
        if (*(u8 *)(o + 0x14) == 0) {
            *(u8 *)(o + 0x14) = 0;
            {
                F3 sp10;
                sp10.a = D_09C07248_game_task.a;
                sp10.b = D_09C07248_game_task.b;
                sp10.c = D_09C07250_game_task;
                if (__ptmf_test((f32 *)&sp10) != 0) {
                    *(PMF *)(o + 0x78) = *(PMF *)&sp10;
                }
            }
        }
        break;
    }
}

}
