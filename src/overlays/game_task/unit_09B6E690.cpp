/* unit_09B6E690: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6E690_game_task.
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

extern "C" {

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern F2 D_09BFEE88_game_task;
extern f32 D_09BFEE90_game_task;
extern s32 __ptmf_test(f32 *);
extern void func_09B66CF8_game_task(Unk09C18FD0 *, char *);
extern void func_09B72DB8_game_task(Unk09C18FD0_502C *);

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

SET_STATE(set_E88, D_09BFEE88_game_task, D_09BFEE90_game_task)

void func_09B6E690_game_task(Unk09C18FD0_502C *o) {
    o->unk14 = 0;
    set_E88((char *)o);
    if (((char *)o->unk84) != 0) {
        func_09B66CF8_game_task(D_09C18FD0_game_task, ((char *)o->unk84));
        *(char **)&o->unk84 = 0;
    }
    if (*(u8 *)((char *)o + 0x117) > 0) {
        func_09B72DB8_game_task(o);
    }
}

}
