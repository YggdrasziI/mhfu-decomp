/* unit_0884E998: 0x0884E998-0x0884EA1C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_queue.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern void func_0884EA1C(Unk089CC434 *, s32, s32, u32);
extern void func_0884EC3C(Unk089CC434 *, u32);

void func_0884E998(Unk089CC434 *arg0, Unk089CC434_4 *arg1) {
    s32 temp_a3;
    s32 temp_s0;
    u32 temp_s3;

    temp_a3 = arg1->unkC;
    temp_s0 = arg1->unk4 + temp_a3;
    temp_s3 = temp_a3 + (arg0->unk2AC0[arg1->unk2] << 0xB);
    if (arg1->unk19 != 0) {
        func_0884EC3C(arg0, temp_s3 >> 0xB);
    }
    func_0884EA1C(arg0, temp_s0, arg1->unk8, temp_s3);
}
