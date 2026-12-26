/* unit_09AF3718: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF3718_lobby_task.
 * Owns the pointer to a virtual member at 0x09B0D920 ({0, 0x24, 0} (C::v7)), 12 bytes.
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

#define D2R(d) (6.2831855f * ((d) / 360.0f))

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760;
extern char D_09B0D828_lobby_task[];
extern char D_09B0D860_lobby_task[];
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Unk089BB09C *func_09C30DA0(Unk09D19760 *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void set_pm(Unk089BB09C *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

static inline void link(Unk09D19760 *g, Unk089BB09C *o) {
    o->unk8 = 0;
    o->unk4 = 0;
    if (g->unk19030.unk0 != 0) {
        o->unk4 = g->unk19030.unk0;
        g->unk19030.unk0->unk8 = o;
    }
    g->unk19030.unk0 = o;
    g->unk19030.unk4++;
}

void func_09AF3718_lobby_task(Vec *pos, s32 life) {
    Unk089BB09C *o;

    o = func_09C30DA0(D_09D19760);
    if (o != 0) {
        o->func_09C56ED8_game_sub();
        o->unk24 = 4;
        *(u16 *)&o->unk60 = ((u16)func_088900C4(D_08A631A0, 1) & 1) ? 0x48 : 0x4A;
        o->unk62 = life;
        vec_copy(pos, &o->unk70);
        vec_copy(pos, &o->unk10);
        *(f32 *)&o->unkA0 = 0.0f;
        o->unkA0.y = 0.0f;
        o->unkA0.z = D2R((f32)((u16)func_088900C4(D_08A631A0, 1) % 360));
        *(f32 *)&o->unk90 = 0.0f;
        o->unk90.y = 0.0f;
        o->unk90.z = D2R(0.01f * (f32)((u16)func_088900C4(D_08A631A0, 1) % 20 - 10));
        *(f32 *)&o->unk80 = 0.0f;
        o->unk80.y = (40.0f + (f32)((u16)func_088900C4(D_08A631A0, 1) % 60)) / (f32)o->unk62;
        o->unk80.z = 0.0f;
        *(char **)((char *)o + 0xC0) = D_09B0D828_lobby_task;
        *(char **)((char *)o + 0xC4) = D_09B0D860_lobby_task;
        link(D_09D19760, o);
        if (o->func_09AF4028_lobby_task() == 0) {
            set_pm(o);
        }
    }
}

}
