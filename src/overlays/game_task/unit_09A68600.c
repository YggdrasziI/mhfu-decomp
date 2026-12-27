/* unit_09A68600: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A68600_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;


void func_09A68600_game_task(Unk09A652A0 *p) {
    *(s32 *)&p->unk1D4 = 0;
    p->unk614 &= ~0x180;
    p->unk45C = 0;
    p->unk3F4 = 0;
    p->unk426 = 0;
    p->unk427 = 0;
    p->unk288 &= 0x100;
    p->unk28C = 0;
    p->unk45E = 0;
    p->unk35E = 0;
    p->unk414 = 0;
    p->unk282 = 0;
    p->unk410 &= ~2;
    p->unk614 &= ~0x800;
    if (p->unk1E8 != 9) {
        p->unk672 = 0;
    }
    p->unk1138 = 0;
    p->unk80.unk10[0].unk4 = 2.0f;
    p->unk80.unk10[1].unk4 = 2.0f;
    p->unk69C = 1.0f;
}
