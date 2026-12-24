/* unit_08881458: 0x08881458-0x088816AC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_sound.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;

extern Unk08A62D94 *D_08A62D94;
extern void func_08881438(Unk08A62D8C *, s32);
extern u16 func_0888670C(Unk08A62D94 *, s32);
extern void func_0888664C(Unk08A62D94 *, s32);
extern s32 func_088816AC(Unk08A62D8C *, s32, s32);
extern void func_088817E8(Unk08A62D8C *, s32, s32);
extern void func_0888291C(Unk08A62D8C *, s32);

s32 func_08881458(Unk08A62D8C *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 ids[3];
    u16 *out;
    s32 i;
    s32 j;

    out = (u16 *)(&arg0->unk8B54);
    if ((u32)(arg2 - 0x19BE) < 2) {
        func_088817E8(arg0, 0x14, 0);
        arg4 = 0xFFFF;
    }
    ids[0] = arg2;
    ids[1] = arg3;
    ids[2] = arg4;
    arg0->unk562434 = 0;
    for (j = 0; j < 3; j++) {
        if (ids[arg0->unk562434] != 0xFFFF) {
            arg0->unk562434 += 1;
        }
    }
    if (arg0->unk562434 == 0) {
        arg0->unk562434 = 3;
    }
    for (i = 0; i < arg0->unk562434; i++) {
        func_08881438(arg0, i);
        if (ids[i] != func_0888670C(D_08A62D94, arg1 + i)) {
            func_0888664C(D_08A62D94, arg1 + i);
        }
        if (arg0->unk8B94 == 0) {
            out[i + 3] = arg1 + i;
            out[i] = ids[i];
            if (ids[i] != 0xFFFF) {
                func_088817E8(arg0, arg1 + i, func_088816AC(arg0, arg1 + i, ids[i]));
            }
        }
    }
    *(u8 *)((char *)out + 0xC) = arg5;
    if (arg0->unk8B94 == 0) {
        arg0->unk8B94 = 6;
        if (arg1 == 0x12) {
            func_0888291C(arg0, 2);
        } else if (arg1 == 0x13) {
            func_0888291C(arg0, 3);
        } else if (arg1 == 0x14) {
            func_0888291C(arg0, 4);
        }
        return 1;
    }
    return 0;
}
