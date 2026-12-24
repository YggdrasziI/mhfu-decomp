/* unit_09C97020: overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C97020_game_sub.
 */
#include "unk_nodes.h"

/* func_09C97020_game_sub: when owner is set, calls func_09C97CE8_game_sub(owner),
 * allocates an object with func_09C2F330_game_sub, initialises it
 * (func_09C56ED8_game_sub), stores the owner, a byte from owner + 0x1E6,
 * the kind byte, three floats (0, 30, 25), scale 1.0f, a halfword 20, sets
 * flag 4 at +0x48 and pushes it at the head of the list at
 * D_09D19760_game_sub + 0x19030 (count at +0x19034). */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef float f32;

typedef struct Obj {
    char pad0[0x4];
    struct Obj *next;
    struct Obj *prev;
    char *owner;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    char pad1C[0x8];
    u8 kind;
    char pad25[0x15];
    s16 unk3A;
    f32 scale;
    u8 unk40;
    char pad41[0x7];
    s32 flags;
} Obj;

extern Unk09D19760 *D_09D19760_game_sub;
extern void func_09C97CE8_game_sub(char *);
extern Obj *func_09C2F330_game_sub(Unk09D19760 *);
extern void func_09C56ED8_game_sub(Obj *);

void func_09C97020_game_sub(char *owner, u8 kind) {
    Obj *o;
    Unk09D19760 *w;

    if (owner != 0) {
        func_09C97CE8_game_sub(owner);
        o = func_09C2F330_game_sub(D_09D19760_game_sub);
        if (o != 0) {
            func_09C56ED8_game_sub(o);
            o->owner = owner;
            o->unk40 = *(u16 *)(owner + 0x1E6);
            o->kind = kind;
            o->unk10 = 0.0f;
            o->unk14 = 30.0f;
            o->unk18 = 25.0f;
            o->scale = 1.0f;
            o->unk3A = 20;
            o->flags |= 4;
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
