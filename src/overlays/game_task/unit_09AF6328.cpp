/* unit_09AF6328: 0x09AF6328-0x09AF65E0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF6328_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

/* func_09AF6328_game_task: four-step state machine on the byte at +0x1D5.
 * Step 1 sets two velocity vectors at +0x240 and +0x250, the first rotated
 * about Y by the angle at +0x1F4 (VFPU). Names and structures are
 * hypotheses read from the code.
 */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

static inline void rot_yp(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S102
        vadd.s S000, S000, S130
        vmul.s S002, S120, S100
        vmul.s S130, S121, S102
        vsub.s S002, S130, S002
        sv.q C000, 0(v)
    }
}

extern Unk09C18FD0 *D_09C18FD0_game_task;

extern "C" void func_08865E94(UnkObj_A *);
extern "C" void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern "C" void func_09AF4288_game_task(Unk09AC46B0 *);
extern "C" s32 func_09B63140_game_task(Unk09C18FD0 *, UnkObj_A *, s32);

extern "C" void func_09AF6328_game_task(Unk09AC46B0 *obj)
{
    Unk09AC46B0 *o = obj;
    u8 s = o->unk1D5;

    switch (s) {
    case 0:
        o->unk1D5 = s + 1;
        func_09AC5228_game_task((UnkObj_A *)o, 0x15, 0, 0);
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) != 0) break;
        o->unk1D5 = s + 1;
        o->unk280 = 2;
        o->unk240 = 0.0f;
        o->unk244 = 16.0f;
        o->unk244 = 30.0f;
        o->unk248 = 5.0f;
        rot_yp((Vec *)((char *)o + 0x240), 6.2831855f * (360.0f * (f32)o->unk1F4 / 65536.0f / 360.0f));
        o->unk250 = 0.0f;
        o->unk254 = -1.0f;
        o->unk254 = -3.0f;
        o->unk258 = 0.0f;
        func_09AC5228_game_task((UnkObj_A *)o, 0x16, 0, 0);
        func_09B63140_game_task(D_09C18FD0_game_task, (UnkObj_A *)o, 1);
        o->unk1D6 = 0;
        break;
    case 2:
        func_08865E94((UnkObj_A *)o);
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) != 0) break;
        if (o->unk204 - 50.0f <= o->unk2CC) {
            if (o->unk33D == 0) {
                (o->unk1D5)++;
                func_09AC5228_game_task((UnkObj_A *)o, 0x18, 0, 0);
                o->unk244 *= 0.5f;
                o->unk254 = -0.5f;
                o->unk1D7 = 0;
            } else {
                (o->unk1D5)++;
                func_09AC5228_game_task((UnkObj_A *)o, 0x17, 0, 0);
                o->unk1D7 = 1;
            }
        }
        break;
    case 3:
        if (o->unk280 != 0) {
            if (o->unk204 <= o->unk2CC && o->unk280 != 0) {
                o->unk204 = o->unk2CC;
                o->unk280 = 0;
            } else {
                func_08865E94((UnkObj_A *)o);
            }
        }
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) != 0) break;
        o->unk204 = o->unk2CC;
        o->unk280 = 0;
        if (o->unk1D7 != 0) {
            o->unk1D7 = 0;
            func_09AF4288_game_task((Unk09AC46B0 *)o);
        } else {
            obj->vfunc_88(0, 3, 4);
        }
        break;
    }
}
