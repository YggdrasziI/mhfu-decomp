/* unit_09AA2F78: 0x09AA2F78-0x09AA3228, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA2F78_game_task.
 */
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern s32 func_088268E0(Unk089CBBEC *, u16 *);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A67778_game_task(UnkObj_A *, u16, u16, s32);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern u8 func_08864408(float, UnkObj_A_80 *, s32);

void func_09AA2F78_game_task(Unk09A652A0 *p, s32 a1) {
    s32 flag;
    s32 v;

    if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
        func_088268E0(D_089CBBEC, (u16 *)&p->unk64A);
    }
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 = p->unk1D5 + 1;
        p->unk1D6 = 0;
        p->unk1D7 = 0;
        func_09A6F4C0_game_task((UnkObj_A *)p, 0, 0, 0);
        if (a1 != 1) {
            func_088D5C74((UnkObj_A *)p, 0x196, 4, 0);
        } else {
            func_088D5C74((UnkObj_A *)p, 0x1A0, 4, 0);
        }
        p->unk3F4 = 0;
        return;
    case 1:
        break;
    }
    if (!(p->unk80.unk10[0].unk2C & 1)) {
        if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
            if (a1 == 0) {
                func_09A67778_game_task((UnkObj_A *)p, 0, 0x75, 0);
            } else {
                func_09A67778_game_task((UnkObj_A *)p, 0, 0x71, 0);
            }
        } else {
            func_09A677F8_game_task((UnkObj_A *)p, 0, 4, 0);
        }
    } else if (a1 == 1) {
        if ((u8)func_088D6A1C((UnkObj_A *)p, 0xAE) == 1) {
            if ((u8)func_08864348(62.0f, &p->unk80, 0) != 0 && p->unk1D6 < 4) {
                p->unk1D6 = p->unk1D6 + 1;
                p->unk1D7 = 1;
                func_088D5C74((UnkObj_A *)p, 0x1A0, 4, 0x34);
            }
        }
        if ((u8)func_08864408(38.0f, &p->unk80, 0) != 0 && (u8)func_08864408(180.0f, &p->unk80, 0) == 0) {
            flag = 1;
        } else {
            flag = 0;
        }
        if ((u8)flag && (u8)func_088D6A1C((UnkObj_A *)p, 0xAD) == 1) {
            v = 0x40666666;
            *(s32 *)&p->unk80.unk10[0].unk4 = v;
            *(s32 *)&p->unk80.unk10[1].unk4 = v;
        } else {
            v = 0x40000000;
            *(s32 *)&p->unk80.unk10[0].unk4 = v;
            *(s32 *)&p->unk80.unk10[1].unk4 = v;
        }
    } else {
        if ((u8)func_088D6A1C((UnkObj_A *)p, 0xAD) == 1) {
            v = 0x4059999A;
            *(s32 *)&p->unk80.unk10[0].unk4 = v;
            *(s32 *)&p->unk80.unk10[1].unk4 = v;
        } else {
            v = 0x40000000;
            *(s32 *)&p->unk80.unk10[0].unk4 = v;
            *(s32 *)&p->unk80.unk10[1].unk4 = v;
        }
    }
}
