/* unit_09B113D8: 0x09B113D8-0x09B117C0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B113D8_game_task.
 */

/* func_09B113D8_game_task (game_task.ovl, ULES01213): state machine on the
 * byte at +0x1D5, then the virtual method at vtable +0xDC and a clamp of the
 * float at +0x204. C++ for the virtual call. Names and structures are
 * hypotheses read from the code.
 */
#include "unk_kinds.h"
#include "unk_vec.h"

#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

struct Sub790 {
    char pad0[0x50];
    s16 h50;
};

extern "C" {

extern u8 func_09AD9B50_game_task(UnkObj_A *, u16, u8);
extern void func_08865E94(UnkObj_A *);
extern void func_08865E78(Unk089BC854 *);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B0FF38_game_task(Unk09AC46B0 *);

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

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09B113D8_game_task(Unk089BC854 *o) {
    Unk089BC854_790 *sub = &o->unk790;

    switch (o->unk1D5) {
    case 0:
        o->unk280 = 2;
        o->unk1D5++;
        o->unk1D6 = 0;
        break;
    case 1:
        if (o->unk637) {
            func_09AD9B50_game_task(o, 0x71C, 0);
            o->unk76C -= 30.0f;
            if (o->unk76C <= 0.0f) {
                o->unk414 = 1;
            }
        }
        func_08865E94(o);
        if (o->unk200.y < o->unk2CC) {
            o->unk200.y = o->unk2CC;
        }
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            func_08865E40(o);
            if ((o->unk322 >> o->unk1D6) & 1) {
                o->unk240.x = 8.0f;
            } else {
                o->unk240.x = -8.0f;
            }
            o->unk240.y = (f32)(((o->unk322 >> o->unk1D6) & 7) - 4);
            o->unk240.z = (f32)(((o->unk322 >> (o->unk1D6 + 4)) & 7) - 4);
            if (o->unk240.z >= 0.0f) {
                func_09AC5228_game_task(o, 2, 0, 0);
            } else {
                func_09AC5228_game_task(o, 3, 0, 0);
            }
            rot_yp(&o->unk240, 6.2831855f * (360.0f * (f32)o->unk1F4 / 65536.0f / 360.0f));
            vec_copy(&o->unk240, &o->unk250);
            o->unk414 = 3;
            sub->unk50 = 3;
        }
        break;
    case 2:
        func_08865E94(o);
        if (o->unk637) {
            func_09AD9B50_game_task(o, 0x71C, 0);
        }
        if (--o->unk414 <= 0) {
            o->unk414 = ((o->unk322 >> o->unk1D6) & 3) + 4;
            o->unk250.x = -o->unk250.x;
            o->unk250.y = -o->unk250.y;
            o->unk250.z = -o->unk250.z;
            o->unk1D5++;
        }
        break;
    case 3:
        func_08865E78(o);
        if (o->unk637) {
            func_09AD9B50_game_task(o, 0x71C, 0);
        }
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            o->unk414 = 3;
        }
        break;
    case 4:
        func_08865E94(o);
        if (o->unk637) {
            func_09AD9B50_game_task(o, 0x71C, 0);
        }
        if (--o->unk414 <= 0) {
            o->unk1D5 = 1;
            o->unk1D6++;
            if (o->unk1D6 > 4) {
                o->unk1D6 = 0;
            }
        }
        break;
    }

    if (!(u8)o->vfunc_DC(0)) {
        func_09B0FF38_game_task(o);
    }
    if (o->unk200.y < o->unk2CC) {
        o->unk200.y = o->unk2CC;
    } else if (o->unk200.y > o->unk2CC + 1000.0f) {
        o->unk200.y -= 20.0f;
    }
}

}
