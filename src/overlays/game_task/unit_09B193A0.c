/* unit_09B193A0: 0x09B193A0-0x09B19670, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B193A0_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

/* func_09B193A0_game_task: three-step state machine on the byte at +0x1D5.
 * Step 0 sets up the motion (speeds derived from the horizontal distance
 * between +0x200 and +0x5D0 when +0x204 is below +0x5D4) and clears the
 * record at +0x790; step 1 waits for two animation frames, updates the
 * angle record and moves to the next step once +0x204 reaches +0x2CC;
 * step 2 calls func_09B16F60_game_task unless bit 0 of +0xBC is set.
 * Names and structures are hypotheses read from the code.
 */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk09C18FD0 *D_09C18FD0_game_task;

extern u8 func_08864348(float, char *, s32);
extern u8 func_08864408(float, char *, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AC8DE0_game_task(UnkObj_A *, char *);
extern void func_09B16F60_game_task(UnkObj_A *, s32, s32);
extern void func_09B64778_game_task(Unk09C18FD0 *, UnkObj_A *, s32);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    f32 *pr = &r;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
    return r;
}

static inline f32 dist_xz(Vec *a, Vec *b) {
    Vec ta;
    Vec tb;

    vec_copy(&ta, a);
    vec_copy(&tb, b);
    ta.y = 0.0f;
    tb.y = 0.0f;
    return vec_dist(&ta, &tb);
}

void func_09B193A0_game_task(char *o)
{
    char *sub = o + 0x790;
    s32 flag = 0;

    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        (*(u8 *)(o + 0x1D5))++;
        *(u8 *)(o + 0x280) = 0;
        func_09AC5228_game_task((UnkObj_A *)o, 0x14, 0, 0);
        func_08865E40((UnkObj_A *)o);
        if (*(f32 *)(o + 0x204) >= *(f32 *)(o + 0x5D4)) {
            *(f32 *)(o + 0x244) = 75.0f;
            *(f32 *)(o + 0x254) = -10.0f;
            *(f32 *)(o + 0x248) = 50.0f;
            *(f32 *)(o + 0x258) = -1.5f;
        } else {
            f32 d = dist_xz((Vec *)(o + 0x200), (Vec *)(o + 0x5D0));
            *(f32 *)(o + 0x248) = 100.0f;
            *(f32 *)(o + 0x254) = -10.0f;
            *(s32 *)(o + 0x414) = d / *(f32 *)(o + 0x248);
            *(f32 *)(o + 0x244) =
                (1000.0f + *(f32 *)(o + 0x5D4) - *(f32 *)(o + 0x204)) / (f32)*(s32 *)(o + 0x414)
                - *(f32 *)(o + 0x254) * (f32)*(s32 *)(o + 0x414) / 2.0f;
        }
        *(s32 *)(sub + 0x20) = 0;
        *(s32 *)(sub + 0x28) = 0;
        *(s32 *)(sub + 0x0) = 0;
        *(s32 *)(sub + 0x4) = 0;
        *(s32 *)(sub + 0x8) = 0;
        *(s32 *)(sub + 0x10) = 0;
        *(s32 *)(sub + 0x14) = 0;
        *(s32 *)(sub + 0x18) = 0;
        break;
    case 1:
        if (func_08864348(40.0f, o + 0x80, 0)) {
            func_09B64778_game_task(D_09C18FD0_game_task, (UnkObj_A *)o, 3);
        }
        if (func_08864408(22.0f, o + 0x80, 0)) {
            *(u8 *)(o + 0x280) = 2;
            *(s32 *)(sub + 0x24) = *(s32 *)(o + 0x1F4);
            flag = 1;
            if (*(u32 *)(o + 0x278) & 0xF000000F) {
                *(f32 *)(sub + 0x8) = *(f32 *)(o + 0x248);
                *(s32 *)(o + 0x248) = 0;
            }
            func_09AC8DE0_game_task((UnkObj_A *)o, sub + 0x20);
            if (*(f32 *)(sub + 0x8) != 0.0f) {
                *(f32 *)(o + 0x248) = *(f32 *)(sub + 0x8);
                *(f32 *)(sub + 0x8) = 0.0f;
            }
            if (*(f32 *)(o + 0x248) < 10.0f) {
                *(f32 *)(o + 0x248) = 10.0f;
                *(s32 *)(o + 0x258) = 0;
            }
        }
        if (flag && *(f32 *)(o + 0x204) <= *(f32 *)(o + 0x2CC)) {
            (*(u8 *)(o + 0x1D5))++;
            *(u8 *)(o + 0x280) = 0;
            *(f32 *)(o + 0x204) = *(f32 *)(o + 0x2CC);
            func_09AC5228_game_task((UnkObj_A *)o, 0x15, 0, 0);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            func_09B16F60_game_task((UnkObj_A *)o, 0, 0);
        }
        break;
    }
}
