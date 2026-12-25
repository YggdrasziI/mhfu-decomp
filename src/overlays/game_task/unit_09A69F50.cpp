/* unit_09A69F50: 0x09A69F50-0x09A6A1D0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A69F50_game_task.
 */
#include "unk_stage.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;

extern u8 func_088D6A1C(UnkObj_A *, u8);
extern u8 func_088DAE98(UnkObj_A *, s32);
extern u8 func_09A6A708_game_task(UnkObj_A *);
extern void func_09A6A638_game_task(Unk09A652A0 *, s16);

void func_09A69F50_game_task(char *o) {
    s32 k;
    s16 n;

    if ((s32)(*(u16 *)(o + 0x1E6) == D_089CC438->unk28) != 0) {
        if (func_09A6A708_game_task((UnkObj_A *)o) == 1) {
            return;
        }
        k = D_09A4F060->unk0->vfunc_28()->unk3C;
        n = 0;
        if ((u32)(k - 3) < 2 && *(u16 *)(o + 0x626) == 0 && func_088D6A1C((UnkObj_A *)o, 0x7F) == 0 &&
            (u8)func_088DAE98((UnkObj_A *)o, 0x80) == 0) {
            if (k == 3) {
                if (func_088D6A1C((UnkObj_A *)o, 0x7E) == 0) {
                    if (func_088D6A1C((UnkObj_A *)o, 0x80) == 1) {
                        n = 3;
                    } else if (func_088D6A1C((UnkObj_A *)o, 0x81) == 1) {
                        n = 4;
                    } else {
                        n = 2;
                    }
                }
            } else {
                if (func_088D6A1C((UnkObj_A *)o, 0x7E) == 1) {
                    n = 1;
                } else if (func_088D6A1C((UnkObj_A *)o, 0x80) == 1) {
                    n = 4;
                } else if (func_088D6A1C((UnkObj_A *)o, 0x81) == 1) {
                    n = 6;
                } else {
                    n = 3;
                }
            }
        }
        if (func_088D6A1C((UnkObj_A *)o, 0x47) == 0) {
            if (func_088D6A1C((UnkObj_A *)o, 0x46) == 0 || (D_089CC438->unk1C & 1)) {
                n++;
            }
            if (func_088D6A1C((UnkObj_A *)o, 0x49) == 1) {
                n++;
            } else if (func_088D6A1C((UnkObj_A *)o, 0x48) == 1 && !(D_089CC438->unk1C & 1)) {
                n++;
            }
        }
        if (n > 0) {
            if ((*(s16 *)(o + 0x632) -= n) <= 0) {
                *(s16 *)(o + 0x632) = 0x2A30;
                func_09A6A638_game_task((Unk09A652A0 *)o, -0x4B);
            }
        }
    }
}

}
