/* unit_08865648: 0x08865648-0x0886574C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 *
 * C++: virtual call through the object's vtable.
 * The byte array at 0xBE is indexed with a signed multiply (s32)i * 64:
 * with the unsigned counter the compiler steps it as a pointer.
 */
#include "unk_model.h"
#include "unk_objects.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {

extern s32 func_08865C88(UnkObj_A *, s32);
extern void func_088652DC(UnkObj_A *);
extern void func_08863B70(UnkObj_A_80 *, void *, char *);
extern void func_0885F9A0(UnkObj_A_80_110 *, char *, s32, s32);
extern s32 func_088637C4(UnkObj_A_80 *);

static inline void vadd_t(float *src, float *dst) {
    asm {
        lv.q C000, 0(dst)
        lv.q C010, 0(src)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

void func_08865648(UnkObj_A *arg0) {
    Vec v;
    u32 i;

    if (func_08865C88(arg0, 0x20000) == 0) {
        func_088652DC(arg0);
        func_08863B70(&arg0->unk80, &v, (char *)arg0->unk10);
        vadd_t(&v.x, &arg0->unk200.x);
    }
    for (i = 0; i < arg0->unk80.unk122; i++) {
        if (arg0->unk80.unk10[(s32)i].unk2E == 0 && arg0->unk80.unk128[i] != 0 &&
            arg0->vfunc_20(arg0->unk80.unk138[i]) != 0) {
            func_0885F9A0(arg0->unk80.unk110[0],
                          arg0->vfunc_20(arg0->unk80.unk138[i]), i, 1);
        }
    }
    func_088637C4(&arg0->unk80);
}

}
