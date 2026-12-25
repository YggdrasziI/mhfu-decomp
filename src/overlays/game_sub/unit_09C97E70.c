/* unit_09C97E70: overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C97E70_game_sub.
 */
#include "unk_nodes.h"

/* func_09C97E70_game_sub: when owner is set, allocates an object with
 * func_09C2F468_game_sub, initialises it (func_09C56ED8_game_sub), stores
 * the owner, the kind byte, a halfword from the owner and a float, and
 * pushes it at the head of the list at D_09D19760_game_sub + 0x19030
 * (count at +0x19034). */

typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef float f32;

typedef struct Obj {
    char pad0[0x4];
    struct Obj *next;
    struct Obj *prev;
    char *owner;
    char pad10[0x14];
    u8 kind;
    char pad25[0x15];
    s16 unk3A;
    f32 unk3C;
} Obj;

extern Unk09D19760 *D_09D19760_game_sub;
extern Obj *func_09C2F468_game_sub(Unk09D19760 *);
extern void func_09C56ED8_game_sub(Unk09D19760_19030_0 *);

void func_09C97E70_game_sub(char *owner, u8 kind, f32 f) {
    Obj *o;
    Unk09D19760 *w;

    if (owner != 0) {
        o = func_09C2F468_game_sub(D_09D19760_game_sub);
        if (o != 0) {
            func_09C56ED8_game_sub((Unk09D19760_19030_0 *)o);
            o->owner = owner;
            o->kind = kind;
            o->unk3A = *(s32 *)(owner + 0x1F4);
            o->unk3C = f;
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
