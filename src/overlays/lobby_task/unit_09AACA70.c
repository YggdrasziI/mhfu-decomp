/* unit_09AACA70: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AACA70_lobby_task.
 */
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
extern void func_08865ADC(UnkObj_A *, s32, s32, s32);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09AAEE70_lobby_task(UnkObj_A *, s32, s32, s32);
extern void func_09AAEEA8_lobby_task(UnkObj_A *, s32, s32);
extern void func_09AAF628_lobby_task(UnkObj_A *, s32);

void func_09AACA70_lobby_task(UnkObj_A *p, s32 mode) {
    if ((s32)(p->unk1E6 == D_089CC438->unk28) == 0) {
        func_09AAEEA8_lobby_task((UnkObj_A *)p, 0, 0);
        return;
    }
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        func_08865ADC((UnkObj_A *)p, 0, 0, 0);
        *(s32 *)((char *)p + 0x3F4) = 0;
        if (p->unk324 != 0x1AB) {
            func_088D5C74((UnkObj_A *)p, 0x1AB, 0, 0);
        }
        p->unk414 = 0x168;
        break;
    case 1:
    default:
        if (mode == 0x1C) {
            if (p->unk414 > 0x3C) {
                func_09AAF628_lobby_task((UnkObj_A *)p, 3);
            } else {
                func_09AAF628_lobby_task((UnkObj_A *)p, 0);
            }
        } else {
            func_09AAF628_lobby_task((UnkObj_A *)p, 0);
            break;
        }
        if (--p->unk414 <= 0) {
            func_09AAEE70_lobby_task((UnkObj_A *)p, 0, 0xB, 0);
        }
        break;
    }
}
