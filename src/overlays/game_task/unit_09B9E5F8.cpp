/* unit_09B9E5F8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9E5F8_game_task.
 */
#include "unk_sound.h"
#include "unk_objects.h"
#include "unk_game.h"
#include "unk_nodes.h"

#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned long long u64;
typedef float f32;

struct Obj : Unk09C18FD0_502C {
    virtual void v44(char *);
    virtual void v48();
    virtual void v4C(char *);
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);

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

static inline void link(Unk09C18FD0 *m, Obj *o) {
    if (m->unk502C == 0) {
        m->unk502C = (Unk09C18FD0_502C *)o;
    } else {
        o->unk4 = (Obj *)m->unk502C;
        o->unk8 = 0;
        m->unk502C->unk8 = (Unk09C18FD0_502C *)o;
        m->unk502C = (Unk09C18FD0_502C *)o;
    }
    m->unk5030 = (Unk09C18FD0_502C *)o;
    m->unk5034++;
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

void func_09B9E5F8_game_task(Obj *o, Unk09A652A0 *owner, Vec *pos, s32 kind, u16 id) {
    Vec v;

    o->unkC = 0x32;
    o->unkD = kind;
    o->unkF = 0;
    o->unk10 = owner;
    o->unk15 = owner->unk1E6;
    o->unk40.x = pos->x;
    o->unk40.y = pos->y;
    o->unk40.z = pos->z;
    o->unk40.w = pos->w;
    o->unk18 = id;
    o->unk75 = 1;
    o->unk90[1] = owner->unk1F4;
    switch (o->unkD) {
    case 0:
    case 6:
    default:
        o->unk40.y += 50.0f;
        if (o->unk18 == D_089CC438->unk6AF0E) {
            func_08883B54(D_08A62D8C, 1, 0x3C, 0, o->func_09B67BE8_game_task(), 0, &o->unk40, 1, 0, 0, 0);
        }
        break;
    case 1:
        o->unk40.y += 75.0f;
        if (o->unk18 == D_089CC438->unk6AF0E) {
            func_08883B54(D_08A62D8C, 1, 0x3C, 0, o->func_09B67BE8_game_task(), 0, &o->unk40, 1, 0, 0, 0);
        }
        break;
    case 4:
        v.x = 0.0f;
        v.y = 0.0f;
        v.z = 80.0f;
        vec_rot_y(&v, ANG(owner->unk1F4));
        o->unk40.x += v.x;
        o->unk40.y += v.y;
        o->unk40.z += v.z;
        break;
    case 5:
        o->unk40.y += 35.0f;
        if (o->unk18 == D_089CC438->unk6AF0E) {
            func_08883B54(D_08A62D8C, 1, 0x3C, 0, o->func_09B67BE8_game_task(), 0, &o->unk40, 1, 0, 0, 0);
        }
        break;
    }
    o->unk8A = 0;
    if (owner != 0) {
        switch ((u8)kind) {
        case 0:
        case 1:
        case 5:
        case 6:
            o->v44((char *)owner);
            break;
        case 4:
            o->v4C((char *)owner);
            break;
        }
    }
    link(D_09C18FD0_game_task, o);
}

}
