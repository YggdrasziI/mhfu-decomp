/* unit_09B6E320: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6E320_game_task.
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

extern "C" {

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern F2 D_09BFEE28_game_task;
extern f32 D_09BFEE30_game_task;
extern F2 D_09BFEE38_game_task;
extern f32 D_09BFEE40_game_task;
extern F2 D_09BFEE48_game_task;
extern f32 D_09BFEE50_game_task;
extern s32 __ptmf_test(f32 *);
extern void func_09B6F780_game_task(Unk09C18FD0_502C *);
extern void func_09B671B8_game_task(Unk09C18FD0_502C *);
extern char *func_09B66C68_game_task(Unk09C18FD0 *);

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

SET_STATE(set_E28, D_09BFEE28_game_task, D_09BFEE30_game_task)
SET_STATE(set_E48, D_09BFEE48_game_task, D_09BFEE50_game_task)

static inline void set_owner(char *n, Unk09C18FD0_502C *o) {
    F3 pmf;
    f32 *p = (f32 *)&pmf;

    pmf.a = D_09BFEE38_game_task.a;
    pmf.b = D_09BFEE38_game_task.b;
    pmf.c = D_09BFEE40_game_task;
    if (o != 0 && __ptmf_test(p) != 0) {
        *(char **)(n + 0x30) = (char *)o;
        *(PMF *)(n + 0x34) = *(PMF *)&pmf;
    }
}

void func_09B6E320_game_task(Unk09C18FD0_502C *o) {
    func_09B6F780_game_task(o);
    func_09B671B8_game_task((Unk09C18FD0_502C *)(char *)o);
    set_E28((char *)o);
    *(char **)&o->unk84 = func_09B66C68_game_task(D_09C18FD0_game_task);
    if (((char *)o->unk84) != 0) {
        *(s32 *)(((char *)o->unk84) + 0x10) = -1;
        vec_copy((Vec *)(o->unk40), (Vec *)(((char *)o->unk84) + 0x20));
        set_owner(((char *)o->unk84), o);
    } else {
        set_E48((char *)o);
    }
}

}
