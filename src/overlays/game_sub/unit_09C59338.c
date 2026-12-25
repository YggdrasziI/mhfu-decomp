/* unit_09C59338: func_09C59338_game_sub, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function.
 */
#include "unk_nodes.h"

/* func_09C59338_game_sub: allocates an object (func_09C2D7B0_game_sub),
 * initialises it, copies a vector into it and links it at the head of the
 * list at D_09D19760_game_sub + 0x19030 (count at + 0x19034). */

typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk09D19760 *D_09D19760_game_sub;
extern char *func_09C2D7B0_game_sub(Unk09D19760 *arg0);
extern void func_09C56ED8_game_sub(Unk09D19760_19030_0 *e);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C59338_game_sub(s16 a, u8 b, u8 c, Vec *v, f32 f)
{
    char *o;
    Unk09D19760 *s;

    o = func_09C2D7B0_game_sub(D_09D19760_game_sub);
    if (o != 0) {
        func_09C56ED8_game_sub((Unk09D19760_19030_0 *)o);
        *(u8 *)(o + 0x24) = b;
        *(s32 *)(o + 0xC) = 0;
        *(f32 *)(o + 0x3C) = f;
        vec_copy((Vec *)(o + 0x10), v);
        *(u8 *)(o + 0x29) = c;
        *(u8 *)(o + 0x2B) = 0;
        *(s16 *)(o + 0x3A) = a;
        *(u8 *)(o + 0x40) = 0;
        s = D_09D19760_game_sub;
        *(char **)(o + 0x8) = 0;
        *(char **)(o + 0x4) = 0;
        if (s->unk19030.unk0 != 0) {
            *(char **)(o + 0x4) = (char *)s->unk19030.unk0;
            s->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)o;
        }
        s->unk19030.unk0 = (Unk09D19760_19030_0 *)o;
        s->unk19030.unk4++;
    }
}
