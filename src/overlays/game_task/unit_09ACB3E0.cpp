/* func_09ACB3E0_game_task: if the entity passes func_08865BAC and arg1 is
 * not -1, raises arg1 by an amount chosen from the byte at 0x1E8 and passes
 * it with the remaining arguments to func_08883B54; returns its result
 * (0 otherwise). Unit bounds are a hypothesis. */
#include "unk_sound.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern "C" {
extern u8 func_08865BAC(UnkObj_A *);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, void *, s32, s32, s32, u8);
extern Unk08A62D8C *D_08A62D8C;
s32 func_09ACB3E0_game_task(Unk09AC46B0 *p, s32 a1, s32 a2, s32 a3, s32 a4, void *a5, s32 a6);
}

s32 func_09ACB3E0_game_task(Unk09AC46B0 *p, s32 a1, s32 a2, s32 a3, s32 a4, void *a5, s32 a6) {
    s32 r = 0;

    if ((u8)func_08865BAC(p) == 1) {
        if (a1 == -1) {
            return 0;
        }
        switch (p->unk1E8) {
        case 0xD:
        case 0x10:
        case 0x23:
        case 0x1E:
        case 0x3D:
        case 0x3E:
            a1 += 100;
            break;
        case 0x50:
            a1 += 30;
            break;
        }
        r = func_08883B54(D_08A62D8C, p->unk5F6, a1, a2, a3, a4, a5, a6,
                          p->unk40C, p->unk5F4, 0);
    }
    return r;
}
