/* unit_09B4F6D8: 0x09B4F6D8-0x09B4F918, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4F6D8_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

/* func_09B4F6D8_game_task: state machine on the byte at +0x1D5 (four
 * steps), moving the object with func_09B4E2F0_game_task each frame. Names
 * and structures are hypotheses read from the code.
 *
 * Speed setting (float constants built with lui/ori).
 */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } Vec;

typedef struct {
    f32 a;
    f32 b;
} Pair;

extern u16 D_09BF54E0_game_task[];
extern Pair D_09BF54E8_game_task[][2];
extern Unk09C18FD0 *D_09C18FD0_game_task;

extern void func_08865E40(UnkObj_A *);
extern void func_09B4E4C8_game_task(UnkObj_A *o, u8 k);
extern void func_09B65D18_game_task(Unk09C18FD0 *, UnkObj_A *, s32);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09AD9860_game_task(UnkObj_A *s, f32 a, f32 b, u16 flags);
extern s16 func_09B4E2F0_game_task(UnkObj_A *o);
extern void func_09B4E768_game_task(UnkObj_A *o);

void func_09B4F6D8_game_task(char *o, u8 k) {
    char *s = o + 0x790;
    Pair *p;
    s32 m;

    *(u8 *)(o + 0x7CC) = 1;
    *(u8 *)(o + 0x7CA) = 2;
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x280) = 2;
        (*(u8 *)(o + 0x1D5))++;
        func_08865E40((UnkObj_A *)o);
        *(s32 *)(o + 0x414) = 10;
        *(f32 *)(s + 0x14) = 1.0f;
        break;
    case 1:
        func_09B4E4C8_game_task((UnkObj_A *)o, 1);
        if (--*(s32 *)(o + 0x414) <= 0) {
            (*(u8 *)(o + 0x1D5))++;
            *(u8 *)(s + 0x3B) = 1;
            m = 0;
            if ((*(u16 *)(o + 0x322) & 0x1F) < D_09BF54E0_game_task[*(s16 *)(o + 0x4AE)]) {
                m = 2;
            }
            func_09B65D18_game_task(D_09C18FD0_game_task, (UnkObj_A *)o, m);
            *(u32 *)(o + 0x1F4) = func_09AC8AF0_game_task((UnkObj_A *)o, (Vec *)(o + 0x200), (Vec *)(o + 0x5D0));
            *(s32 *)(o + 0x254) = 0;
            p = &D_09BF54E8_game_task[*(s16 *)(o + 0x4AE)][k];
            func_09AD9860_game_task((UnkObj_A *)o, 500.0f, -400.0f, 0);
            if (*(f32 *)(o + 0x76C) > p->a) {
                *(f32 *)(o + 0x76C) = p->a;
            }
            *(f32 *)(o + 0x258) = p->b;
            *(s32 *)(s + 0x14) = 0;
            *(s32 *)(o + 0x254) = 0;
        }
        break;
    case 2:
        *(f32 *)(o + 0x244) *= 0.6f;
        *(f32 *)(o + 0x76C) -= *(f32 *)(o + 0x248);
        if (*(f32 *)(o + 0x76C) < 0.0f) {
            *(u8 *)(s + 0x3B) = 0;
            *(u8 *)(s + 0x3C) = 0;
            *(f32 *)(o + 0x258) = 0.025f * -*(f32 *)(o + 0x248);
            (*(u8 *)(o + 0x1D5))++;
        }
        break;
    case 3:
        *(u8 *)(s + 0x3C) = 0;
        if (*(f32 *)(o + 0x248) - *(f32 *)(o + 0x258) <= 0.0f) {
            *(f32 *)(s + 0x14) = 1.0f;
            func_08865E40((UnkObj_A *)o);
            func_09B4E768_game_task((UnkObj_A *)o);
            return;
        }
        break;
    }
    func_09B4E2F0_game_task((UnkObj_A *)o);
}
