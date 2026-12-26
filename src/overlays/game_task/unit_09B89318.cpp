/* unit_09B89318: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B89318_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_lists.h"

#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct V3 {
    f32 x, y, z;
} V3;

typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern V3 D_09C04F80_game_task[];
extern V3 D_09C04F98_game_task[];
extern V3 D_09C04FB8_game_task[];
extern u16 D_09C04FB0_game_task[];
extern u16 D_09C04FD0_game_task[];
extern u16 D_09C18FD8_game_task[];
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_088D6A1C(UnkObj_A *, u8);

static inline void link_obj(Unk09C18FD0 *l, Unk089BD6A4 *o) {
    if (l->unk502C == 0) {
        l->unk502C = o;
    } else {
        o->unk4 = (Unk089BD6A4 *)l->unk502C;
        o->unk8 = 0;
        l->unk502C->unk8 = o;
        l->unk502C = o;
    }
    l->unk5030 = o;
    l->unk5034++;
}

static inline void vec_rot_x(Vec *v, f32 a) {
    f32 *pa = &a;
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

static inline void vec_rot_y(Vec *v, f32 a) {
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

/* Angle in 1/65536 turns to radians. */
#define RAD(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

/* Degrees to 1/65536 turns, rounded. */
#define DEG(a) ((u16)(s32)(0.5f + 65536.0f * (a) / 360.0f))

static inline void set_step(Unk089BD6A4 *o) {
    PMF pm = &Unk09C18FD0_502C::vfunc_38;

    if (pm) {
        o->unk78 = pm;
    }
}

void Unk089BD6A4::func_09B89318_game_task(Unk09A652A0 *owner, u8 kind, s16 side) {
    Vec v;
    V3 *p;
    V3 *e;
    u16 *a;
    s8 b;

    this->unkC = 0x16;
    this->unkD = kind;
    this->unk15 = owner->unk1E6;
    this->unkF = owner->unk1E9;
    this->unk10 = owner;
    this->unk18 = owner->unk29A;
    this->unk8A = owner->unk322;
    this->unkD0 = (owner->unk322 & 0xFF00) >> 8;
    this->unk8B = 0;
    this->unkC2 = 0;
    switch (kind) {
    case 0:
        this->unk40.x = owner->unk200.x;
        this->unk40.y = owner->unk200.y;
        this->unk40.z = owner->unk200.z;
        b = owner->unk1149;
        if (b >= 0) {
            this->unk90[0] = -DEG(0.01f * (45.0f * (f32)b));
        } else {
            this->unk90[0] = -DEG(0.01f * (35.0f * (f32)b));
        }
        this->unk90[1] = owner->unk1F4;
        if (side == 0) {
            v.x = 36.2f;
        } else {
            v.x = -36.2f;
            this->unkC2 = -3;
        }
        v.y = 100.0f;
        v.z = 75.0f;
        v.w = 0.0f;
        vec_rot_y(&v, RAD(this->unk90[1]));
        this->unk40.x += v.x;
        this->unk40.y += v.y;
        this->unk40.z += v.z;
        break;
    case 1:
        switch (this->unk18) {
        case 0xC:
            p = D_09C04F80_game_task;
            a = D_09C18FD8_game_task;
            break;
        case 0x19:
            p = D_09C04F98_game_task;
            a = D_09C04FB0_game_task;
            break;
        case 0xB0:
            p = D_09C04FB8_game_task;
            a = D_09C04FD0_game_task;
            break;
        default:
            set_step(this);
            link_obj(D_09C18FD0_game_task, this);
            return;
        }
        e = &p[this->unk8A];
        this->unk40.x = e->x;
        this->unk40.y = e->y;
        this->unk40.z = e->z;
        this->unk90[0] = 0xF05C;
        this->unk90[1] = a[this->unk8A];
        v.x = 0.0f;
        v.y = 50.0f;
        v.z = 255.0f;
        vec_rot_x(&v, RAD(this->unk90[0]));
        vec_rot_y(&v, RAD(this->unk90[1]));
        this->unk40.x += v.x;
        this->unk40.y += v.y;
        this->unk40.z += v.z;
        break;
    case 7:
        this->unkC2 = -45;
        break;
    }
    this->unk66 = this->unk90[1];
    switch (kind) {
    case 0:
    case 1:
        if ((u8)func_088D6A1C(owner, 0xB8) == 1) {
            this->unk77 = 0x6E;
        } else if ((u8)func_088D6A1C(owner, 0xB9) == 1) {
            this->unk77 = 0x78;
        }
        break;
    }
    link_obj(D_09C18FD0_game_task, this);
}

}
