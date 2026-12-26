/* unit_09A91A10: 0x09A91A10-0x09A91E80, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A91A10_game_task.
 */
#include "unk_objects.h"
#include "unk_task.h"
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_camera.h"
#include "unk_quest.h"
#include "unk_ui.h"
#include "unk_game.h"

/* func_09A91A10_game_task (game_task.ovl, ULES01213) */

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62C7C *D_08A62C7C;
extern Unk08A62D90 *D_08A62D90;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A44C5C *D_09A44C5C;
extern u16 D_089ACA92;
extern u16 D_089ACA94;
extern u16 D_089ACA96;

extern void func_09AA9128_game_task(Unk09A652A0 *);
extern void func_08865A9C(Unk09A652A0 *, s32);
extern void func_09C6B460(Unk09A652A0 *, s32);
extern void func_088D5C74(Unk09A652A0 *, s32, s32, s32);
extern void func_08865A64(Unk09A652A0 *, s32);
extern void func_08865CEC(Unk09A652A0 *, s16);
extern s32 func_09C556E0(Unk09A652A0 *, s32, s32, f32 *, s32, s32);
extern s32 func_0886B064(Unk08A62C7C *);
extern void func_08813CC8(Unk089CBBE4 *);
extern char *func_0885151C(Unk089CC438 *, u16);
extern u8 func_088307BC(Unk089CBBEC *, char *);
extern void func_0886D28C(Unk08A62C7C *);
extern void func_0886A2D8(Unk08A62C7C *);
extern void func_09A64EA0_game_task(Unk08A62D90 *);
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern u8 func_08830728(Unk089CBBEC *, s8, s16, s16);

void func_09A91A10_game_task(Unk09A652A0 *t, s32 mode) {
    s32 r;
    u16 s;

    t->unk2BA = 10;
    func_09AA9128_game_task(t);
    t->unk614 &= ~2;
    t->unk614 &= ~0x200;
    t->unk552 = 0;
    func_08865A9C(t, 0x80000);
    if (t->unk1138 != 0) {
        t->unk1138 = 0;
        func_09C6B460(t, 4);
    }
    switch (t->unk1D5) {
    case 0:
        t->unk1D5++;
        if (mode != 2) {
            if (mode != 1) {
                func_088D5C74(t, 0xD2, 0, 0);
            } else {
                func_088D5C74(t, 0xD2, 0, 0x8C);
            }
        } else {
            func_088D5C74(t, 0xD1, 0, 0x8C);
            func_08865A64(t, 0x20000);
        }
        func_08865CEC(t, 0);
        func_09C556E0(t, 0x22, 0, (f32 *)&t->unk200.x, 1, 0);
        func_08865A9C(t, 2);
        func_08865A9C(t, 0x8000);
        t->unk410 &= ~8;
        if ((s32)(t->unk1E6 == D_089CC438->unk28) == 1) {
            r = (s8)func_0886B064(D_08A62C7C);
            if (r != 0) {
                t->unk1D5++;
            }
            if (t->unk113E < 99) {
                t->unk113E++;
            } else {
                t->unk113E = 99;
            }
            func_08813CC8(D_089CBBE4);
            func_088307BC(D_089CBBEC, func_0885151C(D_089CC438, D_089ACA92));
            r = (s8)r;
            if (r < 2) {
                func_0886D28C(D_08A62C7C);
            }
            if (t->unk1D5 < 2) {
                func_0886A2D8(D_08A62C7C);
                func_09A64EA0_game_task(D_08A62D90);
            } else {
                if (r == 1) {
                    func_088307BC(D_089CBBEC, func_0885151C(D_089CC438, D_089ACA94));
                }
                func_088307BC(D_089CBBEC, func_0885151C(D_089CC438, D_089ACA96));
            }
        }
        break;
    case 1:
    default:
        if (t->unk324[0] == 0xD2 && func_08864348(164.0f, &t->unk80, 0) != 0 &&
            !(func_088900C4(D_08A631A0, 1) & 0x3F)) {
            func_088D5C74(t, 0xDF, 0, 0);
        } else if (!(t->unk80.unk10[0].unk2C & 1) && t->unk324[0] == 0xDF) {
            func_088D5C74(t, 0xD2, 4, 0xA4);
        }
        if (func_0884FA5C(D_089CC438, 2) == 1) {
            t->unk1D5++;
        } else {
            if (t->unk3F4 == 300) {
                if ((s32)(t->unk1E6 == D_089CC438->unk28) == 1) {
                    s = D_089CC438->unk6AF0E;
                    if (s == 0x7C || s == 0xC5) {
                        func_08830728(D_089CBBEC, 0, 0x19, 0);
                    } else {
                        func_08830728(D_089CBBEC, 0, 7, 0);
                    }
                }
            }
            if (t->unk3F4 == 600) {
                if ((s32)(t->unk1E6 == D_089CC438->unk28) == 1) {
                    s = D_089CC438->unk6AF0E;
                    if (s == 0x7C || s == 0xC5) {
                        t->unk2A4 = 3;
                    } else {
                        t->unk2A4 = 2;
                    }
                    D_09A44C5C->unk54 |= 6;
                }
            }
        }
        break;
    case 2:
        break;
    }
}
