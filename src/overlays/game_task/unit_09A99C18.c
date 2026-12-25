/* unit_09A99C18: 0x09A99C18-0x09A99ED8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A99C18_game_task.
 */
#include "unk_main.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern void func_09A99ED8_game_task(Unk09A652A0 *);
extern u16 func_09A99FD0_game_task(Unk09A652A0 *);
extern void func_09AAADD0_game_task(Unk09A652A0 *);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern u8 func_088D6A54(UnkObj_A *, u8);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);

void func_09A99C18_game_task(Unk09A652A0 *p) {
    p->unk35E = 3;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 = p->unk1D5 + 1;
        func_09A99ED8_game_task(p);
        if (p->unk324 != 0x33) {
            func_088D5C74((UnkObj_A *)p, 0x33, 4, 0);
        }
        p->unk552 = 0x3C;
        if (p->unk5EF < 7) {
            p->unk5EF = p->unk5EF + 1;
            if (!func_088D6A54((UnkObj_A *)p, 0xE) && p->unk5EF >= 4 &&
                (func_088900C4(D_08A631A0, 1) & 1)) {
                p->unk5EF = 7;
                func_09AAADD0_game_task(p);
            }
        } else {
            p->unk5EF = 7;
            func_09AAADD0_game_task(p);
        }
        p->unk414 = 0x3C;
        p->unk1149 = 0;
        break;
    case 1:
        func_09A99ED8_game_task(p);
        if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
            if (func_09A99FD0_game_task(p) == 0xFFFF) {
                p->unk1D5 = p->unk1D5 + 1;
                func_088D5C74((UnkObj_A *)p, 0x36, 4, 0);
                p->unk1149 = 1;
            } else if (p->unk552 == 0) {
                func_09A67778_game_task((UnkObj_A *)p, 5, 0, 0);
                p->unk1149 = 2;
            }
        } else {
            s8 f = p->unk1149;
            if (f == 1) {
                p->unk1D5 = p->unk1D5 + 1;
                func_088D5C74((UnkObj_A *)p, 0x36, 4, 0);
            } else if (f == 2) {
                func_09A67778_game_task((UnkObj_A *)p, 5, 0, 0);
            }
        }
        break;
    case 2:
        if (func_08864348(114.0f, &p->unk80, 0) != 0) {
            p->unk1D5 = p->unk1D5 + 1;
            p->unk1138 = 0;
        } else {
            func_09A99ED8_game_task(p);
        }
        break;
    case 3:
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            p->unk1D5 = p->unk1D5 + 1;
            func_088D5C74((UnkObj_A *)p, 1, -6, 0);
            if ((s32)(p->unk1E6 == D_089CC438->unk28) == 0) {
                p->unk1D5 = p->unk1D5 + 1;
            }
        }
        break;
    case 5:
        break;
    case 4:
    default:
        if (p->unk552 == 0) {
            func_09A677F8_game_task((UnkObj_A *)p, 0, 2, 0);
        }
        break;
    }
}
