/* unit_09A94C88: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A94C88_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_village.h"
#include "unk_game.h"

/* Records the choice, adds price / 100 to the counter at +0x1C, draws a random grade and pays. */

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern Unk09CFBBF0 *D_09CFBBF0;
extern u16 D_09B04D38_lobby_task[];

extern u16 func_09C2ABC8(Unk09CFBBF0 *);
extern void func_0884FC0C(Unk089CC438 *, s32);

void func_09A94C88_lobby_task(Unk09B22D70_12C5C *arg0) {
    char *p = (char *)&D_089CC438->unk4A0.unk69EC0;
    s32 pts;
    s8 r;
    s32 i;

    *(s8 *)p = arg0->unk2;
    *(s8 *)(p + 1) = arg0->unk3;
    pts = D_09B04D38_lobby_task[arg0->unk3] / 100;
    if (0xFFFFFFFF - pts > *(u32 *)(p + 0x1C)) {
        *(u32 *)(p + 0x1C) += pts;
    } else {
        *(u32 *)(p + 0x1C) = 0xFFFFFFFF;
    }
    {
        s8 rate[6] = { 7, 2, 2, 3, 1, 1 };

        r = func_09C2ABC8(D_09CFBBF0) & 0xF;
        for (i = 0; i < 6; i++) {
            if (r < rate[i]) {
                *(s8 *)(p + 2) = i;
                break;
            }
            r -= rate[i];
        }
    }
    arg0->unk4 = *(u8 *)(p + 2);
    func_0884FC0C(D_089CC438, -D_09B04D38_lobby_task[arg0->unk3]);
}
