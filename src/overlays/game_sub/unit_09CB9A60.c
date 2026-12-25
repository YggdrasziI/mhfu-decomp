/* unit_09CB9A60: 0x09CB9A60-0x09CB9B38, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09CB9A60_game_sub.
 */
#include "unk_nodes.h"

/* func_09CB9A60_game_sub: gets an entry from func_09C33570_game_sub,
 * initialises it (func_09C56ED8_game_sub), stores a halfword at +0x3A, a
 * float at +0x3C, clears +0xC, copies a vector to +0x10 and pushes it at the
 * head of the list kept at D_09D19760_game_sub + 0x19030 (count at +0x19034). */

typedef int s32;
typedef short s16;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk09D19760 *D_09D19760_game_sub;

extern char *func_09C33570_game_sub(Unk09D19760 *p);
extern void func_09C56ED8_game_sub(Unk09D19760_19030_0 *e);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09CB9A60_game_sub(Vec *v, s16 h, f32 f)
{
    char *e;
    Unk09D19760 *b;

    e = func_09C33570_game_sub(D_09D19760_game_sub);
    if (e != 0) {
        func_09C56ED8_game_sub((Unk09D19760_19030_0 *)e);
        *(s16 *)(e + 0x3A) = h;
        *(f32 *)(e + 0x3C) = f;
        *(s32 *)(e + 0xC) = 0;
        vec_copy((Vec *)(e + 0x10), v);
        b = D_09D19760_game_sub;
        *(char **)(e + 0x8) = 0;
        *(char **)(e + 0x4) = 0;
        if (b->unk19030.unk0 != 0) {
            *(char **)(e + 0x4) = (char *)b->unk19030.unk0;
            b->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)e;
        }
        b->unk19030.unk0 = (Unk09D19760_19030_0 *)e;
        b->unk19030.unk4 += 1;
    }
}
