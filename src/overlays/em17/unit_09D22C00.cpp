/* unit_09D22C00: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22C00_em17.
 */
#include "unk_nodes.h"

/* func_09D22C00_em17: four-state machine on the u8 at +0x1D5; arg1 selects an
 * entry (frame, value) of the table at D_09D2DB80_em17. */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

#include "unk_game.h"
#include "unk_objects.h"
#include "unk_records.h"

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern UnkRec1D0_A D_09BB89B0_game_task[];
extern u16 D_09D2DB80_em17[];
extern u16 D_09D2DB82_em17[];
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern s32 func_09AD95B8(Unk09AC46B0 *, u16, u16, u16, u16);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09B63D30(Unk09C18FD0 *, Unk09AC46B0 *, s32, s32, s32, s32, s32);
extern void func_09B63E40(Unk09C18FD0 *, Unk09AC46B0 *, s32, s32, s32, s32, s32, s32);
extern void func_09C8A430(f32, UnkObj_A *, s32, s32);
extern void func_09D1E7B8_em17(Unk09AC46B0 *);
extern void func_09D2B860_em17(Unk09AC46B0 *);
void func_09D22C00_em17(Unk09AC46B0 *p, s32 idx);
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

static inline u8 frame_scaled(Unk09AC46B0 *p, f32 t) {
    if (p->unk4B0 != 1.0f && t == 2.0f) {
        t *= p->unk4B0;
    }
    return func_08864348(t, &p->unk80, 0);
}

void func_09D22C00_em17(Unk09AC46B0 *p, s32 idx) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        break;
    case 1:
        if (func_09AD95B8(p, 0xE38, 2, 6, 5) != 0) {
            if (p->unk1E8 == 0x16) {
                p->unk1D5 = 3;
            } else {
                p->unk1D5 += 1;
            }
            p->unk410 &= ~2;
            func_09AC5228(p, 0x6E, 0, 0);
        }
        break;
    case 2:
        if (window(p, 64.0f, 88.0f) && (D_089CC438->unk1C & 3) == 0) {
            func_09C8A430(p->unk220.x / D_09BB89B0_game_task[p->unk1E8].unk40[0], p, 0x1A, 0);
        }
        if (window(p, 208.0f, 268.0f) && (D_089CC438->unk1C & 3) == 0) {
            func_09C8A430(p->unk220.x / D_09BB89B0_game_task[p->unk1E8].unk40[0], p, 0x1A, 1);
        }
        if (func_08864348(136.0f, &p->unk80, 0)) {
            func_09D2B860_em17(p);
            func_09B63E40(D_09C18FD0_game_task, p, 0x22, 4, 1, 0, 0, 8);
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk410 &= ~2;
            p->unk1D5 += 1;
            func_09AC5228(p, 0x72, 0, 0);
        }
        break;
    case 3:
        if (p->unk1E8 == 0x16 && frame_scaled(p, (f32)(u32)D_09D2DB80_em17[idx * 2])) {
            func_09B63D30(D_09C18FD0_game_task, p, 0x22, 0xD, 0, D_09D2DB82_em17[idx * 2], 0);
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk410 &= ~2;
            p->unk1D5 += 1;
            func_09D1E7B8_em17(p);
        }
        break;
    }
}
