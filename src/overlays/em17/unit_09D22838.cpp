/* unit_09D22838: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22838_em17.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D22838_em17: three-state machine on the u8 at +0x1D5. */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern s32 func_09AD95B8(Unk09AC46B0 *, u16, u16, u16, u16);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09B63E40(Unk09C18FD0 *, Unk09AC46B0 *, s32, s32, s32, s32, s32, s32);
extern void func_09D1E7B8_em17(Unk089BBB88 *);
void func_09D22838_em17(Unk089BBB88 *p);
}

void func_09D22838_em17(Unk089BBB88 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        break;
    case 1:
        if (func_09AD95B8(p, 0xE38, 2, 6, 5) != 0) {
            p->unk1D5 += 1;
            p->unk410 &= ~2;
            func_09AC5228(p, 0x69, 0, 0);
        }
        break;
    case 2:
        if (func_08864348(122.0f, &p->unk80, 0)) {
            if (p->unk1E8 == 0x11 || p->unk1E8 == 0x2F) {
                func_09B63E40(D_09C18FD0_game_task, p, 0x22, 4, 0, 0, 0, 0x14);
            } else {
                func_09B63E40(D_09C18FD0_game_task, p, 0x22, 4, 3, 0, 0, 0x14);
            }
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk410 &= ~2;
            p->unk1D5 += 1;
            func_09D1E7B8_em17(p);
        }
        break;
    }
}
