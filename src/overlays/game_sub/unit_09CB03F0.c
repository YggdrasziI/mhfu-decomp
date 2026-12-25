/* unit_09CB03F0: 0x09CB03F0-0x09CB04D0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB03F0_game_sub.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09CB03F0_game_sub: when owner is set and func_08865BAC(owner) is
 * true, allocates an object with func_09C30660_game_sub (kind byte from
 * owner + 0x1E8), initialises it (func_09C56ED8_game_sub), stores the owner,
 * the kind byte, clears +0x68 and pushes it at the head of the list at
 * D_09D19760_game_sub + 0x19030 (count at +0x19034). */

typedef int s32;
typedef unsigned char u8;

typedef struct Obj {
    char pad0[0x4];
    struct Obj *next;
    struct Obj *prev;
    char *owner;
    char pad10[0x14];
    u8 kind;
    char pad25[0x43];
    s32 unk68;
} Obj;

extern Unk09D19760 *D_09D19760_game_sub;
extern u8 func_08865BAC(UnkObj_A *);
extern Obj *func_09C30660_game_sub(Unk09D19760 *, u8);
extern void func_09C56ED8_game_sub(Unk09D19760_19030_0 *);

void func_09CB03F0_game_sub(char *owner, u8 kind) {
    Obj *o;
    Unk09D19760 *w;

    if (owner != 0 && (func_08865BAC((UnkObj_A *)owner) & 0xFF)) {
        o = func_09C30660_game_sub(D_09D19760_game_sub, *(u8 *)(owner + 0x1E8));
        if (o != 0) {
            func_09C56ED8_game_sub((Unk09D19760_19030_0 *)o);
            o->owner = owner;
            o->kind = kind;
            o->unk68 = 0;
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
