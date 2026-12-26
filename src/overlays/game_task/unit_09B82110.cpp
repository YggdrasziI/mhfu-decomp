/* unit_09B82110: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B82110_game_task.
 * Owns the jump tables 0x09C102E8 (first switch) and 0x09C102C8 (second), 8
 * words each.
 */
#include "unk_sound.h"
#include "unk_objects.h"
#include "unk_game.h"
#include "unk_nodes.h"
#include "unk_lists.h"

#pragma optimize_for_size off

typedef signed int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
extern void func_08859C40(void *, Unk089BD4B0 *);
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern s32 func_09AD7188_game_task(UnkObj_A *arg0, Vec *pos, UnkObj_A **out, s16 *node, Vec *hit);
extern void func_09C752D0(Vec *, s32, f32);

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

static inline void vec_add(Vec *v, f32 x, f32 y, f32 z) {
    v->x += x;
    v->y += y;
    v->z += z;
}

static inline void scale_rate(Unk089BD4B0 *o) {
    u16 v = (u16)(1.5f * (f32)(u32)o->unk1E);

    if (v > 0xFF) {
        v = 0xFF;
    }
    o->unk1E = v;
}

static inline void link(Unk09C18FD0 *m, Unk089BD4B0 *o) {
    if (m->unk502C == 0) {
        m->unk502C = o;
    } else {
        o->unk4 = m->unk502C;
        o->unk8 = 0;
        m->unk502C->unk8 = o;
        m->unk502C = o;
    }
    m->unk5030 = o;
    m->unk5034++;
}

static inline void unlink(Unk09C18FD0 *m, Unk089BD4B0 *o) {
    Unk09C18FD0_502C *next = o->unk4;
    Unk09C18FD0_502C *prev = o->unk8;

    if (next == 0 && prev == 0) {
        if (m->unk502C != o) {
            return;
        }
        m->unk502C = 0;
    }
    if (next != 0) {
        if (prev != 0) {
            next->unk8 = prev;
        } else {
            m->unk502C = next;
            next->unk8 = 0;
        }
    }
    if (prev != 0) {
        if (next != 0) {
            prev->unk4 = next;
        } else {
            prev->unk4 = 0;
            m->unk5030 = prev;
        }
    }
    m->unk5034--;
}

static inline void destroy(Unk09C18FD0 *m, Unk089BD4B0 *o) {
    delete o;
    func_08859C40(&m->unk5000, o);
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

void Unk089BD4B0::func_09B82110_game_task(UnkObj_A *owner, Vec *pos, s32 kind, u16 id) {
    Vec v;
    Unk089BD4B0_E0 *sub;

    this->unkC = 0xA;
    this->unkD = kind;
    this->unkF = 0;
    this->unk10 = owner;
    this->unk15 = owner->unk1E6;
    this->unk40.x = pos->x;
    this->unk40.y = pos->y;
    this->unk40.z = pos->z;
    this->unk40.w = pos->w;
    this->unk18 = id;
    this->unk75 = 1;
    this->unk90[1] = owner->unk1F4;
    switch (this->unkD) {
    case 0:
    case 2:
    case 3:
    case 7:
    default:
        this->unk40.y += 50.0f;
        if (this->unk18 == D_089CC438->unk6AF0E) {
            func_08883B54(D_08A62D8C, 1, 0x3C, 0, this->func_09B67BE8_game_task(), 0, &this->unk40, 1, 0, 0, 0);
        }
        break;
    case 1:
        this->unk40.y += 75.0f;
        if (this->unk18 == D_089CC438->unk6AF0E) {
            func_08883B54(D_08A62D8C, 1, 0x3C, 0, this->func_09B67BE8_game_task(), 0, &this->unk40, 1, 0, 0, 0);
        }
        break;
    case 4:
        v.x = 0.0f;
        v.y = 0.0f;
        v.z = 80.0f;
        vec_rot_y(&v, ANG(owner->unk1F4));
        this->unk40.x += v.x;
        this->unk40.y += v.y;
        this->unk40.z += v.z;
        break;
    case 5:
        sub = &this->unkE0;
        if ((u8)func_09AD7188_game_task(owner, pos, &sub->unk4, &sub->unk20, &sub->unk10) == 0) {
            if ((u16)id == D_089CC438->unk6AF0E) {
                func_09C752D0(pos, 0x10, 0.5f);
            }
            unlink(D_09C18FD0_game_task, this);
            destroy(D_09C18FD0_game_task, this);
            return;
        }
        this->unk77 = 0xFA;
        if (this->unk18 == D_089CC438->unk6AF0E) {
            func_08883B54(D_08A62D8C, 1, 0x3C, 0, this->func_09B67BE8_game_task(), 0, &this->unk40, 1, 0, 0, 0);
            func_08883B54(D_08A62D8C, 1, 0x94, 0, this->func_09B67BE8_game_task(), 0, &this->unk40, 1, 0, 0, 0);
        }
        if (func_088D6A1C(owner, 0x45) == 1) {
            scale_rate(this);
        }
        break;
    case 6:
        this->unk40.y += 35.0f;
        if (this->unk18 == D_089CC438->unk6AF0E) {
            func_08883B54(D_08A62D8C, 1, 0x3C, 0, this->func_09B67BE8_game_task(), 0, &this->unk40, 1, 0, 0, 0);
        }
        break;
    }
    this->unk8A = 0;
    if (owner != 0) {
        switch ((u8)kind) {
        case 0:
        case 1:
        case 6:
        case 7:
            this->vfunc_44(owner);
            break;
        case 4:
            this->vfunc_4C(owner);
            break;
        case 2:
        case 3:
        case 5:
            break;
        }
        if (func_088D6A1C(owner, 0x45) == 1) {
            this->unk8A = 1;
        }
    }
    link(D_09C18FD0_game_task, this);
}

}
