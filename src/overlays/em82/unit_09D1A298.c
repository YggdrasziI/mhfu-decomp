/* func_09D1A298_em82: allocates an object of kind 0x52 (func_09C318C0),
 * initialises it (func_09C56ED8), fills position, id, scale and two
 * shorts, and pushes it at the head of the list at D_09D19760 + 0x19030
 * (count at +0x19034).
 */
#include "unk_nodes.h"

typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

typedef struct {
    float x, y, z, w;
} Vec;

extern Unk09D19760 *D_09D19760;
extern Unk09D19760_19030_0 *func_09C318C0(Unk09D19760 *, u8);
extern void func_09C56ED8(Unk09D19760_19030_0 *);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09D1A298_em82(Vec *pos, u8 id, float f, s16 a, u16 b) {
    Unk09D19760_19030_0 *o;
    Unk09D19760 *g;

    o = func_09C318C0(D_09D19760, 0x52);
    if (o != 0) {
        func_09C56ED8((Unk09D19760_19030_0 *)o);
        vec_copy((Vec *)o->unk10, pos);
        o->unk24 = id;
        *(float *)((char *)o + 0x60) = f;
        *(s16 *)((char *)o + 0x64) = a;
        *(s16 *)((char *)o + 0x66) = b;
        g = D_09D19760;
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
