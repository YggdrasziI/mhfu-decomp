/* unit_09AACB98: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AACB98_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_camera.h"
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
extern Unk089CBBE4 *D_089CBBE4;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_08813388(Unk089CBBE4 *, s32);
extern void func_09AAF0B0_lobby_task(UnkObj_A *, s32, s32, s32);
extern void func_09AAEEA8_lobby_task(UnkObj_A *, s32, s32);

void func_09AACB98_lobby_task(UnkObj_A *p) {
    if ((s32)(p->unk1E6 == D_089CC438->unk28) == 0) {
        func_09AAEEA8_lobby_task(p, 0, 0);
        return;
    }
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        func_088D5C74(p, 0x25C, 0, 0);
        break;
    case 1:
        if ((p->unk80.unk10[0].unk2C & 1) == 0) {
            p->unk1D5 += 1;
            func_088D5C74(p, 0x32A, 4, 0x2C);
        }
        break;
    case 2:
        if ((p->unk80.unk10[0].unk2C & 1) == 0) {
            p->unk1D5 += 1;
            func_088D5C74(p, 0xD8, 6, 0x24);
        }
        break;
    case 3:
    default:
        if ((p->unk80.unk10[0].unk2C & 1) == 0) {
            func_09AAF0B0_lobby_task(p, 0, 8, 0);
            func_08813388(D_089CBBE4, 0);
            D_09B22D70_lobby_task->unk8 = 0;
            *(s32 *)D_09B22D70_lobby_task = 0;
        }
        break;
    }
}
