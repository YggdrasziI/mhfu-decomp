/* unit_09ADDE20: 0x09ADDE20-0x09ADDF48, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADDE20_game_task.
 */
#include "unk_quest.h"
#include "unk_objects.h"

/* func_09ADDE20_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned int u32;

extern Unk08A62C7C *D_08A62C7C;

extern void func_0886AD0C(Unk08A62C7C *, Unk09AC46B0 *);

extern void func_09ADDE20_game_task(Unk09AC46B0 *p) {
    u8 v;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        break;
    case 1:
        v = (u32)((float)(u32)p->unk230 - 4.25f);
        p->unk230 = v;
        if ((float)(u32)v <= 0.0f) {
            func_0886AD0C(D_08A62C7C, p);
            p->unk1D4 += 1;
            p->unk638 &= ~0x8000;
        }
        break;
    }
}
