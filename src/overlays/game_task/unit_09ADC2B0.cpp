/* unit_09ADC2B0: 0x09ADC2B0-0x09ADC3E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADC2B0_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09ADC2B0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern u8 func_09AD9A10_game_task(UnkObj_A *p, u16 arg1, u8 flags);
extern void func_09ADBF50_game_task(Unk09AC46B0 *, s32, s32, s32);
extern void func_09ADC010_game_task(Unk09AC46B0 *);
extern void * func_09B63140_game_task(Unk09C18FD0 *, UnkObj_A *, s32);
extern Unk09C18FD0 *D_09C18FD0_game_task;
void func_09ADC2B0_game_task(Unk09AC46B0 *p);
}

void func_09ADC2B0_game_task(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk1D6 = 0;
        func_09ADBF50_game_task(p, 0xB, 0, 0);
        break;
    case 1:
        if (p->unk1E8 == 0x45 && p->unk1D6 == 0) {
            if (func_08864348(&p->unk80, 0, 20.0f)) {
                func_09B63140_game_task(D_09C18FD0_game_task, p, 0x16);
                p->unk1D6 += 1;
            }
        }
        if ((u8)func_09AD9A10_game_task(p, 0x40, 0) == 1) {
            if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
                p->unk1D5 += 1;
                func_09ADBF50_game_task(p, 0xE, 4, 0);
            }
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09ADC010_game_task(p);
        }
        break;
    }
}
