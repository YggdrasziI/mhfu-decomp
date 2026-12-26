/* unit_09AFAAD8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFAAD8_lobby_task.
 */
#include "unk_main.h"
#include "unk_game.h"
#include "unk_effects.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef void (Unk089BACBC::*PMF)();

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern f32 func_088526B4(Unk089CC438 *);
extern u16 func_088900C4(Unk08A631A0 *, s32);

#define RND_ANGLE() (6.2831855f * ((f32)(func_088900C4(D_08A631A0, 1) % 360) / 360.0f))

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

static inline void vec_sub(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.q C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_scale(Vec *v, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(v)
        lv.s S010, 0(ps)
        vscl.q C000, C000, S010
        sv.q C000, 0(v)
    }
}

static inline void set_next(char *o) {
    PMF pm = &Unk089BACBC::vfunc_18;
    if (pm) {
        *(PMF *)(o + 0x1C) = pm;
    }
}

/* func_09AFAAD8_lobby_task */
void Unk089BB1CC::vfunc_14() {
    this->unk38 = 0;
    this->unk3E = 0;
    this->unk3A = 0xFF;
    this->unk60.x = this->unk50.x;
    this->unk60.y = this->unk50.y;
    this->unk60.z = this->unk50.z;
    this->unk60.w = this->unk50.w;
    switch (this->unk39) {
    case 0:
        this->unk40 = 4;
        this->unk41 = this->unk40 * 28 / 2;
        this->unk3A = 0;
        this->unk80.x = 0.0f;
        break;
    case 1:
        this->unk40 = 5;
        this->unk41 = 8;
        vec_set(&this->unk70, 5352.0f, 156.0f, 5044.0f, 0.0f);
        vec_sub(&this->unk80, &this->unk70, &this->unk50);
        this->unk80.y = 0.0f;
        vec_scale(&this->unk80, 1.0f / (this->unk40 + this->unk41));
        this->unk80.y = 219.0f - this->unk50.y;
        vec_set(&this->unk90, 0.0f, 0.0f, 0.0f, 0.0f);
        break;
    case 2:
        this->unk40 = 5;
        this->unk41 = 8;
        vec_set(&this->unk70, 5352.0f, 156.0f, 5044.0f, 0.0f);
        vec_sub(&this->unk80, &this->unk70, &this->unk50);
        this->unk80.y = 0.0f;
        vec_scale(&this->unk80, 1.0f / (this->unk40 + this->unk41));
        this->unk80.y = 219.0f - this->unk50.y;
        vec_set(&this->unk90, 0.0f, 0.0f, 0.0f, 0.0f);
        break;
    case 3:
        this->unk40 = 5;
        this->unk41 = 8;
        vec_set(&this->unk70, 5352.0f, 156.0f, 5044.0f, 0.0f);
        vec_sub(&this->unk80, &this->unk70, &this->unk50);
        this->unk80.y = 0.0f;
        vec_scale(&this->unk80, 1.0f / (this->unk40 + this->unk41));
        this->unk80.y = 219.0f - this->unk50.y;
        vec_set(&this->unk90, 0.0f, 0.0f, 0.0f, 0.0f);
        break;
    case 4:
        this->unk40 = 4;
        this->unk41 = this->unk40 * 30 / 2;
        this->unk3A = 0;
        this->unk80.x = 0.0f;
        break;
    case 5:
        this->unk40 = 2;
        this->unk41 = this->unk40 * 6;
        this->unk3A = 0;
        this->unk80.x = 0.0f;
        break;
    case 6:
        this->unk80.x = 0.0f;
        this->unk80.y = 0.46f;
        this->unk50.y -= 23.0f;
        this->unk40 = 85;
        this->unk90.x = 0.0f;
        this->unk90.y = RND_ANGLE();
        this->unk90.z = 0.0f;
        break;
    case 10:
        this->unk80.x = -7.5f;
        this->unk80.y = 30.0f + 10.0f * func_088526B4(D_089CC438);
        this->unk90.x = RND_ANGLE();
        this->unk90.y = RND_ANGLE();
        this->unk90.z = RND_ANGLE();
        break;
    case 14:
        this->unk80.x = -2.5f;
        this->unk80.z = 0.0f;
        this->unk80.y = 20.0f + 10.0f * func_088526B4(D_089CC438);
        this->unk90.x = RND_ANGLE();
        this->unk90.y = RND_ANGLE();
        this->unk90.z = RND_ANGLE();
        break;
    case 15:
        this->unk80.x = 0.0f;
        this->unk80.z = -3.3333333f;
        this->unk80.y = 20.0f + 10.0f * func_088526B4(D_089CC438);
        this->unk90.x = RND_ANGLE();
        this->unk90.y = RND_ANGLE();
        this->unk90.z = RND_ANGLE();
        break;
    }
    this->vfunc_18();
    set_next((char *)this);
}
}
