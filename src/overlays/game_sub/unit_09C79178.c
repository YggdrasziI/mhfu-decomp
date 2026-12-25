/* unit_09C79178: 0x09C79178-0x09C79288, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C79178_game_sub.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09C79178_game_sub: if the entity passes func_08865BAC, allocates an
 * object (func_09C2E820_game_sub), initialises it (func_09C56ED8_game_sub),
 * stores a byte, a vector, a half-word, the entity and a float into it, and
 * pushes it at the head of the list at D_09D19760_game_sub + 0x19030 (count
 * at +0x19034).
 */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk09D19760 *D_09D19760_game_sub;
extern u8 func_08865BAC(UnkObj_A *);
extern Unk09D19760_19030_0 *func_09C2E820_game_sub(Unk09D19760 *);
extern void func_09C56ED8_game_sub(Unk09D19760_19030_0 *);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C79178_game_sub(Vec *pos, s32 a, s32 h, char *ent, f32 f) {
    Unk09D19760_19030_0 *o;
    Unk09D19760 *g;

    if (ent != 0 && (u8)func_08865BAC((UnkObj_A *)ent) != 0) {
        o = func_09C2E820_game_sub(D_09D19760_game_sub);
        if (o != 0) {
            func_09C56ED8_game_sub((Unk09D19760_19030_0 *)o);
            o->unk24 = a;
            vec_copy((Vec *)o->unk10, pos);
            o->unk3A = h;
            o->unk2B = 0;
            o->unkC = (UnkObj_A *)ent;
            o->unk3C = f;
            g = D_09D19760_game_sub;
            o->unk8 = 0;
            o->unk4 = 0;
            if (g->unk19030.unk0 != 0) {
                o->unk4 = (Unk09D19760_19030_0 *)g->unk19030.unk0;
                g->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)o;
            }
            g->unk19030.unk0 = (Unk09D19760_19030_0 *)o;
            g->unk19030.unk4++;
        }
    }
}
