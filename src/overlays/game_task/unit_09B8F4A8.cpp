/* unit_09B8F4A8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B8F4A8_game_task.
 */
#include "unk_nodes.h"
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
typedef void (Unk09C18FD0_502C::*PMF)();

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
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);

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

void func_09B8F4A8_game_task(Unk09C18FD0_502C *o) {
    char *e;

    e = get_entry(D_09C121B0_game_task, o->unk15);
    switch (o->unkD) {
    default:
        if (*(u16 *)(e + 0x324) == *(s16 *)&o->unkC2 && o->unk14 != 0) {
            return;
        }
        o->unk14 = 0;
        {
            F3 sp34;
            sp34.a = D_09C07218_game_task.a;
            sp34.b = D_09C07218_game_task.b;
            sp34.c = D_09C07220_game_task;
            if (__ptmf_test((f32 *)&sp34) != 0) {
                o->unk78 = *(PMF *)&sp34;
            }
        }
        break;
    case 9:
    case 0x1B:
    case 0x23:
        o->unk1D = 0x63;
        if (*(u16 *)(e + 0x324) == *(s16 *)&o->unkC2 && o->unk14 != 0) {
            break;
        }
        o->unk14 = 0;
        {
            F3 sp28;
            sp28.a = D_09C07228_game_task.a;
            sp28.b = D_09C07228_game_task.b;
            sp28.c = D_09C07230_game_task;
            if (__ptmf_test((f32 *)&sp28) != 0) {
                o->unk78 = *(PMF *)&sp28;
            }
        }
        break;
    case 0xB:
    case 0x22:
        if (*(u16 *)(e + 0x324) == 0x3F9) {
            o->unk1D = 0x63;
        } else if (*(u16 *)(e + 0x324) == 0x3F3) {
            if ((u8)func_08864408((UnkObj_A_80 *)(e + 0x80), 0, 4.0f) != 0) {
                if (o->unk8A == 0) {
                    o->unk8A += 1;
                    if (o->unkD == 0xB) {
                        o->unk26 = 5;
                    } else {
                        o->unk26 = 0xE;
                    }
                    o->unk34 = D_09C06DF8_game_task[o->unk26];
                    o->unk1D = 8;
                    *(f32 *)((char *)o + 0xD4) = *(f32 *)(e + 0x220);
                    vec_copy((Vec *)(e + 0x200), (Vec *)(o->unk40));
                    o->unk40[1] = *(f32 *)(e + 0x2CC);
                }
            }
        } else {
            o->unk14 = 0;
            {
                F3 sp1C;
                sp1C.a = D_09C07238_game_task.a;
                sp1C.b = D_09C07238_game_task.b;
                sp1C.c = D_09C07240_game_task;
                if (__ptmf_test((f32 *)&sp1C) != 0) {
                    o->unk78 = *(PMF *)&sp1C;
                }
            }
        }
        if (o->unk14 == 0) {
            o->unk14 = 0;
            {
                F3 sp10;
                sp10.a = D_09C07248_game_task.a;
                sp10.b = D_09C07248_game_task.b;
                sp10.c = D_09C07250_game_task;
                if (__ptmf_test((f32 *)&sp10) != 0) {
                    o->unk78 = *(PMF *)&sp10;
                }
            }
        }
        break;
    }
}

}
