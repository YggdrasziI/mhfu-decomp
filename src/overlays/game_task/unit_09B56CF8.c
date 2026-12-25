/* unit_09B56CF8: 0x09B56CF8-0x09B56E00, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B56CF8_game_task.
 */
#include "unk_objects.h"

/* func_09B56CF8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);

void func_09B56CF8_game_task(Unk09AC46B0 *p, s16 arg1) {
    s32 n;
    u8 *e;
    s32 i;
    char *q;

    n = (u8)func_08862748(p->unk50.unk0, arg1);
    e = func_08862768(p->unk50.unk0, arg1, 0);
    for (i = 0; i < n; i++, e++) {
        q = (char *)&p->unk50.unk8[*e];
        q[3] = p->unk230;
        switch (arg1) {
        case 0:
            switch (i) {
            case 0:
            case 2:
            case 3:
                if (p->unk324 == 0x42C) {
                    if (func_08864408(222.0f, &p->unk80, 0) != 0) {
                        q[3] = 0;
                    }
                }
                break;
            }
            break;
        }
    }
}
