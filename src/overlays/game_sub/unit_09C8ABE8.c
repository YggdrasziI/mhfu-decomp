/* unit_09C8ABE8: 0x09C8ABE8-0x09C8AD94, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C8ABE8_game_sub.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09C8ABE8_game_sub: unless the kind is 0x1E with no entity, requires
 * the entity to pass func_08865BAC; builds a vector (func_09C8FD00_game_sub),
 * rejects it if func_09C91320_game_sub says so, then allocates an object
 * (func_09C2EE50_game_sub), initialises it (func_09C56ED8_game_sub), fills it
 * and pushes it at the head of the list at D_09D19760_game_sub + 0x19030
 * (count at +0x19034).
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
extern Unk09D19760_19030_0 *func_09C2EE50_game_sub(Unk09D19760 *);
extern void func_09C56ED8_game_sub(Unk09D19760_19030_0 *);
extern s16 func_09C8FD00_game_sub(Vec *, char *, s32, s32, Vec *);
extern s32 func_09C91320_game_sub(Vec *, s32, f32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C8ABE8_game_sub(char *ent, s32 a, s32 kind, s32 b, f32 scale, Vec *pos) {
    Vec v;
    Unk09D19760_19030_0 *o;
    Unk09D19760 *g;

    if ((u8)kind != 0x1E) {
        if (ent == 0 || (u8)func_08865BAC((UnkObj_A *)ent) == 0) {
            return;
        }
    } else {
        if (ent != 0 && (u8)func_08865BAC((UnkObj_A *)ent) == 0) {
            return;
        }
    }
    if ((u8)func_09C91320_game_sub(&v, func_09C8FD00_game_sub(&v, ent, kind, b, pos), scale) != 0) {
        return;
    }
    o = func_09C2EE50_game_sub(D_09D19760_game_sub);
    if (o != 0) {
        func_09C56ED8_game_sub((Unk09D19760_19030_0 *)o);
        *(s32 *)((char *)o + 0x2E0) = a;
        o->unk24 = kind;
        o->unkC = (UnkObj_A *)ent;
        o->unk3C = scale;
        if (ent != 0) {
            o->unk3C = o->unk3C * *(f32 *)(ent + 0x220);
        }
        vec_copy(&v, (Vec *)o->unk10);
        o->unk2B = b;
        o->unk2A = 0;
        vec_copy(pos, (Vec *)((char *)o + 0x2F0));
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
