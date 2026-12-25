/* unit_09C6EF18: 0x09C6EF18-0x09C6F064, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C6EF18_game_sub.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09C6EF18_game_sub: if func_08865BAC accepts the entity, builds a
 * 16-byte vector with func_09C729F0_game_sub and tests it with
 * func_09C74D48_game_sub; unless that returns 1, allocates an object with
 * func_09C2E5B0_game_sub, copies the vector to object + 0x10, sets the float
 * at + 0x3C to 1.0f, initialises it with func_09C72700_game_sub and pushes it
 * on the list headed at D_09D19760_game_sub + 0x19030 (count at + 0x19034). */

typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk09D19760 *D_09D19760_game_sub;
extern u8 func_08865BAC(UnkObj_A *);
extern char *func_09C2E5B0_game_sub(Unk09D19760 *);
extern void func_09C56ED8_game_sub(Unk09D19760_19030_0 *);
extern void func_09C72700_game_sub(Unk09D19760_19030_0 *, void *, s32, s32);
extern s16 func_09C729F0_game_sub(Vec *, UnkObj_A *, s32, s32, void *, s32);
extern s32 func_09C74D48_game_sub(void *, Vec *, f32, s16, s32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C6EF18_game_sub(Unk09A652A0 *ent, s32 a, s32 b) {
    Vec v;
    char *o;
    Unk09D19760 *p;
    f32 one;
    s16 r;

    if ((unsigned char)func_08865BAC((UnkObj_A *)ent) == 0) {
        return;
    }
    r = func_09C729F0_game_sub(&v, (UnkObj_A *)ent, a, b, 0, 0);
    one = 1.0f;
    if ((unsigned char)func_09C74D48_game_sub((void *)ent, &v, one, r, b) == 1) {
        return;
    }
    o = func_09C2E5B0_game_sub(D_09D19760_game_sub);
    if (o == 0) {
        return;
    }
    func_09C56ED8_game_sub((Unk09D19760_19030_0 *)o);
    vec_copy(&v, (Vec *)(o + 0x10));
    *(f32 *)(o + 0x3C) = one;
    func_09C72700_game_sub((Unk09D19760_19030_0 *)o, (void *)ent, a, b);
    p = D_09D19760_game_sub;
    *(char **)(o + 0x8) = 0;
    *(char **)(o + 0x4) = 0;
    if (p->unk19030.unk0 != 0) {
        *(char **)(o + 0x4) = (char *)p->unk19030.unk0;
        p->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)o;
    }
    p->unk19030.unk0 = (Unk09D19760_19030_0 *)o;
    p->unk19030.unk4 += 1;
}
