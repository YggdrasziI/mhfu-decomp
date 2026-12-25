/* unit_09C9A010: 0x09C9A010-0x09C9A0E0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C9A010_game_sub.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09C9A010_game_sub: when owner is set and func_08865BAC(owner) is
 * true, allocates an object with func_09C2F5A0_game_sub, initialises it
 * (func_09C56ED8_game_sub), stores the owner and a byte from owner + 0x1E6,
 * and pushes it at the head of the list at D_09D19760_game_sub + 0x19030
 * (count at +0x19034). */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct Obj {
    char pad0[0x4];
    struct Obj *next;
    struct Obj *prev;
    char *owner;
    char pad10[0x30];
    u8 unk40;
} Obj;

extern "C" {
extern Unk09D19760 *D_09D19760_game_sub;
extern u8 func_08865BAC(UnkObj_A *);
extern Obj *func_09C2F5A0_game_sub(Unk09D19760 *);
extern void func_09C56ED8_game_sub(Unk09D19760_19030_0 *);
void func_09C9A010_game_sub(UnkObj_A *owner);
}

void func_09C9A010_game_sub(UnkObj_A *owner) {
    Obj *o;
    Unk09D19760 *w;

    if (owner != 0 && (func_08865BAC(owner) & 0xFF)) {
        o = func_09C2F5A0_game_sub(D_09D19760_game_sub);
        if (o != 0) {
            func_09C56ED8_game_sub((Unk09D19760_19030_0 *)o);
            o->owner = (char *)owner;
            o->unk40 = owner->unk1E6;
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
