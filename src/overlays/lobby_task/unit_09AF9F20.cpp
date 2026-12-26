/* unit_09AF9F20: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF9F20_lobby_task.
 * Initialiser of a 2D effect: 12 animated parts, 20 falling parts, position (roles are hypotheses).
 */
#include "unk_camera.h"
#include "unk_mtx.h"
#include "unk_effects.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Row {
    u16 anim;
    s16 dist;
    s16 x;
    s16 y;
    u8 start;
    u8 kind;
} Row;

typedef struct Ent2 {
    u8 state;
    u16 time;
    f32 ang;
    f32 step;
    f32 x;
    f32 y;
    char pad14[0xC];
    Vec pos;
} Ent2;

typedef void (Unk089BACBC::*PMF)();

static inline void vec_scale(Vec *dst, Vec *src, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline Vec *mtx_z(Mtx *m) {
    return (Vec *)&m->m[8];
}

static inline Vec *mtx_t(Mtx *m) {
    return (Vec *)&m->m[12];
}

static inline void set_handler(char *o) {
    PMF pm = &Unk089BACBC::vfunc_18;

    if (pm) {
        *(PMF *)(o + 0x1C) = pm;
    }
}

extern "C" {

extern Unk089CBBE4 *D_089CBBE4;
extern Row D_09B0DC10_lobby_task[12];
extern void func_09AFA0B8_lobby_task(Unk089BB1AC *, s32);

/* func_09AF9F20_lobby_task */
void Unk089BB1AC::vfunc_14() {
    s32 i;

    this->unk580 = 0;
    this->unk34 = 0;
    for (i = 0; i < 12; i++) {
        this->unk40[i].unk0 = 0;
        this->unk40[i].unk2 = D_09B0DC10_lobby_task[i].start;
        this->unk40[i].unk4 = 0.0f;
        this->unk40[i].unk8 = 0.0f;
        switch (D_09B0DC10_lobby_task[i].kind & 0xF) {
        case 0:
            this->unk40[i].unkC = 0.03897902f;
            break;
        case 1:
            this->unk40[i].unkC = 0.0209439527f;
            break;
        case 2:
            this->unk40[i].unkC = 0.0104719764f;
            break;
        }
        if (D_09B0DC10_lobby_task[i].kind & 0x10) {
            this->unk40[i].unkC *= -1.0f;
        }
    }
    for (i = 0; i < 20; i++) {
        func_09AFA0B8_lobby_task(this, i);
    }
    vec_scale(&this->unk590, mtx_z((Mtx *)D_089CBBE4->unkC80), -40.0f);
    vec_add(&this->unk590, mtx_t((Mtx *)D_089CBBE4->unkC80), &this->unk590);
    this->vfunc_18();
    set_handler((char *)this);
}

}
