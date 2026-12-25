/* unit_09AABBC0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AABBC0_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_game.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern void func_08865ADC(UnkObj_A *, s32, s32, s32);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09AAF0B0_lobby_task(UnkObj_A *, s32, s32, s32);
extern void func_09AAEEA8_lobby_task(UnkObj_A *, s32, s32);

void func_09AABBC0_lobby_task(UnkObj_A *p) {
    if (D_089CC438->unk28 != p->unk1E6) {
        func_09AAEEA8_lobby_task(p, 0, 0);
        return;
    }
    switch (p->unk1D5) {
    case 0:
        func_08865ADC(p, 0, 0, 0);
        p->unk3F4 = 0;
        *(u16 *)((char *)p + 0x320) = p->unk1F4 = (u16)(p->unk1F4 + 0x8000);
        func_088D5C74(p, 0x1AD, 0, 0);
        p->unk1D5 += 1;
        break;
    case 1:
    default:
        if ((p->unk80.unk10[0].unk2C & 1) == 0) {
            *(s32 *)D_09B22D70_lobby_task = 0;
            func_09AAF0B0_lobby_task(p, 0, 6, 0);
        }
        break;
    }
}
