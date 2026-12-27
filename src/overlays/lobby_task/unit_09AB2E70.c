/* unit_09AB2E70: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB2E70_lobby_task.
 */
#include "unk_sound.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62D90 *D_08A62D90;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern void func_08865ADC(Unk088CE05C *, s32, s32, s32);
extern void func_08865A64(Unk088CE05C *, s32);
extern void func_088D5C74(Unk088CE05C *, s32, s32, s32);
extern void func_09AAF0B0_lobby_task(Unk088CE05C *, s32, s32, s32);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_08885E3C(Unk08A62D90 *, s32);
extern u8 func_08830728(Unk089CBBEC *, s8, s16, s16);

/* Plays the animation 0x711; message at frame 120, then goes back to idle. */
void func_09AB2E70_lobby_task(Unk088CE05C *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk3F4 = 0;
        func_08865ADC(o, 0, 0, 0);
        func_08865A64(o, 0x80000);
        o->unk410 &= ~8;
        func_088D5C74(o, 0x711, 2, 0);
        break;
    case 1:
    default:
        if (func_08864348(&o->unk80, 0, 120.0f)) {
            if (o->unk690 == 0) {
                func_08885E3C(D_08A62D90, 0x18F9);
                D_089CC438->unk4A0.unk69D98.unk7 -= 1;
                func_08830728(D_089CBBEC, 0, 3, 0);
            } else {
                func_08830728(D_089CBBEC, 0, 0xD, 0);
            }
        }
        if ((o->unk80.unk10[0].unk2C & 1) == 0) {
            D_09B22D70_lobby_task->unk0 = 0;
            func_09AAF0B0_lobby_task(o, 0, 2, 0);
        }
        break;
    }
}
