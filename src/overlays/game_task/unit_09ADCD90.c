/* unit_09ADCD90: 0x09ADCD90-0x09ADCED8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADCD90_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk09C18FD0 *D_09C18FD0_game_task;

extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern void func_08865A64(UnkObj_A *, s32);
extern u8 func_09AD9A10_game_task(UnkObj_A *p, u16 arg1, u8 flags);
extern void func_09ADBF50_game_task(Unk09AC46B0 *o, s32 a, s32 b, s32 c);
extern void func_09ADC010_game_task(Unk09AC46B0 *o);
extern void * func_09B63140_game_task(Unk09C18FD0 *, UnkObj_A *, s32);

/* func_09ADCD90_game_task (game_task.ovl, ULES01213) */
void func_09ADCD90_game_task(Unk09AC46B0 *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk1D6 = 0;
        func_09ADBF50_game_task(o, 0xB, 0, 0);
        break;
    case 1:
        if (o->unk1E8 == 0x45 && o->unk1D6 == 0) {
            if (func_08864348(20.0f, &o->unk80, 0)) {
                func_09B63140_game_task(D_09C18FD0_game_task, (UnkObj_A *)o, 0x16);
                o->unk1D6 += 1;
            }
        }
        if ((u8)func_09AD9A10_game_task((UnkObj_A *)o, 0x40, 0) == 1) {
            if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
                o->unk1D5 += 1;
                func_09ADBF50_game_task(o, 0xE, 4, 0);
                func_08865A64((UnkObj_A *)o, 0x20000);
            }
        }
        break;
    case 2:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 += 1;
            func_09ADC010_game_task((Unk09AC46B0 *)(UnkObj_A *)o);
        }
        break;
    }
}
