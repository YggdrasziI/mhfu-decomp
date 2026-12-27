/* unit_08865934: 0x08865934-0x08865A24 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 *
 * C++: the code only matches when compiled as C++.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
extern "C" {

extern Unk089CC438 *D_089CC438;
extern void func_08865A64(UnkObj_A *, s32);
extern void func_08865A9C(UnkObj_A *, u32);
extern s32 func_08865C88(UnkObj_A *, s32);

void func_08865934(UnkObj_A *arg0) {
    s32 temp_v1;
    u8 temp_v0;

    if (arg0->unk33C == 0) {
        if (func_08865C88(arg0, 0x400001) != 0) {
            arg0->unk45C = (u16) (arg0->unk45C + 2);
        } else {
            arg0->unk45C = 0U;
        }
        temp_v1 = arg0->unk3F4 + 2;
        arg0->unk3F4 = temp_v1;
        if (temp_v1 >= 0x186A0) {
            arg0->unk3F4 = 0x2710;
        }
        temp_v0 = arg0->unk276;
        if (temp_v0 != 0) {
            arg0->unk276 = (u8) (temp_v0 - 1);
        }
        arg0->vfunc_3C();
    }
    if (((bool) (D_089CC438->unk6AF14 & 1) == 0)) {
        func_08865A9C(arg0, 0x800U);
        if (func_08865C88(arg0, 1) != 0) {
            func_08865A64(arg0, 0x2000);
        } else {
            func_08865A9C(arg0, 0x2000U);
        }
    }
}

}
