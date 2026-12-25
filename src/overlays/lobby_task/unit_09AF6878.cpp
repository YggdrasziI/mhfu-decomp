/* unit_09AF6878: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF6878_lobby_task.
 */
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef union Col {
    u32 w;
    struct {
        u8 r, g, b, a;
    } c;
} Col;

typedef void (Unk09D19760_19030_0::*PMF)();

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

extern "C" {

extern Unk09D19760 *D_09D19760;
extern Unk089CC438 *D_089CC438;
extern Unk09D19760_19030_0 *func_09C31148(Unk09D19760 *);
extern void func_09C56ED8(Unk09D19760_19030_0 *);
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern u8 func_09AF71E0_lobby_task(Unk09D19760_19030_0 *);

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

static inline void set_pm(Unk09D19760_19030_0 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

void func_09AF6878_lobby_task(s32 kind, s32 time, s32 step, Vec *pos, char *keys) {
    Unk09D19760_19030_0 *o;
    Unk09D19760 *g;

    o = func_09C31148(D_09D19760);
    if (o == 0) {
        return;
    }
    func_09C56ED8((Unk09D19760_19030_0 *)o);
    o->unk24 = kind;
    *(u16 *)((char *)o + 0x62) = time;
    o->unk28 = step;
    o->unkC = (UnkObj_A *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    *(u16 *)((char *)o + 0x60) = 0x5E;
    vec_copy(pos, (Vec *)o->unk10);
    vec_copy(pos, (Vec *)((char *)o + 0x70));
    o->unk3C = 80.0f + (f32)((u16)func_088900C4(D_08A631A0, 1) % 30);
    vec_set((Vec *)((char *)o + 0x90), 0.0f, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
    vec_set((Vec *)((char *)o + 0xA0), 1.0f, 1.0f, 1.0f, 0.0f);
    *(char **)((char *)o + 0xB0) = keys;
    g = D_09D19760;
    o->unk8 = 0;
    o->unk4 = 0;
    if (g->unk19030.unk0 != 0) {
        o->unk4 = (Unk09D19760_19030_0 *)g->unk19030.unk0;
        g->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)o;
    }
    g->unk19030.unk0 = (Unk09D19760_19030_0 *)o;
    g->unk19030.unk4++;
    if (func_09AF71E0_lobby_task((Unk09D19760_19030_0 *)o) == 0) {
        set_pm(o);
    }
}

}
