/* unit_09ADDAF8: 0x09ADDAF8-0x09ADDBF0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADDAF8_game_task.
 */
#include "unk_quest.h"
#include "unk_objects.h"

/* func_09ADDAF8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef short s16;
typedef float f32;


extern Unk08A62C7C *D_08A62C7C;
void func_0886AD0C(Unk08A62C7C *arg0, Unk09AC46B0 *arg1);

void func_09ADDAF8_game_task(Unk09AC46B0 *p) {
    p->unk35E = 5;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 = p->unk1D5 + 1;
        p->unk414 = 100;
        break;
    case 1:
        p->unk414 = p->unk414 - 1;
        p->unk230 = (u32)(255.0f * ((f32)p->unk414 / 100.0f));
        if (p->unk414 <= 0) {
            func_0886AD0C(D_08A62C7C, p);
            p->unk1D4 = p->unk1D4 + 1;
            p->unk638 = p->unk638 & 0xFFFF7FFF;
        }
        break;
    }
}
