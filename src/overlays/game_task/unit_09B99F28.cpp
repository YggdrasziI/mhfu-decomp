/* unit_09B99F28: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B99F28_game_task.
 */
#include "unk_main.h"
#include "unk_objects.h"
#include "unk_mtx.h"
#include "unk_lists.h"
#pragma optimize_for_size off
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s8 D_089AA1C8[];
extern s32 func_08866284(UnkObj_A *);
extern s32 func_09ACB3E0_game_task(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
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
#define RND() func_088900C4(D_08A631A0, 1)

void Unk089BD83C::func_09B99F28_game_task(Unk089BD83C_E0_2_10 *e)
{
    Vec v;
    u16 r;
    UnkObj_A *p = this->unk10;

    vec_copy(&this->unk40, &e->unk10);
    switch (e->unk0) {
    case 0:
        break;
    case 1:
        v.x = p->unk220.x * (f32)((RND() & 0x7F) - 0x40);
        v.y = p->unk220.y * (f32)((RND() & 0x3F) - 0x20);
        v.z = 230.0f + p->unk220.z * (f32)((RND() & 0x7F) - 0x40);
        if (this->unkD == 0x12) {
            v.z *= 2.0f;
        }
        vec_rot_y(&v, RAD(this->unk90[1]));
        e->unk10.x += v.x;
        e->unk10.y += v.y;
        e->unk10.z += v.z;
        r = RND();
        e->unk5B = r & 1;
        e->unk52 = RND();
        e->unk58 = 0x5B;
        if ((r >> 1) & 1) {
            e->unk58 = -e->unk58;
        }
        func_09ACB3E0_game_task(p, 0x1A, D_089AA1C8[p->unk1E8], func_08866284(p), 0, &e->unk10, 1);
        break;
    }
}
