/* unit_09D219C8: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D219C8_em20.
 */
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef float f32;

extern "C" {
extern Unk089CBBE4 *D_089CBBE4;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2);
extern void func_09D1C5D0_em20(Unk09AC46B0 *);
extern void func_09D22140_em20(Unk089BBA8C *, u8);
extern u8 func_09D22340_em20(Unk089BBA8C *);
extern void func_09D2C668_em20(Unk09AC46B0 *);
void func_09D219C8_em20(Unk089BBA8C *p);
}

void func_09D219C8_em20(Unk089BBA8C *p) {
    Unk089BBA8C_790 *q = &p->unk790;
    s32 r = 0;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        ((char *)p)[0x280] = 0;
        p->unk410 &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x54, 0, 0);
        func_09D22140_em20(p, 0xC);
        q->unk48 = 0;
        break;
    case 1:
        if (func_08864408(&p->unk80, 0, 36.0f)) {
            ((char *)p)[0x280] = 2;
            r = func_09D22340_em20(p);
        }
        if (r != 0) {
            if (p->unk204 <= p->unk2CC) {
                p->unk1D5 += 1;
                ((char *)p)[0x280] = 0;
                p->unk204 = p->unk2CC;
                func_09D2C668_em20(p);
                func_08812F90(D_089CBBE4, 2, (UnkObj_A *)p);
            }
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1C5D0_em20(p);
        }
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}
