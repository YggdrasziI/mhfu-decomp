/* unit_09B9A170: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9A170_game_task.
 */
#include "unk_main.h"
#include "unk_records.h"
#include "unk_mtx.h"
#include "unk_lists.h"
#include "unk_objects.h"

extern "C" {
#pragma optimize_for_size off
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);


extern UnkRec1D0_A D_09BB89B0_game_task[];
extern s16 D_09C09700_game_task[];

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_rot_x(Vec *v, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S001, S121, S101
        vmul.s S130, S120, S102
        vsub.s S001, S001, S130
        vmul.s S002, S120, S101
        vmul.s S130, S121, S102
        vadd.s S002, S002, S130
        sv.q C000, 0(v)
    }
}

static inline void vec_rot_y(Vec *v, f32 ang) {
    f32 *pa = &ang;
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

#define RAD(a) (6.2831855f * ((360.0f * (f32)(a) / 65536.0f) / 360.0f))

#define ANG(deg) ((s32)(0.5f + 65536.0f * (deg) / 360.0f))
#define RND() func_088900C4(D_08A631A0, 1)

void Unk089BD83C::func_09B9A170_game_task(Unk089BD83C_E0_2_10 *e, s32 far)
{
    Vec v;
    UnkObj_A *p = this->unk10;

    vec_copy(&this->unk50, &e->unk10);
    switch (e->unk0) {
    case 0:
        e->unk40 = 1.0f - 0.1f * (this->unk10->unk220.x / D_09BB89B0_game_task[this->unk10->unk1E8].unk40[0]);
        break;
    case 1:
    case 2:
    case 3:
    case 4:
        e->unk40 = 1.5f * p->unk220.x;
        v.x = p->unk220.x * (f32)((RND() & 0xFF) - 0x80);
        v.y = p->unk220.y * (f32)((RND() & 0xFF) - 0x80);
        if (far == 0) {
            v.z = 900.0f + p->unk220.z * (f32)((RND() & 0xFF) - 0x80);
        } else {
            v.z = 1800.0f + p->unk220.z * (f32)((RND() & 0xFF) - 0x80);
        }
        vec_rot_x(&v, RAD(this->unk90[0]));
        vec_rot_y(&v, RAD(this->unk90[1]));
        e->unk10.x += v.x;
        e->unk10.y += v.y;
        e->unk10.z += v.z;
        e->unk52 = RND();
        e->unk58 = ANG(15.0f / (f32)D_09C09700_game_task[e->unk0]);
        if (RND() & 1) {
            e->unk58 = -e->unk58;
        }
        e->unk48 = 2.0f;
        break;
    }
}

}
