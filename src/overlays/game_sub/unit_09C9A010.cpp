/* unit_09C9A010: 0x09C9A010-0x09C9A0E0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C9A010_game_sub.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_lists.h"

/* func_09C9A010_game_sub: when owner is set and func_08865BAC(owner) is
 * true, allocates an object with func_09C2F5A0_game_sub, initialises it
 * (func_09C56ED8_game_sub), stores the owner and a byte from owner + 0x1E6,
 * and pushes it at the head of the list at D_09D19760_game_sub + 0x19030
 * (count at +0x19034). */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk09D19760 *D_09D19760_game_sub;
extern u8 func_08865BAC(UnkObj_A *);
extern Unk089BDF80 *func_09C2F5A0_game_sub(Unk09D19760 *);
void func_09C9A010_game_sub(UnkObj_A *owner);
}

void func_09C9A010_game_sub(UnkObj_A *owner) {
    Unk089BDF80 *o;
    Unk09D19760 *w;

    if (owner != 0 && (func_08865BAC(owner) & 0xFF)) {
        o = func_09C2F5A0_game_sub(D_09D19760_game_sub);
        if (o != 0) {
            (o)->func_09C56ED8_game_sub();
            o->unkC = owner;
            o->unk40 = owner->unk1E6;
            w = D_09D19760_game_sub;
            o->unk8 = 0;
            o->unk4 = 0;
            if (w->unk19030.unk0 != 0) {
                o->unk4 = w->unk19030.unk0;
                w->unk19030.unk0->unk8 = o;
            }
            w->unk19030.unk0 = o;
            w->unk19030.unk4++;
        }
    }
}
