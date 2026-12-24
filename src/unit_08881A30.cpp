/* unit_08881A30: 0x08881A30-0x08881CE0 (ULES01213)
 *
 * func_08881A30: three-step sequence on the sub-state word at +0x8B98,
 * using the u16 ids at +0x8B2C..+0x8B30 and the s16 index at +0x8B32.
 *
 * C++: virtual call 0x34 on D_089CC434.
 */
#include "unk_files.h"
#include "unk_sound.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;

typedef struct V34 { virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24(); virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34(s32, s32, s32, s32, s32, s32); } V34;

extern "C" {

extern V34 *D_089CC434;
extern Unk08A62D84 *D_08A62D84;
extern Unk09A4F0D0 *D_09A4F0D0;

extern s32 func_0887FDAC(Unk08A62D84 *, s32);
extern s32 func_0887FDC4(Unk08A62D84 *, s32);
extern s32 func_0887FDDC(Unk08A62D84 *, s32);
extern s32 func_0887FFE0(Unk08A62D84 *, s32);
extern void func_0887FCBC(Unk08A62D84 *, s32, u16);
extern void func_0887FCD4(Unk08A62D84 *, s32, u16);
extern void func_0887FCEC(Unk08A62D84 *, s32, u16);
extern s32 func_088DE014(Unk09A4F0D0 *, u16);
extern s32 func_088DDD9C(Unk09A4F0D0 *, s32, s32, s32);
extern void func_08881824(Unk08A62D8C *);

void func_08881A30(Unk08A62D8C *arg0) {
    Unk08A62D8C_8B2C *p = &arg0->unk8B2C;
    s32 r;
    s32 x;

    switch (arg0->unk8B98) {
    case 0:
        if (p->unk0 != 0xFFFF) {
            r = func_088DE014(D_09A4F0D0, p->unk0);
            if (r == -1) {
                D_089CC434->vfunc_34(p->unk0, func_0887FDAC(D_08A62D84, p->unk6), -1, 0, 0, 1);
            } else {
                func_088DDD9C(D_09A4F0D0, func_0887FDAC(D_08A62D84, p->unk6), r, -1);
            }
        }
        if (p->unk4 != 0xFFFF) {
            D_089CC434->vfunc_34(p->unk4, func_0887FDC4(D_08A62D84, p->unk6), -1, 0, 0, 1);
        }
        (arg0->unk8B98)++;
        break;
    case 1:
        if (p->unk0 != 0xFFFF) {
            func_0887FCBC(D_08A62D84, p->unk6, p->unk0);
        }
        if (p->unk4 != 0xFFFF) {
            func_0887FCD4(D_08A62D84, p->unk6, p->unk4);
        }
        if (p->unk2 != 0xFFFF) {
            x = func_0887FFE0(D_08A62D84, func_0887FDAC(D_08A62D84, p->unk6));
            r = func_088DE014(D_09A4F0D0, p->unk2);
            if (r == -1) {
                D_089CC434->vfunc_34(p->unk2, func_0887FDDC(D_08A62D84, p->unk6), x, 0, 0, 1);
            } else {
                func_088DDD9C(D_09A4F0D0, func_0887FDDC(D_08A62D84, p->unk6), r, x);
            }
        }
        (arg0->unk8B98)++;
        break;
    case 2:
        if (p->unk2 != 0xFFFF) {
            func_0887FCEC(D_08A62D84, p->unk6, p->unk2);
        }
        func_08881824(arg0);
        break;
    }
}

}
