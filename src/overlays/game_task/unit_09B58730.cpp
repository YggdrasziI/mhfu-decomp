/* unit_09B58730: func_09B58730_game_task, overlay game_task.ovl (ULES01213)
 * When the u16 at +0x324 is 0x3E9, tests func_08864348 on +0x80 with the
 * three floats of D_09BF6860_game_task (a value of 2 scaled by the float at
 * +0x4B0 when that is not 1); each hit restarts a 0x22-step counter in the
 * block at +0x790. While that counter runs, moves the float at +0x204.
 * Offsets are raw; bounds are a hypothesis.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

#pragma optimize_for_size off

extern "C" {
extern f32 D_09BF6860_game_task[];
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
void func_09B58730_game_task(Unk089BCF38 *p);
}

void func_09B58730_game_task(Unk089BCF38 *p) {
    Unk089BCF38_790 *q = &p->unk790;
    s16 i;
    f32 f;

    if (p->unk324[0] == 0x3E9) {
        for (i = 0; i < 3; i++) {
            f = D_09BF6860_game_task[i];
            if (p->unk4B0 != 1.0f && f == 2.0f) {
                f *= p->unk4B0;
            }
            if (func_08864348(f, &p->unk80, 0) != 0) {
                q->unk4A = 0x22;
                q->unk40 = 14.0f;
                q->unk44 =
                    -(q->unk40 / (f32)(q->unk4A / 2));
                (q->unk4A)++;
            }
        }
        if (q->unk4A > 0) {
            (q->unk4A)--;
            if (p->unk200.y <= 800.0f + q->unk24) {
                p->unk200.y = p->unk200.y + q->unk40;
                q->unk40 = q->unk40 + q->unk44;
            } else {
                p->unk200.y = p->unk200.y - q->unk40;
            }
        }
    }
}
