/* unit_09D225D8: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D225D8_em59.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_nodes.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern void func_09B658B8(Unk09C18FD0 *, UnkObj_A *, s32, s32, s32, s32);
extern void func_09B65B58(Unk09C18FD0 *, Unk09AC46B0 *, s32, s32, s32, s32, s32);
extern void func_09D1DFA8_em59(Unk089BF0D8 *);
void func_09D225D8_em59(Unk089BF0D8 *p, u8 arg);
}

void func_09D225D8_em59(Unk089BF0D8 *p, u8 arg) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x2A, 0, 0);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            if (arg == 0) {
                p->unk414 = 10;
            } else {
                p->unk414 = 60;
            }
            func_09AC5228(p, 0x34, 0, 0);
        }
        break;
    case 2:
        if (arg == 0) {
            if (func_08864348(6.0f, &p->unk80, 0)) {
                func_09B658B8(D_09C18FD0_game_task, p, 9, 0, 0, 0);
            }
        } else {
            if (func_08864348(6.0f, &p->unk80, 0)) {
                func_09B65B58(D_09C18FD0_game_task, p, 11, 0, 0, 0, (s16)(p->unk414 - 20));
            }
        }
        if (--p->unk414 <= 0) {
            p->unk1D5 += 1;
            func_09AC5228(p, 0x35, 0, 0);
        }
        break;
    case 3:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1DFA8_em59(p);
        }
        break;
    }
}
