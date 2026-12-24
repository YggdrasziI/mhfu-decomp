/* unit_09AB2C98: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB2C98_lobby_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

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
extern s16 func_08831FF8(char *, UnkObj_A *, u16, s32, u8, s32);
extern void func_088D8900(UnkObj_A *);
extern void func_08885E3C(char *, s16);
extern u8 func_08830728(char *, s8, s16, s32);

/* Two animations; gives the item +0x692 at frame 120, then goes back to idle. */
void func_09AB2C98_lobby_task(char *o) {
    *(u16 *)(o + 0x2BA) = 2;
    *(u16 *)(o + 0x35E) = 2;
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u8 *)(o + 0x1D6) = 0;
        *(u8 *)(o + 0x1D7) = 0;
        *(u16 *)(o + 0x472) = 0;
        *(s32 *)(o + 0x3F4) = 0;
        func_08865ADC((UnkObj_A *)o, 0, 0, 0);
        func_08865A64((UnkObj_A *)o, 0x80000);
        *(s32 *)(o + 0x410) &= ~8;
        func_088D5C74((UnkObj_A *)o, 0x70F, 2, 0);
        break;
    case 1:
        if (func_08864348(o + 0x80, 0, 118.0f)) {
            *(u8 *)(o + 0x1D5) += 1;
            func_088D5C74((UnkObj_A *)o, 0x710, 2, 0);
        }
        break;
    case 2:
    default:
        if (func_08864348(o + 0x80, 0, 120.0f)) {
            func_08830728(D_089CBBEC, 1, 0xB, *(s16 *)(o + 0x692));
            func_08885E3C(D_08A62D90, 0x18F6);
            D_089CC438->unk4A0.unk69D98.unk7 -= 1;
            if (func_08831FF8(D_089CBBEC, (UnkObj_A *)o, *(u16 *)(o + 0x692), *(s16 *)(o + 0x64A), 0, 1) == 3) {
                func_08830728(D_089CBBEC, 1, 3, *(s16 *)(o + 0x692));
            }
            func_088D8900((UnkObj_A *)o);
        }
        if ((*(u16 *)(o + 0xBC) & 1) == 0) {
            D_09B22D70_lobby_task->unk0 = 0;
            func_09AAF0B0_lobby_task((UnkObj_A *)o, 0, 2, 0);
        }
        break;
    }
}
