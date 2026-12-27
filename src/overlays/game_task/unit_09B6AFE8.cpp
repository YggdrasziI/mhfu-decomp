/* unit_09B6AFE8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6AFE8_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_mtx.h"
#include "unk_lists.h"
#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Ent {
    f32 a, b;
} Ent;

extern "C" {

extern char D_09BFDEE8_game_task[];
extern s8 D_09BFDEF0_game_task[];
extern s8 D_09BFDF10_game_task[];
extern UnkRec28_B *D_09BFDD88_game_task[];
extern Ent D_09BFE048_game_task[];
extern Ent D_09BFE060_game_task[];
extern Ent D_09BFE078_game_task[];
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern u8 func_088D6A54(UnkObj_A *, u8);

static inline void rotate(Vec *v, Vec *dst, Mtx *m) {
    asm {
        lv.q C100, 0(v)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void grow(Unk089BD35C *o) {
    u8 n;
    f32 x;

    n = o->unk2A;
    if (n > 0) {
        x = 1.125f;
        x = x * (f32)(u32)n;
        if (x > 255.0f) {
            x = 255.0f;
        }
        o->unk2A = (u32)x;
    }
}

void Unk089BD35C::func_09B6AFE8_game_task() {
    Vec v;
    Vec r;
    UnkObj_A *owner;
    Ent *t;

    owner = this->unk10;
    switch (this->unkD) {
    case 0x12:
        this->func_09B67638_game_task(0x400);
        break;
    case 8:
        this->func_09B67638_game_task(0x1010);
        break;
    case 6:
    case 0xA:
    case 0xC:
    case 0xD:
    case 0xE:
    case 0xF:
    case 0x15:
        this->func_09B67638_game_task(0x1000);
        break;
    default:
        this->func_09B67638_game_task(0);
        break;
    }
    this->func_09B674C0_game_task(this->unk10, D_09BFDEF0_game_task[this->unkD], D_09BFDEE8_game_task);
    this->unk34 = D_09BFDD88_game_task[this->unk26];
    this->unk38 = 0;
    this->unk18 = owner->unk29A;
    if (D_09BFDF10_game_task[this->unkD] == 0) {
        this->unk14 = 0;
    }
    switch (this->unkD) {
    default:
        if (owner->unk324[0] == 0x1A1) {
            t = D_09BFE048_game_task;
        } else {
            t = D_09BFE060_game_task;
        }
        this->unkB0.y = -0.8f;
        break;
    case 0xC:
    case 0xD:
    case 0xE:
    case 0xF:
    case 0x15:
        t = D_09BFE078_game_task;
        this->unkB0.y = -0.04f;
        break;
    }
    v.x = 0.0f;
    v.y = 0.0f;
    v.z = t[this->unk8B].a;
    v.w = 0.0f;
    this->unk8A = 0;
    if (func_088D6A1C(owner, 0x2E) == 1) {
        v.z *= 1.5f;
        this->unk8A |= 2;
    }
    if (func_088D6A1C(owner, 0x43) == 1) {
        this->unk8A |= 4;
        grow(this);
    }
    if (func_088D6A54(owner, 9) == 1) {
        this->unk8A |= 4;
        grow(this);
    }
    rotate(&v, &r, (Mtx *)owner->unk10);
    this->unkA0.x = 2.0f * r.x;
    this->unkA0.y = 2.0f * t[this->unk8B].b;
    this->unkA0.z = 2.0f * r.z;
    this->unkB0.x = 0.0f;
    this->unkB0.z = 0.0f;
    if (func_088D6A54(owner, 0x19)) {
        this->unk1E <<= 1;
    }
    this->unk8B = 0;
}

}
