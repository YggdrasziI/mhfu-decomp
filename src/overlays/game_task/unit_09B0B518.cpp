/* unit_09B0B518: 0x09B0B518-0x09B0B5D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0B518_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B0B518_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09B07318_game_task(Unk09AC46B0 *p);
void func_09B0B518_game_task(Unk089BC65C *p, Unk089BC65C_790 *arg1);
}

void func_09B0B518_game_task(Unk089BC65C *p, Unk089BC65C_790 *arg1) {
    p->unk35E = 5;
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        p->unk414 = 100;
        break;
    case 1:
        p->unk414 = p->unk414 - 1;
        p->unk230 = (u32)(255.0f * ((f32)p->unk414 / 100.0f));
        if (p->unk414 <= 0) {
            func_09B07318_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
