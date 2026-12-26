/* unit_09C91548: 0x09C91548-0x09C91624, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C91548_game_sub.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_lists.h"
#pragma exceptions off

/* unit_09C91548: overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C91548_game_sub.
 */

/* func_09C91548_game_sub: when owner is set and func_08865BAC(owner) is
 * true, allocates an object with func_09C2EF88_game_sub, initialises it
 * (func_09C56ED8_game_sub), stores the owner, a byte from owner + 0x1E6,
 * the kind byte, and pushes it at the head of the list at
 * D_09D19760_game_sub + 0x19030 (count at +0x19034). */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern u8 func_08865BAC(UnkObj_A *);
extern Unk089BDEB8 *func_09C2EF88_game_sub(Unk09D19760 *);

void func_09C91548_game_sub(UnkObj_A *owner, u8 kind) {
    Unk089BDEB8 *o;
    Unk09D19760 *w;

    if (owner != 0 && (func_08865BAC(owner) & 0xFF)) {
        o = func_09C2EF88_game_sub(D_09D19760_game_sub);
        if (o != 0) {
            (o)->func_09C56ED8_game_sub();
            o->unkC = owner;
            o->unk40 = owner->unk1E6;
            o->unk24 = kind;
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
