/* unit_09BB5730: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB5730_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_09A6F4C0_game_task(Unk09A652A0 *, s32, s16, s16);
extern void func_088D5C74(Unk09A652A0 *, s32, s32, s32);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_09A677F8_game_task(Unk09A652A0 *, s32, s32, s32);
extern void func_09A67778_game_task(Unk09A652A0 *, u16, s32, s32);
extern void func_09B62E48_game_task(Unk09C18FD0 *, Unk09A652A0 *, s32, s32);
extern s32 func_09A8B4D0_game_task(Unk09A652A0 *, s32);
extern void func_09BB6C40_game_task(Unk09A652A0 *);
extern void func_08865CEC(Unk09A652A0 *, s16);
extern void func_09C6B460(Unk09A652A0 *, s32);

static inline void vec_xform(Vec *m, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline s32 in_range(char *anim, f32 from, f32 to) {
    if (func_08864408(from, (UnkObj_A_80 *)anim, 0) != 0 && func_08864408(to, (UnkObj_A_80 *)anim, 0) == 0) {
        return 1;
    }
    return 0;
}

void func_09BB5730_game_task(Unk09A652A0 *p, s32 mode) {
    Vec in;
    Vec out;

    switch (p->unk1D5) {
    case 0:
        p->unk1D6 = 0xFF;
        if (mode == 0) {
            p->unk1D5 = 2;
            func_088D5C74(p, 0x585, 4, 0);
            func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x3C, 0);
        } else {
            p->unk1D5++;
            func_088D5C74(p, 0x3F6, 2, 0);
            if (p->unk1138 != 0) {
                p->unk1138 = 0;
                func_09C6B460(p, 4);
            }
        }
        func_09A6F4C0_game_task(p, 0, 1, 0);
        p->unk410 |= 8;
        break;
    case 1:
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            p->unk1D5++;
            func_08865CEC(p, 0);
            func_088D5C74(p, 0x585, 4, 0x18);
            func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x3C, 0);
        }
        break;
    case 2:
    default:
        if ((u8)func_09A8B4D0_game_task(p, 0x10) == 1) {
            break;
        }
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task(p, 0, 4, 0);
            break;
        }
        if (p->unk1D6 == 0xFF) {
            if ((u8)in_range((char *)&p->unk80, 34.0f, 64.0f)) {
                if (p->unk1120 == 1 && p->unk564 == 0 && (s32)((p->unk614 & 0x1000) != 0) == 0) {
                    p->unk1D6 = 4;
                } else if (p->unk484 & 0x4000) {
                    p->unk1D6 = 0x12;
                } else if (p->unk1124 == 2) {
                    p->unk1D6 = 0x13;
                }
            }
        } else if (func_08864408(44.0f, &p->unk80, 0) != 0) {
            if (p->unk1D6 == 0x12) {
                if (p->unk55A >= 0x4B) {
                    func_09A67778_game_task(p, 1, 0x12, 4);
                }
            } else if (p->unk1D6 == 4) {
                func_09BB6C40_game_task(p);
                func_09A67778_game_task(p, 1, 4, 4);
            } else if (p->unk1D6 == 0x13) {
                func_09A67778_game_task(p, 1, 0x13, 4);
            }
            break;
        }
        if (mode == 1 && func_08864408(50.0f, &p->unk80, 0) == 0) {
            in.x = 0.0f;
            in.y = 0.0f;
            in.z = 3.0f;
            vec_xform((Vec *)p->unk10, &in, &out);
            p->unk200 += out.x;
            p->unk208 += out.z;
        }
        break;
    }
}
