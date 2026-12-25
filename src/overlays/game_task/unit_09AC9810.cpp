/* unit_09AC9810: 0x09AC9810-0x09AC9A20, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC9810_game_task.
 */
#include "unk_player.h"
#include "unk_game.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk089CC438 *D_089CC438;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern s32 func_09AC92B0_game_task(Unk09AC46B0 *p, u8 mode, s16 t);
extern void func_09ABAEF0_game_task(UnkObj_A *self);
s32 func_09AC9810_game_task(Unk09AC46B0 *p);
}

s32 func_09AC9810_game_task(Unk09AC46B0 *p) {
    s32 i;
    Unk088CE05C *e;

    if (p->unk4B9 == 1 && p->unk6DB != 0) {
        if (p->unk503 == 0 && p->unk4BE > 900) {
            p->unk4BE = 900;
        }
        if (--p->unk4BE <= 0) {
            if (p->unk280 == 2 && p->unk1E8 != 0x50) {
                p->unk4BE = 0;
            } else {
                func_09AC92B0_game_task(p, 0, 0);
                switch (p->unk1E8) {
                case 0x1B:
                case 0x1C:
                case 0x1F:
                case 0x21:
                case 0x30:
                case 0x56:
                case 0x33:
                case 0x54:
                case 0x34:
                case 0x55:
                case 0x35:
                case 0x59:
                case 0x43:
                case 0x57:
                case 0x44:
                    i = 0;
                    do {
                        e = func_088DCEBC(D_09A4F0C4, i);
                        if (e != 0 && (s32)(D_089CC438->unk30[(u8)i].unk0 != 0) != 0 &&
                            p->unk29A == e->unk29A) {
                            break;
                        }
                        i++;
                    } while (i < 4);
                    if (i >= 4) {
                        func_09ABAEF0_game_task(p);
                        p->unk4B5 = 1;
                    }
                    break;
                }
                return 1;
            }
        }
    }
    return 0;
}
