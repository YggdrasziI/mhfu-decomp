/* unit_09C58B48: overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C58B48_game_sub.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09C58B48_game_sub: when owner is set and func_08865BAC(owner) is
 * true, allocates an object with func_09C2D7B0_game_sub, initialises it
 * (func_09C56ED8_game_sub), stores the kind byte, owner, scale 1.0f, a
 * vector copied from vec (VFPU), a halfword from the owner, and pushes it
 * at the head of the list at D_09D19760_game_sub + 0x19030 (count at
 * +0x19034). */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Obj {
    char pad0[0x4];
    struct Obj *next;
    struct Obj *prev;
    char *owner;
    Vec pos;
    char pad20[0x4];
    u8 kind;
    char pad25[0x15];
    s16 unk3A;
    f32 scale;
} Obj;

extern Unk09D19760 *D_09D19760_game_sub;
extern u8 func_08865BAC(UnkObj_A *);
extern Obj *func_09C2D7B0_game_sub(Unk09D19760 *);
extern void func_09C56ED8_game_sub(Unk09D19760_19030_0 *);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C58B48_game_sub(UnkObj_A *owner, u8 kind, Vec *vec) {
    Obj *o;
    Unk09D19760 *w;

    if (owner != 0 && (func_08865BAC(owner) & 0xFF)) {
        o = func_09C2D7B0_game_sub(D_09D19760_game_sub);
        if (o != 0) {
            func_09C56ED8_game_sub((Unk09D19760_19030_0 *)o);
            o->kind = kind;
            o->owner = (char *)owner;
            o->scale = 1.0f;
            vec_copy(&o->pos, vec);
            o->unk3A = owner->unk360 + 0x8000;
            w = D_09D19760_game_sub;
            o->prev = 0;
            o->next = 0;
            if (w->unk19030.unk0 != 0) {
                o->next = (Obj *)w->unk19030.unk0;
                w->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)o;
            }
            w->unk19030.unk0 = (Unk09D19760_19030_0 *)o;
            w->unk19030.unk4++;
        }
    }
}
