/* unit_09AA3638: 0x09AA3638-0x09AA39B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA3638_game_task.
 */
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A0 *D_08A631A0;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_09AAADF0_game_task(UnkObj_A *);
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern u8 func_088D6A54(UnkObj_A *, u8);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern u8 func_08830728(Unk089CBBEC *, s8, s16, s32);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern s16 func_088D72A4(UnkObj_A *, u16, s16, u8);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
void func_09AA3638_game_task(Unk09A652A0 *p, s32 mode);
}

void func_09AA3638_game_task(Unk09A652A0 *p, s32 mode) {
    u16 step;
    s32 lim;
    u8 flag;

    step = 1;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        func_09A6F4C0_game_task(p, 0, 0, 0);
        if (mode == 0) {
            step = 5;
            func_088D5C74(p, 0x1A5, 2, 0);
        } else {
            func_088D5C74(p, 0x1A9, 4, 0);
            if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
                func_09AAADF0_game_task(p);
            }
            switch (p->unk694) {
            case 0x9D:
                step = 0xC;
                break;
            case 0x9E:
                step = 0xC;
                break;
            case 0x9F:
                step = 8;
                break;
            case 0xA0:
                step = 8;
                break;
            }
        }
        if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
            if (func_0884FA5C(D_089CC438, 1) == 0) {
                lim = 0;
                if (func_088D6A1C(p, 0x8E) == 1) {
                    if ((func_088900C4(D_08A631A0, 1) & 3) == 0) {
                        lim = 1;
                    }
                }
                if (func_088D6A1C(p, 0x8F) == 1) {
                    if ((func_088900C4(D_08A631A0, 1) & 1) == 0) {
                        lim = 1;
                    }
                }
                if (func_088900C4(D_08A631A0, 1) % step <= lim) {
                    flag = 1;
                    if (func_088D6A1C(p, 0x8C) == 1 && (func_088900C4(D_08A631A0, 1) & 3) == 0) {
                        flag = 0;
                    } else if (func_088D6A1C(p, 0x8D) == 1 && (func_088900C4(D_08A631A0, 1) & 1) == 0) {
                        flag = 0;
                    } else if (p->unk1E8 == 8 && (func_088900C4(D_08A631A0, 1) & 3) == 0) {
                        flag = 0;
                    } else if (func_088D6A1C(p, 0xBA) && (func_088900C4(D_08A631A0, 1) & 1) == 0) {
                        flag = 0;
                    } else if (func_088D6A54(p, 0xC) && (func_088900C4(D_08A631A0, 1) & 3) == 0) {
                        flag = 0;
                    }
                    if (flag == 1) {
                        func_08830728(D_089CBBEC, 1, 0xE, *(s16 *)&p->unk694);
                        func_088D72A4(p, p->unk694, -1, 0);
                    }
                }
            }
        }
        p->unk3F4 = 0;
        return;
    case 1:
        break;
    }
    if (!(p->unk80.unk10[0].unk2C & 1)) {
        func_09A677F8_game_task(p, 0, 4, 0);
    }
}
