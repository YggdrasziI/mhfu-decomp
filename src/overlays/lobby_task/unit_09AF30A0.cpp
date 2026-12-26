/* unit_09AF30A0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF30A0_lobby_task.
 */
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_game.h"
#include "unk_lists.h"

/* Creates a falling particle near a position, with a random spin and speed.
 * Owns one pointer to a virtual member: D_09B0D8F0 {0, 0x24, 0}. */

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk089CC438 *D_089CC438;
extern Unk09D19760 *D_09D19760;
extern char D_09B0D780_lobby_task[];
extern char D_09B0D7A8_lobby_task[];

extern Unk089BB09C *func_09C30DA0(Unk09D19760 *);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern f32 func_088526F8(Unk089CC438 *);

void func_09AF30A0_lobby_task(Vec *pos, u8 kind) {
    Unk089BB09C *o;
    Unk09D19760 *p;

    o = func_09C30DA0(D_09D19760);
    if (o == 0) {
        return;
    }
    o->func_09C56ED8_game_sub();
    o->unk24 = kind;
    o->unk60 = (func_088900C4(D_08A631A0, 1) & 1) ? 0x48 : 0x4A;
    o->unk62 = 0x10;
    vec_copy(pos, &o->unk70);
    vec_copy(pos, &o->unk10);
    o->unk10.x += 15.0f * func_088526F8(D_089CC438);
    o->unk10.y += 15.0f * func_088526F8(D_089CC438);
    o->unk10.z += 15.0f * func_088526F8(D_089CC438);
    *(f32 *)&o->unkA0 = 0.0f;
    o->unkA0.y = 0.0f;
    o->unkA0.z = 6.2831855f * ((f32)(func_088900C4(D_08A631A0, 1) % 360) / 360.0f);
    *(f32 *)&o->unk90 = 0.0f;
    o->unk90.y = 0.0f;
    o->unk90.z = 6.2831855f * ((f32)(func_088900C4(D_08A631A0, 1) % 10 - 5) / 360.0f);
    *(f32 *)&o->unk80 = 0.0f;
    o->unk80.y = (40.0f + (f32)(func_088900C4(D_08A631A0, 1) % 20)) / (f32)(u32)o->unk62;
    o->unk80.z = 0.0f;
    *(char **)((char *)o + 0xC0) = D_09B0D780_lobby_task;
    *(char **)((char *)o + 0xC4) = D_09B0D7A8_lobby_task;
    p = D_09D19760;
    o->unk8 = 0;
    o->unk4 = 0;
    if (p->unk19030.unk0 != 0) {
        o->unk4 = p->unk19030.unk0;
        p->unk19030.unk0->unk8 = o;
    }
    p->unk19030.unk0 = o;
    p->unk19030.unk4++;
    if (o->func_09AF4028_lobby_task() == 0) {
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            o->unk4C = pm;
        }
    }
}

}
