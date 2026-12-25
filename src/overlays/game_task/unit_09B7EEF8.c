/* unit_09B7EEF8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B7EEF8_game_task.
 */
#include "unk_ground.h"
#include "unk_main.h"
#include "unk_objects.h"
#include "unk_game.h"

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

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct {
    f32 x, z;
} XZ;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk09D1A060 *D_09D1A060;
extern XZ *D_09C01470_game_task[];
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09B77C58_game_task(char *, char *);
extern void *func_08897BD8(Vec *, Vec *, Vec *);
extern f32 func_09C3FB70(Unk09D1A060 *, Vec *, Vec *);
extern void func_09C5B9C8(Vec *, s32, s32, f32);

extern s8 D_089AA1C8[];
extern s32 func_08866284(UnkObj_A *);
extern s32 func_09ACB3E0_game_task(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);

static inline s32 is_own(char *self) {
    Unk089CC438 *g = D_089CC438;
    return *(u16 *)(self + 0x18) == g->unk6AF0E;
}

static inline void play(char *o, s32 id, s32 a4, Vec *pos, s32 a6) {
    func_09ACB3E0_game_task((UnkObj_A *)o, id, D_089AA1C8[*(u8 *)(o + 0x1E8)], func_08866284((UnkObj_A *)o), a4, pos, a6);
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

void func_09B7EEF8_game_task(char *self) {
    Vec v;
    Vec w;
    f32 dist;
    f32 ang;
    f32 d;
    s32 h;
    s32 ra;
    s32 rd;
    u8 r;

    (*(u8 *)(self + 0x110))--;
    r = func_088900C4(D_08A631A0, 1);
    *(u8 *)(self + 0x8A) = r & 1;
    *(u8 *)(self + 0x112) = (r >> 1) % 3;
    *(u8 *)(self + 0x113) = (r >> 3) % 3;
    if (*(u8 *)(self + 0x111) != 0) {
        vec_copy((Vec *)(self + 0x40), (Vec *)(self + 0xF0));
        if (is_own(self)) {
            play(*(char **)(self + 0x10), 0x18, 0, (Vec *)(self + 0x40), 1);
        }
        if (*(u8 *)(self + 0x110) == 0) {
            return;
        }
    }
    func_09B77C58_game_task(self, *(char **)(self + 0x10));
    switch (*(u8 *)(self + 0x8B)) {
    case 12:
    case 13:
        break;
    case 16:
    case 17:
    case 18:
    case 19:
        switch (*(u8 *)(self + 0x8B)) {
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
        if (*(u8 *)(self + 0x111) & 1) {
            ang = 360.0f - ang;
        }
        vec_set(&v, 0.0f, 0.0f, d, 0.0f);
        vec_rot_y(&v, RAD(DEG(*(s32 *)(*(char **)(self + 0x10) + 0x1F4))) + RAD(ang));
        func_08897BD8((Vec *)(self + 0x40), (Vec *)(*(char **)(self + 0x10) + 0x200), &v);
        *(s16 *)(self + 0x142) = h;
        break;
    case 14:
    case 15:
    default:
        {
            XZ *e = D_09C01470_game_task[*(u8 *)(self + 0x8B)];

            e += *(u8 *)(self + 0x111);
            v.x = e->x;
            v.y = 0.0f;
            v.z = e->z;
            vec_rot_y(&v, RAD(DEG(*(s32 *)(self + 0x94))));
            func_08897BD8((Vec *)(self + 0x40), (Vec *)(self + 0xE0), &v);
        }
        break;
    }
    *(f32 *)(self + 0x44) = func_09C3FB70(D_09D1A060, (Vec *)(self + 0x40), 0);
    w.x = *(f32 *)(self + 0x40);
    w.y = 1000.0f + *(f32 *)(self + 0x44);
    w.z = *(f32 *)(self + 0x48);
    if (*(u16 *)(self + 0x18) == D_089CC438->unk6AF0E) {
        func_09C5B9C8(&w, 6, *(u8 *)(*(char **)(self + 0x10) + 0x1E8), 1.0f);
        func_09C5B9C8((Vec *)(self + 0x40), 7, *(u8 *)(*(char **)(self + 0x10) + 0x1E8), 1.0f);
    }
    (*(u8 *)(self + 0x111))++;
}
