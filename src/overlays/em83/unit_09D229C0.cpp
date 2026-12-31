/* unit_09D229C0: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D229C0_em83.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/*
 * func_09D229C0_em83: two-step state at +0x1D5. Step 0 clears bit 1 of +0x410
 * and calls func_09AC5228(p, 0x2F, 0, 0); step 1 makes one call at each of the
 * two thresholds 42.0f and 78.0f, then calls func_09D1E850_em83(p, 0) once
 * bit 0 of +0xBC is clear.
 */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_09AD9B50(UnkObj_A *, u16, s32);
extern void func_09B63E40(Unk09C18FD0 *, Unk09AC46B0 *, s32, s32, s32, s32, s32, s32);
extern void func_09D1E850_em83(Unk089BB4A4 *, s32);
extern void func_09D1E958_em83(Unk089BB4A4 *, u8, u8);
extern void func_09D2C540_em83(Unk089BB4A4 *);
void func_09D229C0_em83(Unk089BB4A4 *p, s32 a1, s32 a2);
}

void func_09D229C0_em83(Unk089BB4A4 *p, s32 a1, s32 a2) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        func_09D1E958_em83(p, 0, 0);
        func_09AC5228(p, 0x2F, 0, 0);
        break;
    case 1:
        if (func_08864408(&p->unk80, 0, 42.0f) == 0) {
            func_09AD9B50(p, 0xAD, 1);
        }
        if (func_08864348(&p->unk80, 0, 78.0f)) {
            func_09B63E40(D_09C18FD0_game_task, p, 0x22, 0x26, 0, (u16)(a2 == 0 ? 0x444 : 0x18E4), 0, (s16)a1);
            func_09D2C540_em83(p);
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1E850_em83(p, 0);
        }
        break;
    }
}
