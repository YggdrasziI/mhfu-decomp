/* unit_09AAD280: 0x09AAD280-0x09AAD318, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAD280_game_task.
 */
#include "unk_objects.h"

/* func_09AAD280_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

#define F(p, o) (*(f32 *)((char *)(p) + (o)))

extern "C" {
extern u8 func_088D6A1C(UnkObj_A *, u8);
u8 func_09AAD280_game_task(Unk09A652A0 *p);
}

u8 func_09AAD280_game_task(Unk09A652A0 *p) {
    if (func_088D6A1C(p, 0xC2) == 1) {
        switch (p->unk694) {
        case 0x59:
        case 0x58:
        case 0x55:
        case 0x54:
            break;
        default:
            p->unk69C = 2.0f;
            p->unk80.unk10[0].unk4 = 2.0f * p->unk69C;
            F((char *)p, 0xD4) = 2.0f * p->unk69C;
            return 1;
        }
    }
    return 0;
}
