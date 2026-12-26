/* unit_09AFA238: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFA238_lobby_task.
 * Step of the effect: timer, then alpha, letters, pieces and position.
 */
#include "unk_camera.h"
#include "unk_mtx.h"
#include "unk_effects.h"

#pragma exceptions off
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

typedef struct Ent {
    u8 state;
    u16 start;
    f32 scale;
    f32 ang;
    f32 step;
    Vec pos;
} Ent;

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

extern "C" {

extern Unk089CBBE4 *D_089CBBE4;
extern void func_09AFA2F0_lobby_task(Unk089BB1AC *);
extern void func_09AFA368_lobby_task(Unk089BB1AC *);
extern void func_09AFA4E8_lobby_task(Unk089BB1AC *);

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

}

void Unk089BB1AC::func_09AFA238_lobby_task() {
    this->unk580++;
    if (this->unk580 > 0x92) {
        this->unk4 &= ~1;
    } else {
        func_09AFA2F0_lobby_task(this);
        func_09AFA368_lobby_task(this);
        func_09AFA4E8_lobby_task(this);
        vec_scale(&this->unk590, mtx_z((Mtx *)D_089CBBE4->unkC80), -40.0f);
        vec_add(&this->unk590, mtx_t((Mtx *)D_089CBBE4->unkC80), &this->unk590);
    }
}
