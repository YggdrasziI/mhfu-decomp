/* unit_09B99A60: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B99A60_game_task.
 */
#include "unk_main.h"
#include "unk_game.h"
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
extern Unk089CC438 *D_089CC438;
extern f32 func_088526B4(Unk089CC438 *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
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

#define ANG(deg) ((s32)(0.5f + 65536.0f * (deg) / 360.0f))
#define RND() func_088900C4(D_08A631A0, 1)

void Unk089BD83C::func_09B99A60_game_task(Unk089BD83C_E0_2_10 *e)
{
    Vec v;
    UnkObj_A *p = this->unk10;

    vec_copy(&this->unk40, &e->unk10);
    switch (e->unk0) {
    case 0:
        break;
    case 1:
        v.x = 0.0f;
        v.y = 0.0f;
        v.z = p->unk220.z * (f32)((RND() & 0x1FF) - 0x100);
        vec_rot_y(&v, RAD(this->unk90[1]));
        e->unk10.x += v.x;
        e->unk10.z += v.z;
        e->unk52 = RND();
        e->unk58 = -(RND() & 0x3FF);
        break;
    case 2:
        v.x = *(f32 *)&p->unk220 * (f32)((RND() & 0x1FF) - 0x100);
        v.y = p->unk220.y * (f32)((RND() & 0x1FF) - 0x100);
        v.z = 2000.0f + p->unk220.z * (f32)((RND() & 0x1FF) - 0x100);
        vec_rot_y(&v, RAD(this->unk90[1]));
        vec_add(&e->unk10, &e->unk10, &v);
        e->unk52 = RND();
        e->unk58 = ANG((20.0f + 20.0f * func_088526B4(D_089CC438)) / 30.0f);
        if (e->unk52 & 1) {
            e->unk58 = -e->unk58;
        }
        break;
    case 3:
    case 4:
        v.x = *(f32 *)&p->unk220 * (f32)((RND() & 0x3FF) - 0x200);
        v.y = p->unk220.y * (f32)((RND() & 0x3FF) - 0x200);
        v.z = 2000.0f + p->unk220.z * (f32)((RND() & 0x3FF) - 0x200);
        vec_rot_y(&v, RAD(this->unk90[1]));
        vec_add(&e->unk10, &e->unk10, &v);
        e->unk40 = *(f32 *)&p->unk220 * (1.0f + func_088526B4(D_089CC438));
        e->unk4E = RND();
        e->unk50 = RND();
        e->unk52 = RND();
        break;
    }
}

}
