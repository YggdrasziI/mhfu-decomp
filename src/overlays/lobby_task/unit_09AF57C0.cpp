/* unit_09AF57C0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF57C0_lobby_task.
 * Owns the pointer to a virtual member at 0x09B0DA70 ({0, 0x24, 0} (C::v7)), 12 bytes.
 */
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_lists.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))
#define D2R(d) (6.2831855f * ((d) / 360.0f))

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Unk089BB0EC *func_09C31010(Unk09D19760 *);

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

static inline void set_pm(Unk089BB0EC *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

static inline void link(Unk09D19760 *g, Unk089BB0EC *o) {
    o->unk8 = 0;
    o->unk4 = 0;
    if (g->unk19030.unk0 != 0) {
        o->unk4 = g->unk19030.unk0;
        g->unk19030.unk0->unk8 = o;
    }
    g->unk19030.unk0 = o;
    g->unk19030.unk4++;
}

void func_09AF57C0_lobby_task(u8 kind, u16 life, Vec *pos, char *scaleKeys, char *colKeys, f32 grow) {
    Unk089BB0EC *o;

    o = func_09C31010(D_09D19760);
    if (o != 0) {
        o->func_09C56ED8_game_sub();
        o->unk24 = kind;
        o->unk62 = life;
        vec_copy(pos, &o->unk70);
        vec_copy(pos, &o->unk10);
        switch (o->unk24) {
        case 0:
            o->unk60 = 0x2A;
            vec_set(&o->unkA0, 1.5707964f, 0.0f, 0.0f, 0.0f);
            vec_set(&o->unk90, 0.0f, 0.0f, 0.0f, 0.0f);
            vec_set(&o->unk80, 0.0f, 0.0f, 0.0f, 0.0f);
            break;
        case 1:
            o->unk60 = 0x10;
            o->unkA0.x = 0.0f;
            o->unkA0.y = 0.0f;
            o->unkA0.z = ANG(func_088900C4(D_08A631A0, 1));
            vec_set(&o->unk90, 0.0f, 0.0f, 0.0f, 0.0f);
            vec_set(&o->unk80, 0.0f, 0.0f, 0.0f, 0.0f);
            break;
        case 2:
            o->unk60 = 0x51;
            vec_set(&o->unkA0, 0.0f, 0.0f, 0.0f, 0.0f);
            vec_set(&o->unk90, 0.0f, 0.0f, 0.0f, 0.0f);
            vec_set(&o->unk80, 0.0f, 0.0f, 0.0f, 0.0f);
            break;
        case 3:
            o->unk60 = 0;
            o->unkA0.x = 0.0f;
            o->unkA0.y = 0.0f;
            o->unkA0.z = ANG(func_088900C4(D_08A631A0, 1));
            vec_set(&o->unk90, 0.0f, 0.0f, 0.0f, 0.0f);
            vec_set(&o->unk80, 0.0f, 0.0f, 0.0f, 0.0f);
            break;
        case 4:
            *(u16 *)&o->unk60 = (func_088900C4(D_08A631A0, 1) & 1) ? 0x48 : 0x4A;
            o->unk70.x += (f32)(func_088900C4(D_08A631A0, 1) % 50) - 25.0f;
            o->unk70.y += (f32)(func_088900C4(D_08A631A0, 1) % 50) - 25.0f;
            vec_copy(&o->unk70, &o->unk10);
            o->unkA0.x = 0.0f;
            o->unkA0.y = 0.0f;
            o->unkA0.z = ANG(func_088900C4(D_08A631A0, 1));
            o->unk90.x = 0.0f;
            o->unk90.y = 0.0f;
            o->unk90.z = D2R(0.1f * (f32)(func_088900C4(D_08A631A0, 1) % 10 + 1));
            o->unk80.x = 0.0f;
            o->unk80.y = (30.0f + (f32)(func_088900C4(D_08A631A0, 1) % 20)) / (f32)o->unk62;
            o->unk80.z = 0.0f;
            break;
        }
        o->unkC0 = scaleKeys;
        o->unkC4 = colKeys;
        o->unkB0.w = grow;
        link(D_09D19760, o);
        if (o->func_09AF6180_lobby_task() == 0) {
            set_pm(o);
        }
    }
}

}
