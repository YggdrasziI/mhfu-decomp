/* unit_09B56620: 0x09B56620-0x09B56CF8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B56620_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B56620_game_task (game_task.ovl, ULES01213): copies the motion id
 * at +0x324 to +0x796, then fires the effects of that motion at given
 * animation frames (func_08864348 on the animation at +0x80). Names and
 * structures are hypotheses read from the code. */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;

extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern u8 func_08865BAC(UnkObj_A *);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern void func_09C7F420(Vec *, u16, s32, s32, f32);
extern void func_09B56468_game_task(Unk09AC46B0 *, s16, unsigned char, f32);
extern void func_09B564E8_game_task(Unk09AC46B0 *, s16, unsigned char, Vec *, f32);
extern void func_09B65A90_game_task(Unk09C18FD0 *, Unk09AC46B0 *, s32);
extern void func_09B63C58_game_task(Unk09C18FD0 *, UnkObj_A *, Vec *, s32);
}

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

static inline u8 key_scaled(Unk09AC46B0 *o, f32 f) {
    if (o->unk4B0 != 1.0f && f == 2.0f) {
        f *= o->unk4B0;
    }
    return func_08864348(&o->unk80, 0, f);
}

#define KEY(k) func_08864348(&this->unk80, 0, k)

void Unk089BCE3C::func_09B56620_game_task() {
    Unk089BCE3C_790 *s;
    Vec p;
    Vec v;
    f32 sc;

    s = &this->unk790;
    if (this->unk324 != (&this->unk790)->unk6) {
        s->unk6 = this->unk324;
    }
    switch (s->unk6) {
    case 0x3EF:
    case 0x3F0:
        if (KEY(8.0f)) {
            func_09B56468_game_task(this, 1, 0x14, 2.0f);
        }
        break;
    case 0x3FD:
        if (KEY(24.0f)) {
            func_09B65A90_game_task(D_09C18FD0_game_task, this, 1);
        }
        break;
    case 0x3F5:
        if (key_scaled(this, 2.0f)) {
            func_09B65A90_game_task(D_09C18FD0_game_task, this, 3);
        }
        break;
    case 0x3F6:
        if (key_scaled(this, 2.0f)) {
            func_09B65A90_game_task(D_09C18FD0_game_task, this, 5);
        }
        if (KEY(20.0f)) {
            func_09B56468_game_task(this, 1, 0x14, 2.0f);
        }
        if (KEY(70.0f)) {
            func_09B56468_game_task(this, 1, 4, 2.0f);
        }
        break;
    case 0x400:
        if (KEY(8.0f)) {
            func_09B56468_game_task(this, 10, 0x14, 2.0f);
        }
        if (KEY(42.0f)) {
            func_09B56468_game_task(this, 10, 4, 2.0f);
        }
        break;
    case 0x405:
        if (KEY(4.0f) && func_08865BAC((UnkObj_A *)this)) {
            v.x = 0.0f;
            v.y = 0.0f;
            v.z = 55.0f * this->unk228;
            sc = 0.2f;
            func_09B564E8_game_task(this, 1, 0x28, &v, sc);
            func_09B564E8_game_task(this, 1, 0xE, &v, 0.4f);
            rot_yp(&v, 6.2831855f * (360.0f * (f32)this->unk1F4 / 65536.0f / 360.0f));
            func_08865F24((UnkObj_A *)this, &p, 1);
            p.y = this->unk2CC;
            p.x += v.x;
            p.y += v.y;
            p.z += v.z;
            func_09C7F420(&p, *(u16 *)&this->unk1F4, 0xA, 0, sc * this->unk220);
            func_09B63C58_game_task(D_09C18FD0_game_task, (UnkObj_A *)this, &p, 0xD);
        }
        break;
    case 0x425:
        if (KEY(28.0f) || KEY(60.0f)) {
            func_09B56468_game_task(this, 1, 0x14, 2.0f);
        }
        if (KEY(96.0f)) {
            func_09B56468_game_task(this, 1, 4, 2.0f);
        }
        break;
    case 0x42A:
        if (KEY(48.0f)) {
            func_09B56468_game_task(this, 10, 4, 2.0f);
        }
        break;
    case 0x42B:
        if (KEY(206.0f)) {
            func_09B56468_game_task(this, 10, 4, 2.0f);
        }
        break;
    case 0x42C:
        if (KEY(16.0f) || KEY(46.0f) || KEY(76.0f) || KEY(106.0f) || KEY(132.0f) || KEY(152.0f)) {
            v.x = 0.0f;
            v.y = 0.0f;
            v.z = 55.0f * this->unk228;
            func_09B564E8_game_task(this, 1, 4, &v, 2.0f);
        }
        if (KEY(218.0f)) {
            func_09B56468_game_task(this, 10, 7, 0.5f);
        }
        break;
    case 0x42E:
        if (key_scaled(this, 2.0f)) {
            func_09B56468_game_task(this, 3, 4, 2.0f);
        }
        if (KEY(48.0f)) {
            func_09B56468_game_task(this, 3, 7, 0.5f);
        }
        break;
    }
}
