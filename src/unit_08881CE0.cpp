/* unit_08881CE0: 0x08881CE0-0x08882014 (ULES01213)
 *
 * func_08881CE0: dispatches on the step word at +0x8B98 (0 to 3) of the
 * block at +0x8B2C, then advances it (steps 0 to 2).
 *
 * C++: virtual calls on D_089CC434.
 */
#include "unk_files.h"
#include "unk_sound.h"
#pragma optimize_for_size off

typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct V34 { virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual s32 vfunc_18(u16); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24(); virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34(u16, s32, s32, s32, s32, s32); } V34;

extern "C" {

extern Unk08A62D84 *D_08A62D84;
extern Unk09A4F0D0 *D_09A4F0D0;
extern V34 *D_089CC434;

extern s32 func_0887FDDC(Unk08A62D84 *, s32);
extern s32 func_088DE014(Unk09A4F0D0 *, u16);
extern s32 func_088DDD9C(Unk09A4F0D0 *, s32, s32, s32);
extern s32 func_0887FF74(Unk08A62D84 *, s32, s32 *, u32);
extern void func_0887FCBC(Unk08A62D84 *, s32, u16);
extern s32 func_0887FFE0(Unk08A62D84 *, s32);
extern void func_0887FCEC(Unk08A62D84 *, s32, u16);
extern s32 func_0887FDC4(Unk08A62D84 *, s32);
extern void func_0887FCD4(Unk08A62D84 *, s32, u16);
extern void func_08881824(Unk08A62D8C *);

void func_08881CE0(Unk08A62D8C *arg0) {
    Unk08A62D8C_8B34 *base;
    s32 i;
    s32 pos;
    s32 size;
    s32 v;

    base = (Unk08A62D8C_8B34 *)((char *)arg0 + 0xB34 + 0x7FF8);
    switch (arg0->unk8B98) {
    case 0:
        pos = func_0887FDDC(D_08A62D84, base->unk12);
        for (i = 0; i < base->unk14; i++) {
            v = func_088DE014(D_09A4F0D0, base->unk0[i]);
            if (v == -1) {
                D_089CC434->vfunc_34(base->unk0[i], pos, -1, 0, 0, 1);
                base->unk18[i] = pos;
                pos += D_089CC434->vfunc_18(base->unk0[i]);
            } else {
                base->unk18[i] = pos;
                pos += func_088DDD9C(D_09A4F0D0, pos, v, -1);
            }
        }
        (arg0->unk8B98)++;
        break;
    case 1:
        func_0887FF74(D_08A62D84, base->unk12, base->unk18, base->unk14);
        func_0887FCBC(D_08A62D84, base->unk12, base->unk0[0]);
        pos = base->unk18[0];
        for (i = 0; i < base->unk14; i++) {
            size = func_0887FFE0(D_08A62D84, base->unk18[i]);
            v = func_088DE014(D_09A4F0D0, base->unk8[i]);
            if (v == -1) {
                D_089CC434->vfunc_34(base->unk8[i], pos, size, 0, 0, 1);
                pos += size;
            } else {
                pos += func_088DDD9C(D_09A4F0D0, pos, v, -1);
            }
        }
        (arg0->unk8B98)++;
        break;
    case 2:
        func_0887FCEC(D_08A62D84, base->unk12, base->unk8[0]);
        v = func_088DE014(D_09A4F0D0, base->unk10);
        if (v == -1) {
            D_089CC434->vfunc_34(base->unk10, func_0887FDC4(D_08A62D84, base->unk12), -1, 0, 0, 1);
        } else {
            func_088DDD9C(D_09A4F0D0, func_0887FDC4(D_08A62D84, base->unk12), v, -1);
        }
        (arg0->unk8B98)++;
        break;
    case 3:
        func_0887FCD4(D_08A62D84, base->unk12, base->unk10);
        func_08881824(arg0);
        break;
    }
}

}
