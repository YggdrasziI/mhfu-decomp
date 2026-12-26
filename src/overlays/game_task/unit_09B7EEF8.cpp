/* unit_09B7EEF8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B7EEF8_game_task.
 */
#include "unk_ground.h"
#include "unk_main.h"
#include "unk_objects.h"
#include "unk_game.h"
#include "unk_lists.h"

extern "C" {
/* Next shot of a burst: places the object around its owner (random ring for
 * kinds 16-19, table offset otherwise) on the ground, with effects for the
 * local player. */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct {
    f32 x, z;
} XZ;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk09D1A060 *D_09D1A060;
extern XZ *D_09C01470_game_task[];
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void *func_08897BD8(Vec *, Vec *, Vec *);
extern f32 func_09C3FB70(Unk09D1A060 *, Vec *, Vec *);
extern void func_09C5B9C8(Vec *, s32, s32, f32);

extern s8 D_089AA1C8[];
extern s32 func_08866284(UnkObj_A *);
extern s32 func_09ACB3E0_game_task(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);

static inline bool is_own(Unk089BD428 *self) {
    Unk089CC438 *g = D_089CC438;
    return self->unk18 == g->unk6AF0E;
}

static inline void play(UnkObj_A *o, s32 id, s32 a4, Vec *pos, s32 a6) {
    func_09ACB3E0_game_task(o, id, D_089AA1C8[o->unk1E8], func_08866284(o), a4, pos, a6);
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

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

#define TAU 6.2831855f
#define DEG(h) (360.0f * (f32)(h) / 65536.0f)
#define RAD(d) (TAU * ((d) / 360.0f))

void Unk089BD428::func_09B7EEF8_game_task() {
    Vec v;
    Vec w;
    f32 dist;
    f32 ang;
    f32 d;
    s32 h;
    s32 ra;
    s32 rd;
    u8 r;

    (this->unk110)--;
    r = func_088900C4(D_08A631A0, 1);
    this->unk8A = r & 1;
    this->unk112 = (r >> 1) % 3;
    this->unk113 = (r >> 3) % 3;
    if (this->unk111 != 0) {
        vec_copy(&this->unk40, &this->unkF0);
        if (is_own(this)) {
            play(this->unk10, 0x18, 0, &this->unk40, 1);
        }
        if (this->unk110 == 0) {
            return;
        }
    }
    this->func_09B77C58_game_task(this->unk10);
    switch (this->unk8B) {
    case 12:
    case 13:
        break;
    case 16:
    case 17:
    case 18:
    case 19:
        switch (this->unk8B) {
        case 16:
        case 17:
            ang = 210.0f;
            h = -11;
            ra = 0x28;
            dist = 100.0f;
            rd = 0x50;
            break;
        case 18:
        case 19:
            ang = 220.0f;
            h = -9;
            ra = 0x78;
            dist = 160.0f;
            rd = 0xF0;
            break;
        }
        ang += (f32)(func_088900C4(D_08A631A0, 1) % ra);
        d = dist + (f32)(func_088900C4(D_08A631A0, 1) % rd);
        if (this->unk111 & 1) {
            ang = 360.0f - ang;
        }
        vec_set(&v, 0.0f, 0.0f, d, 0.0f);
        vec_rot_y(&v, RAD(DEG(this->unk10->unk1F4)) + RAD(ang));
        func_08897BD8(&this->unk40, &this->unk10->unk200, &v);
        *(s16 *)((char *)this + 0x142) = h;
        break;
    case 14:
    case 15:
    default:
        {
            XZ *e = D_09C01470_game_task[this->unk8B];

            e += this->unk111;
            v.x = e->x;
            v.y = 0.0f;
            v.z = e->z;
            vec_rot_y(&v, RAD(DEG(this->unk90[1])));
            func_08897BD8(&this->unk40, &this->unkE0, &v);
        }
        break;
    }
    this->unk40.y = func_09C3FB70(D_09D1A060, &this->unk40, 0);
    w.x = this->unk40.x;
    w.y = 1000.0f + this->unk40.y;
    w.z = this->unk40.z;
    if (this->unk18 == D_089CC438->unk6AF0E) {
        func_09C5B9C8(&w, 6, this->unk10->unk1E8, 1.0f);
        func_09C5B9C8(&this->unk40, 7, this->unk10->unk1E8, 1.0f);
    }
    (this->unk111)++;
}

}
