/* unit_09B9F998: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9F998_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_lists.h"
#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern u8 func_08865BAC(UnkObj_A *);
extern Unk089BDAF4 *func_09C31658(Unk09D19760 *);
extern s16 func_09BA06E0_game_task(Vec *, Unk09A652A0 *, s32, s32);
extern s32 func_09BA07B8_game_task(Vec *, s16, f32);

void func_09B9F998_game_task(Unk09A652A0 *ent, s32 a, s32 b) {
    Vec v;
    Unk089BDAF4 *o;
    Unk09D19760 *p;
    f32 one;
    s16 r;

    if ((u8)func_08865BAC((UnkObj_A *)ent) == 0) {
        return;
    }
    r = func_09BA06E0_game_task(&v, ent, a, b);
    one = 1.0f;
    if ((u8)func_09BA07B8_game_task(&v, r, one) == 1) {
        return;
    }
    o = func_09C31658(D_09D19760_game_sub);
    if (o == 0) {
        return;
    }
    (o)->func_09C56ED8_game_sub();
    vec_copy(&v, &o->unk10);
    o->unk3C = one;
    o->func_09BA0758_game_task(ent, b);
    p = D_09D19760_game_sub;
    o->unk8 = 0;
    o->unk4 = 0;
    if (p->unk19030.unk0 != 0) {
        o->unk4 = p->unk19030.unk0;
        p->unk19030.unk0->unk8 = o;
    }
    p->unk19030.unk0 = o;
    p->unk19030.unk4 += 1;
}

}
