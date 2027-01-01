/* unit_09AA2278: 0x09AA2278-0x09AA2490, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA2278_game_task.
 */
#include "unk_sound.h"
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62D90 *D_08A62D90;

extern s32 func_088268E0(Unk089CBBEC *, u16 *);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_08865A64(UnkObj_A *, s32);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern void func_088862A8(Unk08A62D90 *, s32);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern void func_08885E3C(Unk08A62D90 *, s32);
extern s16 func_088D72A4(UnkObj_A *, u16, s16, u8);
extern u8 func_08830728(Unk089CBBEC *, s8, s16, s16);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
void func_09AA2278_game_task(Unk09A652A0 *p, s32 arg1);
}

void func_09AA2278_game_task(Unk09A652A0 *p, s32 arg1) {
    if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
        func_088268E0(D_089CBBEC, (u16 *)((char *)&p->unk64A));
    }
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk3F4 = 0;
        func_09A6F4C0_game_task(p, 0, 0, 0);
        func_08865A64(p, 0x80000);
        p->unk410 &= ~8;
        func_088D5C74(p, 0x329, 2, 0);
        return;
    case 1:
        break;
    }
    if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
        if (arg1 == 0 && p->unk1D6 == 0 && func_08864348(104.0f, &p->unk80, 0)) {
            p->unk1D6 = 1;
            func_088862A8(D_08A62D90, 4);
        }
    }
    if (func_08864348(120.0f, &p->unk80, 0)) {
        if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1 && func_0884FA5C(D_089CC438, 1) == 0) {
            if (arg1 == 0) {
                func_08885E3C(D_08A62D90, 0x18F9);
                func_088D72A4(p, p->unk694, -1, 0);
                func_08830728(D_089CBBEC, 0, 3, 0);
            } else {
                func_08830728(D_089CBBEC, 0, 0xD, 0);
            }
        }
    }
    if (!(p->unk80.unk10[0].unk2C & 1)) {
        func_09A677F8_game_task(p, 0, 2, 0);
    }
}
