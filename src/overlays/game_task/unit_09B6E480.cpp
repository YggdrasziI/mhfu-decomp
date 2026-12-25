/* unit_09B6E480: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6E480_game_task.
 */
#include "unk_nodes.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
typedef void (Unk09C18FD0_502C::*PMF)();

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Row {
    u8 b0;
    u8 b1;
    u8 b2;
    u8 b3;
    s16 h4;
    u16 h6;
    char pad8[0x1A];
    u8 b22;
    u8 b23;
} Row;

extern "C" {

extern Row D_09BFE6E0_game_task[];
extern F2 D_09BFEE58_game_task;
extern f32 D_09BFEE60_game_task;
extern F2 D_09BFEE68_game_task;
extern f32 D_09BFEE70_game_task;
extern F2 D_09BFEE78_game_task;
extern f32 D_09BFEE80_game_task;
extern s32 __ptmf_test(f32 *);
extern u8 func_09B72570_game_task(Unk09C18FD0_502C *);
extern void func_09B70CA8_game_task(char *);
extern void func_09B72498_game_task(Unk09C18FD0_502C *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

/* One inline per constant {0, -1, function}. */
#define SET_STATE(name, d0, d8)                     \
    static inline void name(char *o) {              \
        F3 pmf;                                     \
                                                    \
        pmf.a = d0.a;                               \
        pmf.b = d0.b;                               \
        pmf.c = d8;                                 \
        if (__ptmf_test((f32 *)&pmf) != 0) {        \
            *(PMF *)(o + 0x78) = *(PMF *)&pmf;      \
        }                                           \
    }

SET_STATE(set_E58, D_09BFEE58_game_task, D_09BFEE60_game_task)
SET_STATE(set_E68, D_09BFEE68_game_task, D_09BFEE70_game_task)
SET_STATE(set_E78, D_09BFEE78_game_task, D_09BFEE80_game_task)

static inline void move_node2(Unk09C18FD0_502C *o, Row *row) {
    if (((char *)o->unk84) != 0) {
        char *e = (char *)o + 0xF0;

        if (row->b1 == 0x62) {
            vec_copy((Vec *)(e + 0x10), (Vec *)(((char *)o->unk84) + 0x20));
        } else {
            vec_copy((Vec *)(o->unk40), (Vec *)(((char *)o->unk84) + 0x20));
        }
        *(s32 *)(((char *)o->unk84) + 4) &= ~4;
    }
}

void func_09B6E480_game_task(Unk09C18FD0_502C *o) {
    Row *row;

    if (o->unk3C != 0) {
        o->unk14 = 0;
        set_E58((char *)o);
        return;
    }
    row = &D_09BFE6E0_game_task[o->unkD];
    if (o->unk8B == 0xFE) {
        if (func_09B72570_game_task(o) != 0) {
            set_E68((char *)o);
            return;
        }
    } else {
        *(s16 *)&o->unkC2 += 1;
        if (*(s16 *)&o->unkC2 > 120) {
            o->unk1D = 0;
            set_E78((char *)o);
            return;
        }
        if (o->unk8B != 0xFF) {
            func_09B70CA8_game_task((char *)o);
        } else {
            func_09B72498_game_task(o);
        }
    }
    move_node2(o, row);
}

}
