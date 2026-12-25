/* unit_09AAB5C0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAB5C0_lobby_task.
 */
#include "unk_ui.h"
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
extern Unk089CBBEC *D_089CBBEC;
extern s32 func_088268E0(Unk089CBBEC *, char *);
extern void func_08865ADC(UnkObj_A *, s32, s32, s32);
extern void func_08865CEC(UnkObj_A *, s16);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09AAEE70_lobby_task(UnkObj_A *, s32, s32, s32);
extern void func_09AAF0B0_lobby_task(UnkObj_A *, s32, s32, s32);

void func_09AAB5C0_lobby_task(UnkObj_A *p) {
    *(s32 *)((char *)p + 0x614) |= 8;
    if (p->unk1E6 == D_089CC438->unk28) {
        func_088268E0(D_089CBBEC, (char *)p + 0x64A);
    }
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        func_08865ADC((UnkObj_A *)p, 0, 0, 0);
        func_08865CEC((UnkObj_A *)p, 0);
        if (p->unk324 != 1) {
            func_088D5C74((UnkObj_A *)p, 1, 6, 0);
        }
        *(u8 *)((char *)p + 0x5C8) = 0;
        p->unk414 = 0;
        break;
    case 1:
    default:
        if (++p->unk414 > 0x96 || *(u8 *)((char *)p + 0x5C8) != 0) {
            if (*(u8 *)((char *)p + 0x5C8) == 1) {
                func_09AAEE70_lobby_task((UnkObj_A *)p, 0, 8, 0);
            } else {
                func_09AAF0B0_lobby_task((UnkObj_A *)p, 0, 2, 0);
            }
        }
        break;
    }
}
