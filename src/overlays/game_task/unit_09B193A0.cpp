/* unit_09B193A0: 0x09B193A0-0x09B19670, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B193A0_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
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

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;

extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern u8 func_08864408(float, UnkObj_A_80 *, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AC8DE0_game_task(UnkObj_A *, char *);
extern void func_09B16F60_game_task(Unk09AC46B0 *, s32, s32);
extern void func_09B64778_game_task(Unk09C18FD0 *, Unk09AC46B0 *, s32);
void func_09B193A0_game_task(Unk089BC950 *o);
}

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

void func_09B193A0_game_task(Unk089BC950 *o)
{
    Unk089BC950_790 *sub = &o->unk790;
    s32 flag = 0;

    switch (o->unk1D5) {
    case 0:
        (o->unk1D5)++;
        o->unk280 = 0;
        func_09AC5228_game_task(o, 0x14, 0, 0);
        func_08865E40(o);
        if (o->unk200.y >= o->unk5D0.y) {
            o->unk240.y = 75.0f;
            o->unk250.y = -10.0f;
            o->unk240.z = 50.0f;
            o->unk250.z = -1.5f;
        } else {
            f32 d = dist_xz((Vec *)((char *)o + 0x200), (Vec *)((char *)o + 0x5D0));
            o->unk240.z = 100.0f;
            o->unk250.y = -10.0f;
            o->unk414 = d / o->unk240.z;
            o->unk240.y =
                (1000.0f + o->unk5D0.y - o->unk200.y) / (f32)o->unk414
                - o->unk250.y * (f32)o->unk414 / 2.0f;
        }
        sub->unk20 = 0;
        sub->unk28 = 0;
        sub->unk0 = 0;
        sub->unk4 = 0;
        sub->unk8 = 0;
        sub->unk10 = 0;
        sub->unk14 = 0;
        sub->unk18 = 0;
        break;
    case 1:
        if (func_08864348(40.0f, &o->unk80, 0)) {
            func_09B64778_game_task(D_09C18FD0_game_task, o, 3);
        }
        if (func_08864408(22.0f, &o->unk80, 0)) {
            o->unk280 = 2;
            sub->unk24 = o->unk1F4;
            flag = 1;
            if (o->unk278 & 0xF000000F) {
                sub->unk8 = o->unk240.z;
                *(s32 *)&o->unk240.z = 0;
            }
            func_09AC8DE0_game_task(o, (char *)&sub->unk20);
            if (sub->unk8 != 0.0f) {
                o->unk240.z = sub->unk8;
                sub->unk8 = 0.0f;
            }
            if (o->unk240.z < 10.0f) {
                o->unk240.z = 10.0f;
                *(s32 *)&o->unk250.z = 0;
            }
        }
        if (flag && o->unk200.y <= o->unk2CC) {
            (o->unk1D5)++;
            o->unk280 = 0;
            o->unk200.y = o->unk2CC;
            func_09AC5228_game_task(o, 0x15, 0, 0);
        }
        break;
    case 2:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09B16F60_game_task(o, 0, 0);
        }
        break;
    }
}
