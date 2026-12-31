/* unit_09D23870: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23870_em17.
 */
#include "unk_nodes.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

#include "unk_game.h"
#include "unk_objects.h"
#include "unk_records.h"

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Unk089CC438 *D_089CC438;
extern UnkRec1D0_A D_09BB89B0_game_task[];
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09B63E40(Unk09C18FD0 *, Unk09AC46B0 *, s32, s32, s32, s32, s32, s32);
extern void func_09C8A430(f32, UnkObj_A *, s32, s32);
extern void func_09D1E7B8_em17(Unk09AC46B0 *);
void func_09D23870_em17(Unk09AC46B0 *p, s32 arg1);
}

static inline s32 window(Unk09AC46B0 *p, f32 a, f32 b) {
    s32 r;
    if (func_08864408(a, &p->unk80, 0) != 0 && func_08864408(b, &p->unk80, 0) == 0) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

static inline void effect(Unk09AC46B0 *p, s32 kind) {
    func_09C8A430(p->unk220.x / D_09BB89B0_game_task[p->unk1E8].unk40[0], p, 0x1A, kind);
}

void func_09D23870_em17(Unk09AC46B0 *p, s32 arg1) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x75, 0, 0);
        break;
    case 1:
        if (arg1 != 0) {
            if (func_08864348(118.0f, &p->unk80, 0)) {
                func_09B63E40(D_09C18FD0_game_task, p, 0x22, 4, 0, 0x38E, 0, 0x28);
            }
            if (window(p, 64.0f, 88.0f) && (D_089CC438->unk1C & 3) == 0) {
                effect(p, 0);
            }
            if (window(p, 208.0f, 268.0f) && (D_089CC438->unk1C & 3) == 0) {
                effect(p, 1);
            }
        } else if (window(p, 64.0f, 268.0f) && (D_089CC438->unk1C & 3) == 0) {
            effect(p, 0);
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk410 &= ~2;
            p->unk1D5 += 1;
            func_09D1E7B8_em17(p);
        }
        break;
    }
}
