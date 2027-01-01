/* unit_09D275F8: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D275F8_em54.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern void func_09D211F8_em54(Unk089BECA0 *, s32, s32);
extern void func_09CB03F0(Unk09AC46B0 *, u8);
extern void func_09B65F68(Unk09C18FD0 *, Unk09AC46B0 *, s32, s32, Vec *);
extern void func_09D2E338_em54(Unk089BECA0 *);
extern Unk09C18FD0 *D_09C18FD0_game_task;
void func_09D275F8_em54(Unk089BECA0 *p);
}

void func_09D275F8_em54(Unk089BECA0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk414 = 100;
        p->unk280 = 0;
        p->unk410 &= ~2;
        p->unk414 = 150;
        if (p->unk324[0] == 0x3E9) {
            func_09AC5228(p, 0x1E, 0, 0);
        } else {
            p->unk1D5 += 1;
            func_09AC5228(p, 0x3B, 0, 0);
        }
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09AC5228(p, 0x3B, 0, 0);
        }
        break;
    case 2:
        if (func_08864348(56.0f, &p->unk80, 0)) {
            func_09CB03F0(p, 0);
        }
        if (--p->unk414 <= 0) {
            p->unk1D5 += 1;
            func_09AC5228(p, 0x3C, 0, 0);
        }
        break;
    case 3:
        if (func_08864348(36.0f, &p->unk80, 0)) {
            func_09D2E338_em54(p);
            func_09B65F68(D_09C18FD0_game_task, p, 3, 0, 0);
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            if (p->unk4B9 == 1) {
                func_09D211F8_em54(p, 0, 0);
            } else {
                func_09AC5228(p, 0x11, 0, 0x92);
            }
        }
        break;
    case 4:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D211F8_em54(p, 0, 0);
        }
        break;
    }
}
