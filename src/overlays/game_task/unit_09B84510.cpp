/* unit_09B84510: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B84510_game_task.
 */
#include "unk_nodes.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
struct C {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
};
typedef void (C::*PMF)();

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern F2 D_09C030D8_game_task;
extern f32 D_09C030E0_game_task;
extern s32 __ptmf_test(f32 *);
extern void func_09B642D0_game_task(Unk09C18FD0 *, s32, Vec *, s32, u16, u8);
extern void func_09C752D0(Vec *, s32, f32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline u16 cur_id(char *g) {
    return *(u16 *)(g + 0x6AF0E);
}

void func_09B84510_game_task(char *o) {
    F3 sp14;

    switch (*(u8 *)(o + 0xD)) {
    case 2:
    case 3:
    case 7:
    default:
        if (*(u16 *)(o + 0x18) == cur_id((char *)D_089CC438)) {
            func_09C752D0((Vec *)(o + 0x40), 0x10, 2.0f);
            func_09B642D0_game_task(D_09C18FD0_game_task, *(s32 *)(o + 0x10), (Vec *)(o + 0x40), 0x29,
                                    *(u16 *)(o + 0x18), *(u8 *)(o + 0x8A));
        }
    case 0:
    case 1:
    case 6:
        sp14.a = D_09C030D8_game_task.a;
        sp14.b = D_09C030D8_game_task.b;
        sp14.c = D_09C030E0_game_task;
        if (__ptmf_test((f32 *)&sp14) != 0) {
            *(PMF *)(o + 0x78) = *(PMF *)&sp14;
        }
        break;
    case 4:
    case 5:
        ((C *)o)->v24();
        return;
    }
    if (*(char **)(o + 0x84) != 0) {
        vec_copy((Vec *)(o + 0x40), (Vec *)(*(char **)(o + 0x84) + 0x20));
        *(s32 *)(*(char **)(o + 0x84) + 4) &= ~4;
    }
}

}
