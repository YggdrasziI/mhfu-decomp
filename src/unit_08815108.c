/* unit_08815108: 0x08815108-0x08815260 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_camera.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;
#pragma optimize_for_size off
typedef float f32;

extern u8 func_088DA324(UnkObj_A *, UnkObj_A *);
extern u8 func_08815260(Unk089CBBE4 *arg0, f32 *p, f32 *q);

s32 func_08815108(Unk089CBBE4 *arg0, Unk089CBBE4_A90 *arg1, s32 arg2) {
    Unk089CBBE4_A90_18 *e;
    s32 n;
    Unk088CE05C *b;
    f32 d[3];
    f32 r;

    if (arg1->unk6 & 0x80) {
        if (func_088DA324((UnkObj_A *)arg0->unkA84, (UnkObj_A *)arg0->unkA84) == 0) {
            return 2;
        }
    }
    e = arg1->unk18;
    for (n = arg1->unk5; n > 0; n--, e++) {
        if (e->unk2C & (u8)arg2) {
            continue;
        }
        b = arg0->unkA84;
        d[0] = b->unk200.x - e->unk20[0];
        d[1] = b->unk200.y - e->unk20[1];
        d[2] = b->unk200.z - e->unk20[2];
        {
        f32 *pr = &r;
        f32 *pa = e->unk30;
        f32 *pb = d;
        asm {
            lv.s S000, 0x0(pa)
            lv.s S001, 0x4(pa)
            lv.s S002, 0x8(pa)
            lv.s S010, 0x0(pb)
            lv.s S011, 0x4(pb)
            lv.s S012, 0x8(pb)
            vdot.t S100, C000, C010
            sv.s S100, 0x0(pr)
        }
        }
        if (r < 0.0f) {
            continue;
        }
        if (r > e->unk3C) {
            continue;
        }
        if (func_08815260(arg0, e->unk0, (f32 *)&b->unk200.x) == 0) {
            return 0;
        }
    }
    return 2;
}
