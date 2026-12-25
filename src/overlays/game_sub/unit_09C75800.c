/* func_09C75800_game_sub: takes an object from the pool at D_09D19760_game_sub,
 * initialises it (kind, position copied with VFPU, float parameter), fetches a
 * value from func_088900C4 for some kinds, and pushes it at the head of the
 * list at +0x19030 (count at +0x19034). Names and structures are hypotheses
 * read from the code.
 */
#include "unk_main.h"
#include "unk_nodes.h"

typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk09D19760 *D_09D19760_game_sub;
extern Unk08A631A0 *D_08A631A0;

extern Unk09D19760_19030_0 *func_09C2E6E8_game_sub(Unk09D19760 *);
extern void func_09C56ED8_game_sub(Unk09D19760_19030_0 *);
extern unsigned short func_088900C4(Unk08A631A0 *, s32);
extern void func_09C752D0_game_sub(Vec *, u8, f32);

#define HEAD (((Unk09D19760_19030_0 *)D_09D19760_game_sub->unk19030.unk0))
#define COUNT (D_09D19760_game_sub->unk19030.unk4)

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C75800_game_sub(Vec *pos, u8 kind, f32 f) {
    Unk09D19760_19030_0 *o;
    Unk09D19760 *p;

    o = func_09C2E6E8_game_sub(D_09D19760_game_sub);
    if (o == 0) {
        return;
    }
    func_09C56ED8_game_sub((Unk09D19760_19030_0 *)o);
    o->unk24 = kind;
    *(s32 *)&o->unkC = 0;
    o->unk3C = f;
    vec_copy(pos, (Vec *)o->unk10);
    switch (kind) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 0x11:
        o->unk3A = func_088900C4(D_08A631A0, 1);
        break;
    }
    if (kind == 0) {
        func_09C752D0_game_sub(pos, 8, f);
    }
    p = D_09D19760_game_sub;
    o->unk8 = 0;
    o->unk4 = 0;
    if (p->unk19030.unk0 != 0) {
        o->unk4 = (Unk09D19760_19030_0 *)p->unk19030.unk0;
        p->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)o;
    }
    p->unk19030.unk0 = (Unk09D19760_19030_0 *)o;
    p->unk19030.unk4 = p->unk19030.unk4 + 1;
}
