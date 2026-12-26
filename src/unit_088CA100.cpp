/* unit_088CA100: 0x088CA100-0x088CA2D8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_model.h"
#include "unk_stage.h"
#include "unk_main.h"
#include "unk_game.h"

/* func_088CA100: vtable method of D_089BACDC (ULES01213). */

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern u8 func_088567B4(Unk089CC438 *);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_08862D34(UnkObj_A_50 *, u16, u8);
extern void func_08862800(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_088629DC(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_08862BB8(UnkObj_A_50 *, u16, u8);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, u8);
}

void Unk09A4F060_0::vfunc_94(UnkObj_A_50 *arg1, Unk09A4F060_0_94 *b, unsigned char arg3) {
    u8 lo;

    if (func_088567B4(D_089CC438) == 0) {
        switch (b->unk2) {
        case 0:
            if (--b->unk4 < 0) {
                b->unk4 = func_088900C4(D_08A631A0, 1) % 60 + 30;
                b->unk2++;
            }
            break;
        case 1:
            lo = b->unk0;
            b->unk3 = lo + func_088900C4(D_08A631A0, 1) % (b->unk1 - lo);
            if (--b->unk4 < 0) {
                b->unk2++;
            }
            break;
        case 2:
            if (b->unk3 > 0xFB) {
                b->unk4 = func_088900C4(D_08A631A0, 1) % 180 + 180;
                b->unk3 = 0xFF;
                b->unk2 = 0;
            } else {
                b->unk3 += 4;
            }
            break;
        }
    }
    func_08862D34((UnkObj_A_50 *)arg1, (u8)arg3, 2);
    func_08862800((UnkObj_A_50 *)arg1, (u8)arg3, 0xFF, 0xFF, 0xFF);
    func_088629DC((UnkObj_A_50 *)arg1, (u8)arg3, 0xFF, 0xFF, 0xFF);
    func_08862BB8((UnkObj_A_50 *)arg1, (u8)arg3, b->unk3);
    func_0886171C((UnkObj_A_50 *)arg1, 0, &this->unk70, arg3);
}
