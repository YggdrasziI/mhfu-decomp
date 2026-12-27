/* unit_09AA14C0: 0x09AA14C0-0x09AA18F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA14C0_game_task.
 */
#include "unk_sound.h"
#include "unk_quest.h"
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62C7C *D_08A62C7C;
extern Unk08A62D90 *D_08A62D90;

extern s32 func_088268E0(Unk089CBBEC *, char *);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern u8 func_08830728(Unk089CBBEC *, s8, s16, s16);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern s32 func_09AAA720_game_task(UnkObj_A *, u16);
extern void func_0886C218(Unk08A62C7C *, UnkObj_A *);
extern s32 func_088966C0(Unk089CBBEC *, u16);
extern void func_088862A8(Unk08A62D90 *, s32);
extern u8 func_08864408(float, UnkObj_A_80 *, s32);
extern void func_09A99ED8_game_task(Unk09A652A0 *);
extern void func_09A67778_game_task(UnkObj_A *, u16, u16, s32);

void func_09AA14C0_game_task(Unk09A652A0 *p, s32 a1) {
    u8 t;

    if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
        func_088268E0(D_089CBBEC, (char *)&p->unk64A);
    }
    p->unk2BA = 2;
    p->unk414 += 1;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk1D6 = 0;
        p->unk1D7 = 0;
        p->unk414 = 0;
        p->unk3F4 = 0;
        func_09A6F4C0_game_task((UnkObj_A *)p, 1, 0, 0);
        switch (a1) {
        case 2:
        default:
            if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
                func_08830728(D_089CBBEC, 0, 10, 0);
            }
        case 0:
        case 3:
            func_088D5C74((UnkObj_A *)p, 0x19B, -6, 0);
            break;
        case 1:
            func_088D5C74((UnkObj_A *)p, 0x1A6, -6, 0);
            break;
        }
        if ((u8)func_088D6A1C((UnkObj_A *)p, 0x8B) == 1) {
            *(s32 *)&p->unk80.unk10[0].unk4 = 0x40266666;
            *(s32 *)&p->unk80.unk10[1].unk4 = 0x40266666;
        } else {
            *(s32 *)&p->unk80.unk10[0].unk4 = 0x400CCCCD;
            *(s32 *)&p->unk80.unk10[1].unk4 = 0x400CCCCD;
        }
        break;
    case 1:
        if (p->unk80.unk10[0].unk2C & 1) {
            break;
        }
        p->unk1D5 += 1;
        switch (a1) {
        case 0:
        case 2:
        case 3:
        default:
            func_088D5C74((UnkObj_A *)p, 0x195, -4, 0x24);
            break;
        case 1:
            func_088D5C74((UnkObj_A *)p, 0x1A3, 0, 0x44);
            break;
        }
        break;
    case 2:
        if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
            if (p->unk414 >= 60 && p->unk1D6 == 0 && func_0884FA5C(D_089CC438, 1) == 0) {
                if (a1 != 2) {
                    p->unk1D6 = func_09AAA720_game_task((UnkObj_A *)p, a1);
                } else {
                    func_0886C218(D_08A62C7C, (UnkObj_A *)p);
                }
                t = p->unk1D6;
                if (t == 2 || t == 3 || (s8)t == -1) {
                    Unk08A62D90 *q = D_08A62D90;
                    q->unk2A = 0x36;
                    q->unk14 |= 0x200;
                    q->unk14 &= ~0x400;
                }
                p->unk1D6 = 1;
            }
            if (p->unk414 == 50 && a1 == 1) {
                func_088966C0(D_089CBBEC, 0xD);
            }
            if (a1 != 2 && p->unk414 == 0x34) {
                func_088862A8(D_08A62D90, 4);
            }
        }
        switch (a1) {
        case 0:
        case 2:
        case 3:
        default:
            if (func_08864408(200.0f, &p->unk80, 0) != 0) {
                p->unk1D5 += 1;
                func_088D5C74((UnkObj_A *)p, 0x19C, -4, 0);
            }
            break;
        case 1:
            if (func_08864408(294.0f, &p->unk80, 0) != 0) {
                p->unk1D5 += 1;
                func_088D5C74((UnkObj_A *)p, 0x1A7, -2, 0);
            }
            break;
        }
        break;
    case 3:
    default:
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            if (p->unk1D7 == 0) {
                func_09A67778_game_task((UnkObj_A *)p, 0, 0x1D, 2);
            } else {
                func_09A99ED8_game_task(p);
                func_09A67778_game_task((UnkObj_A *)p, 5, 9, 0);
            }
        }
        break;
    }
}
