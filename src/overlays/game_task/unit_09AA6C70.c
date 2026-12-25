/* unit_09AA6C70: 0x09AA6C70-0x09AA6D70, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA6C70_game_task.
 */
#include "unk_objects.h"
#include "unk_monsters.h"
#include "unk_quest.h"
#include "unk_game.h"

/* func_09AA6C70_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C7C *D_08A62C7C;
extern Unk09C121B0 *D_09C121B0_game_task;

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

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

s32 func_09AA6C70_game_task(Unk09A652A0 *self) {
    s32 i;
    char *e;
    f32 d;

    if (D_089CC438->unk10 != 0) {
        return 0;
    }
    if (D_08A62C7C->unk767 == 0) {
        return 0;
    }
    for (i = 0; i < 20; i++) {
        e = get_entry(D_09C121B0_game_task, i);
        if (e == 0) {
            continue;
        }
        if (*(u8 *)(e + 0x1E8) != 0x4A) {
            continue;
        }
        if (*(u8 *)(e + 0x790) != 1) {
            continue;
        }
        dist3((Vec *)(e + 0x200), (Vec *)((char *)self + 0x200), &d);
        if (d <= 300.0f) {
            return 1;
        }
    }
    return 0;
}
