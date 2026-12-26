/* unit_09CB03F0: 0x09CB03F0-0x09CB04D0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB03F0_game_sub.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_lists.h"
#pragma exceptions off

/* func_09CB03F0_game_sub: when owner is set and func_08865BAC(owner) is
 * true, allocates an object with func_09C30660_game_sub (kind byte from
 * owner + 0x1E8), initialises it (func_09C56ED8_game_sub), stores the owner,
 * the kind byte, clears +0x68 and pushes it at the head of the list at
 * D_09D19760_game_sub + 0x19030 (count at +0x19034). */

typedef int s32;
typedef unsigned char u8;

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern u8 func_08865BAC(UnkObj_A *);
extern Unk089BE098 *func_09C30660_game_sub(Unk09D19760 *, u8);

void func_09CB03F0_game_sub(Unk09AC46B0 *owner, u8 kind) {
    Unk089BE098 *o;
    Unk09D19760 *w;

    if (owner != 0 && (func_08865BAC((UnkObj_A *)owner) & 0xFF)) {
        o = func_09C30660_game_sub(D_09D19760_game_sub, owner->unk1E8);
        if (o != 0) {
            (o)->func_09C56ED8_game_sub();
            o->unkC = owner;
            o->unk24 = kind;
            o->unk68 = 0;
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

}
