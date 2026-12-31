/* unit_09AAD3B0: 0x09AAD3B0-0x09AAD494, overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AAD3B0_game_task.
 */
#include "unk_nodes.h"
#include "unk_lists.h"
#include "unk_objects.h"
#pragma exceptions off

/* func_09AAD3B0_game_task: allocates an entry with func_09C31528,
 * initialises it with func_09C56ED8, copies a quad to +0x10, stores a float
 * (+0x64), an owner (+0xC) and a kind byte (+0x24), then pushes it at the
 * head of the list kept at D_09D19760_game_sub + 0x19030. */

typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;

extern Unk089BB3B4 *func_09C31528(Unk09D19760 *p);

static inline void vec_copy(void *dst, void *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09AAD3B0_game_task(void *v, f32 f, UnkObj_A *owner, s32 kind)
{
    Unk089BB3B4 *e;
    Unk09D19760 *b;

    e = func_09C31528(D_09D19760_game_sub);
    if (e != 0) {
        (e)->func_09C56ED8_game_sub();
        vec_copy(&e->unk10, v);
        e->unk64 = f;
        e->unkC = owner;
        e->unk24 = kind;
        b = D_09D19760_game_sub;
        e->unk8 = 0;
        e->unk4 = 0;
        if (b->unk19030.unk0 != 0) {
            e->unk4 = b->unk19030.unk0;
            b->unk19030.unk0->unk8 = e;
        }
        b->unk19030.unk0 = e;
        b->unk19030.unk4 += 1;
    }
}

}
