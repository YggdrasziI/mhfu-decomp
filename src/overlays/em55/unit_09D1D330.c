/* unit_09D1D330: module em55 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D330_em55.
 * Step state machine on the byte at +0x1D5. Offsets are raw.
 */
#include "unk_camera.h"
#include "unk_quest.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk08A62C7C *D_08A62C7C;
extern Unk089CBBE4 *D_089CBBE4;

void func_09AC92B0(Unk09AC46B0 *o, s32 a, s32 b);
void func_09AC5228(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
void func_0886AB7C(Unk08A62C7C *, UnkObj_A *o);
void func_08813B34(Unk089CBBE4 *);
void func_09D1AD68_em55(UnkObj_A *o);
void func_09D1AE80_em55(UnkObj_A *o);
void func_09D1AF20_em55(UnkObj_A *o);
void func_09D1B0F0_em55(Unk09AC46B0 *o);

void func_09D1D330_em55(UnkObj_A *o)
{
    o->unk2BA = 5;
    func_09AC92B0((Unk09AC46B0 *)o, 0, 0);
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        func_09AC5228(o, 0x19, 0, 0);
        o->unk414 = 0;
        o->unk410 &= ~2;
        o->unk280 = 1;
        func_0886AB7C(D_08A62C7C, o);
        func_08813B34(D_089CBBE4);
        break;
    case 1:
        if ((u8) ((o->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            break;
        }
        o->unk1D5 += 1;
        func_09AC5228(o, 0x3B, 0, 200);
        break;
    case 2:
        if ((u8) ((o->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            break;
        }
        o->unk1D5 += 1;
        o->unk280 = 3;
        func_09D1AD68_em55(o);
        o->unk410 &= ~1;
        break;
    case 3:
        func_09D1AE80_em55(o);
        break;
    case 99:
        o->unk1D5 += 1;
        func_09D1AF20_em55(o);
        o->unk2E4 = 0x3415;
        func_09D1B0F0_em55((Unk09AC46B0 *)o);
        break;
    }
}
