/* unit_09D26BB8: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26BB8_em17.
 */
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {

extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC438 *D_089CC438;
extern u16 D_09CE4808[];

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2);
extern void func_09D1E2D0_em17(Unk09AC46B0 *, s32);
extern u8 func_09D1E610_em17(Unk09AC46B0 *);
extern void func_09D1E7B8_em17(Unk09AC46B0 *);

void func_09D26BB8_em17(Unk09AC46B0 *p) {
    Unk089BBB88_790 *q = (Unk089BBB88_790 *)p->unk790;
    s32 ok = 0;
    s32 idx;
    u16 k;

    p->unk4C0 = 2;
    p->unk4B6 = 2;
    idx = D_089CC438->unk6AF10;
    k = D_09CE4808[idx];
    k = (k != 0xFFFF) ? k : idx;
    switch (k) {
    case 9:
        if (p->unk4AE != 1) {
            *(s32 *)&p->unk200 = 0x467936CD;
            *(s32 *)&p->unk204 = 0x447C8000;
            *(s32 *)&p->unk208 = 0x45E1CE66;
            p->unk1F4 = 0xDA3D;
        } else {
            *(s32 *)&p->unk200 = 0x463AB39A;
            *(s32 *)&p->unk204 = 0x447C8000;
            *(s32 *)&p->unk208 = 0x4678CF33;
            p->unk1F4 = 0x8A76;
        }
        p->vfunc_88(0, 1, 0);
        break;
    case 0x16:
        switch (p->unk1D5) {
        case 0:
            p->unk1D5 += 1;
            p->unk280 = 0;
            p->unk410 &= ~2;
            func_09AC5228((UnkObj_A *)p, 0x12, 0, 0);
            func_09D1E2D0_em17(p, 3);
            q->unk18 = 0;
            p->unk248 = 20.0f;
            break;
        case 1:
            if (func_08864408(&p->unk80, 0, 90.0f)) {
                p->unk280 = 2;
                ok = func_09D1E610_em17(p);
            }
            if (ok != 0 && p->unk204 <= p->unk2CC) {
                func_09AC5228((UnkObj_A *)p, 0x13, 0, 0);
                p->unk1D5 += 1;
                p->unk280 = 0;
                p->unk204 = p->unk2CC;
                func_08812F90(D_089CBBE4, 2, (UnkObj_A *)p);
            }
            break;
        case 2:
            if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
                q->unk6 = 0x96;
                p->unk1D5 += 1;
                p->unk4C0 = 0;
                func_09D1E7B8_em17(p);
            }
            break;
        }
        if (p->unk204 < p->unk2CC) {
            p->unk204 = p->unk2CC;
        }
        break;
    default:
        p->vfunc_88(2, 1, 0);
        break;
    }
}

}
