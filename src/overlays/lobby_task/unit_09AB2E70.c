/* unit_09AB2E70: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB2E70_lobby_task.
 */
#include "unk_game.h"
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Menu {
    s32 unk0; /* 0x0 */
    s32 unk4;
    u8 unk8; /* 0x8 */
} Menu;

extern Unk089CC438 *D_089CC438;
extern char *D_089CBBEC;
extern char *D_08A62D90;
extern Menu *D_09B22D70_lobby_task;
extern void func_08865ADC(UnkObj_A *, s32, s32, s32);
extern void func_08865A64(UnkObj_A *, s32);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09AAF0B0_lobby_task(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(char *, s32, f32);
extern void func_08885E3C(char *, s16);
extern u8 func_08830728(char *, s8, s16, s16);

/* Plays the animation 0x711; message at frame 120, then goes back to idle. */
void func_09AB2E70_lobby_task(UnkObj_A *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        *(s32 *)((char *)o + 0x3F4) = 0;
        func_08865ADC(o, 0, 0, 0);
        func_08865A64(o, 0x80000);
        o->unk410 &= ~8;
        func_088D5C74(o, 0x711, 2, 0);
        break;
    case 1:
    default:
        if (func_08864348(o->unk80, 0, 120.0f)) {
            if (*(u16 *)((char *)o + 0x690) == 0) {
                func_08885E3C(D_08A62D90, 0x18F9);
                D_089CC438->unk4A0.unk69D98.unk7 -= 1;
                func_08830728(D_089CBBEC, 0, 3, 0);
            } else {
                func_08830728(D_089CBBEC, 0, 0xD, 0);
            }
        }
        if ((o->unkBC & 1) == 0) {
            D_09B22D70_lobby_task->unk0 = 0;
            func_09AAF0B0_lobby_task(o, 0, 2, 0);
        }
        break;
    }
}
