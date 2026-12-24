/* unit_08882750: 0x08882750-0x0888291C (ULES01213)
 *
 * State machine on the word at +0x8B98: state 0 walks the entry table at
 * +0x8B54 (u16 ids, s16 arguments 3 entries later), calls func_088DE014 and
 * either the 0x34 virtual method of D_089CC434 or func_088DDD9C, then moves
 * to state 1; state 1 walks it again through func_088816AC / func_08886638.
 *
 * C++: virtual call through D_089CC434; speed setting.
 */
#include "unk_files.h"
#include "unk_sound.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct V34 { virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24(); virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34(u16, s32, s32, u8, s32, s32); } V34;

extern "C" {

extern V34 *D_089CC434;
extern Unk09A4F0D0 *D_09A4F0D0;
extern Unk08A62D94 *D_08A62D94;

extern void func_08881824(Unk08A62D8C *);
extern s32 func_088816AC(Unk08A62D8C *, s32, s32);
extern s32 func_08886664(Unk08A62D94 *, s32);
extern void func_08886638(Unk08A62D94 *, s32, u16, s32);
extern s32 func_088DE014(Unk09A4F0D0 *, u16);
extern s32 func_088DDD9C(Unk09A4F0D0 *, s32, s32, s32);

void func_08882750(Unk08A62D8C *arg0) {
    Unk08A62D8C_8B54 *s;
    s32 r;
    s32 i;
    u16 *p;
    s32 j;

    s = &arg0->unk8B54;
    p = s->unk0;
    switch (arg0->unk8B98) {
    case 0:
        for (i = 0; i < arg0->unk562434; i++) {
            if (s->unk0[i] != 0xFFFF) {
                r = func_088DE014(D_09A4F0D0, s->unk0[i]);
                if (r == -1) {
                    D_089CC434->vfunc_34(s->unk0[i], func_08886664(D_08A62D94, s->unk6[i]), -1,
                                         s->unkC, 0, 1);
                } else {
                    func_088DDD9C(D_09A4F0D0, func_08886664(D_08A62D94, s->unk6[i]), r, -1);
                }
            } else {
                func_08881824(arg0);
            }
        }
        (arg0->unk8B98)++;
        break;
    case 1:
        for (j = 0; j < arg0->unk562434; j++, p++) {
            if (p[0] != 0xFFFF) {
                func_08886638(D_08A62D94, (s16)p[3], p[0],
                              func_088816AC(arg0, (s16)p[3], p[0]));
            }
        }
        func_08881824(arg0);
        break;
    }
}

}
