/* func_09C75500_game_sub: if the entity passes func_08865BAC, allocates an
 * object (func_09C2E6E8_game_sub), initialises it (func_09C56ED8_game_sub),
 * stores a byte, the entity and a float, copies a vector into it, draws a
 * random value (func_088900C4) when the byte is below 5, and pushes it at the
 * head of the list at D_09D19760_game_sub + 0x19030 (count at +0x19034).
 */
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Obj {
    char pad0[4];
    struct Obj *next;
    struct Obj *prev;
    char *ent;
    Vec pos;
    char pad20[4];
    u8 b24;
    char pad25[0x15];
    u16 h3A;
    f32 f3C;
} Obj;

extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760_game_sub;
extern u8 func_08865BAC(UnkObj_A *);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Obj *func_09C2E6E8_game_sub(Unk09D19760 *);
extern void func_09C56ED8_game_sub(Obj *);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C75500_game_sub(Vec *pos, u8 a, char *ent, f32 f) {
    Obj *o;
    Unk09D19760 *g;

    if (ent != 0 && (u8)func_08865BAC((UnkObj_A *)ent) != 0) {
        o = func_09C2E6E8_game_sub(D_09D19760_game_sub);
        if (o != 0) {
            func_09C56ED8_game_sub(o);
            o->b24 = a;
            o->ent = ent;
            o->f3C = f;
            vec_copy(&o->pos, pos);
            if (a < 5) {
                o->h3A = func_088900C4(D_08A631A0, 1);
            }
            g = D_09D19760_game_sub;
            o->prev = 0;
            o->next = 0;
            if (g->unk19030.unk0 != 0) {
                o->next = (Obj *)g->unk19030.unk0;
                g->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)o;
            }
            g->unk19030.unk0 = (Unk09D19760_19030_0 *)o;
            g->unk19030.unk4++;
        }
    }
}
