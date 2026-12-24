/* unit_088823B0: 0x088823B0-0x088825FC (ULES01213)
 *
 * C++: virtual call.
 */
#include "unk_sound.h"

typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef struct V34 { virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24(); virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34(u16, s32, s32, s32, s32, s32); } V34;

extern "C" {

extern Unk08A62D84 *D_08A62D84;
extern V34 *D_089CC434;
extern s32 func_0887FDAC(Unk08A62D84 *, s32);
extern s32 func_0887FDC4(Unk08A62D84 *, s32);
extern s32 func_0887FDDC(Unk08A62D84 *, s32);
extern void func_0887FCBC(Unk08A62D84 *, s32, u16);
extern void func_0887FCD4(Unk08A62D84 *, s32, u16);
extern void func_0887FCEC(Unk08A62D84 *, s32, u16);
extern s32 func_0887FFE0(Unk08A62D84 *, s32);
extern void func_08881824(Unk08A62D8C *);

void func_088823B0(Unk08A62D8C *arg0) {
    Unk08A62D8C_8B64 *base;
    s32 i;
    s32 v;

    base = &arg0->unk8B64;
    i = base->unk2C;
    switch (arg0->unk8B98) {
    case 0:
        if (base->unk0[i] != 0xFFFF) {
            D_089CC434->vfunc_34(base->unk0[i], func_0887FDAC(D_08A62D84, base->unk18[i]), -1, 0, 0, 1);
        }
        if (base->unk10[i] != 0xFFFF) {
            D_089CC434->vfunc_34(base->unk10[i], func_0887FDC4(D_08A62D84, base->unk18[i]), -1, 0, 0, 1);
        }
        (arg0->unk8B98)++;
        break;
    case 1:
        if (base->unk0[i] != 0xFFFF) {
            func_0887FCBC(D_08A62D84, base->unk18[i], base->unk0[i]);
        }
        if (base->unk10[i] != 0xFFFF) {
            func_0887FCD4(D_08A62D84, base->unk18[i], base->unk10[i]);
        }
        v = func_0887FFE0(D_08A62D84, func_0887FDAC(D_08A62D84, base->unk18[i]));
        if (base->unk8[i] != 0xFFFF) {
            D_089CC434->vfunc_34(base->unk8[i], func_0887FDDC(D_08A62D84, base->unk18[i]), v, 0, 0, 1);
        }
        (arg0->unk8B98)++;
        break;
    case 2:
        if (base->unk8[i] != 0xFFFF) {
            func_0887FCEC(D_08A62D84, base->unk18[i], base->unk8[i]);
        }
        func_08881824(arg0);
        break;
    }
}

}
