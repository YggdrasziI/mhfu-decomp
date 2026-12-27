/* unit_088C8E5C: 0x088C8E5C-0x088C9060 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between other units.
 */

#include "unk_model.h"
#include "unk_stage.h"

/* func_088C8E5C (ULES01213) */

typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern u32 *D_089CC000;
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, unsigned char);
extern void func_08862354(char *, char *);
}

void Unk09A4F060_0::vfunc_70(UnkObj_A_50 *arg1, Unk09A4F060_0_70 *arg2, unsigned char arg3) {
    f32 su;
    f32 sv;
    f32 m[4][4] __attribute__((aligned(16)));
    f32 *p;
    f32 x, y, z;

    if (arg2->unk2 != 0) {
        su = (f32)(this->unk1C0 % arg2->unk2) / (f32)(u32)arg2->unk2;
        if (arg2->unk0 & 8) {
            su = 1.0f - su;
        }
        *D_089CC000 = (*(u32 *)&su >> 8) | 0x4A000000;
        D_089CC000++;
    }
    if (arg2->unk4 != 0) {
        sv = (f32)(this->unk1C0 % arg2->unk4) / (f32)(u32)arg2->unk4;
        if (arg2->unk0 & 8) {
            sv = 1.0f - sv;
        }
        *D_089CC000 = (*(u32 *)&sv >> 8) | 0x4B000000;
        D_089CC000++;
    }
    z = arg2->unk10.z;
    y = arg2->unk10.y;
    x = arg2->unk10.x;
    p = m[0];
    asm {
        vmidt.q E000
        sv.q C000, 0(p)
        sv.q C010, 0x10(p)
        sv.q C020, 0x20(p)
        sv.q C030, 0x30(p)
    }
    m[3][0] = x;
    m[3][1] = y;
    m[3][2] = z;
    func_08862354((char *)m, (char *)arg1->unk10);
    func_0886171C(arg1, 0, &this->unk70, arg3);
    func_08862354((char *)this->unk10, (char *)arg1->unk10);
    *D_089CC000 = 0x4A000000;
    D_089CC000++;
    *D_089CC000 = 0x4B000000;
    D_089CC000++;
}
