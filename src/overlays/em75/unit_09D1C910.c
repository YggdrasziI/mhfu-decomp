#include "unk_nodes.h"
#include "unk_objects.h"
#pragma optimize_for_size off
/* unit_09D1C910: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1C910_em75.
 * If the owner passes func_08865BAC, allocates an effect object, sets its
 * scale, kind (from the owner's type) and two optional vectors, and pushes it
 * at the head of the list at D_09D19760 + 0x19030 (count at +0x19034).
 * Names are hypotheses read from the code.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk09D19760 *D_09D19760;
extern u8 func_08865BAC(UnkObj_A *);
extern Unk09D19760_19030_0 *func_09C30090(Unk09D19760 *, u8);
extern void func_09C56ED8(Unk09D19760_19030_0 *);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

void func_09D1C910_em75(Unk09AC46B0 *owner, f32 scale, Vec *a, Vec *b) {
    Unk09D19760_19030_0 *o;
    Unk09D19760 *g;

    if ((u8)func_08865BAC((UnkObj_A *)owner) != 0) {
        o = func_09C30090(D_09D19760, owner->unk1E8);
        if (o != 0) {
            func_09C56ED8((Unk09D19760_19030_0 *)o);
            *(char **)&o->unkC = (char *)owner;
            *(f32 *)((char *)o + 0x64) = scale;
            switch (owner->unk1E8) {
            case 0x4B:
            case 0x51:
                o->unk24 = 0;
                break;
            case 0x4C:
                o->unk24 = 1;
                break;
            case 0x58:
                o->unk24 = 2;
                break;
            }
            if (a != 0) {
                vec_copy((Vec *)((char *)o + 0x70), a);
            } else {
                vec_zero((Vec *)((char *)o + 0x70));
            }
            if (b != 0) {
                vec_copy((Vec *)((char *)o + 0x80), b);
            } else {
                vec_zero((Vec *)((char *)o + 0x80));
            }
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
}
