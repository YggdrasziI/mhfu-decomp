/* func_09C647B8_game_sub (game_sub.ovl, ULES01213): if the owner object is
 * null, in state 2/4 (bytes 0x1E9/0x1E8) or func_08865BAC accepts it,
 * allocates an object with func_09C2DCD0_game_sub and stores the owner
 * and the two byte arguments in it; returns it, or 0. */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_lists.h"

typedef unsigned char u8;
typedef int s32;

extern "C" {
extern Unk09D19760 *D_09D19760_game_sub;
extern u8 func_08865BAC(UnkObj_A *);
extern Unk089BDC60 *func_09C2DCD0_game_sub(Unk09D19760 *p);
Unk089BDC60 *func_09C647B8_game_sub(UnkObj_A *owner, u8 a, s32 b);
}

Unk089BDC60 *func_09C647B8_game_sub(UnkObj_A *owner, u8 a, s32 b) {
    Unk089BDC60 *o;

    if (owner != 0 && (owner->unk1E9 != 2 || owner->unk1E8 != 4)) {
        if ((u8)func_08865BAC(owner) == 0) {
            return 0;
        }
    }
    o = func_09C2DCD0_game_sub(D_09D19760_game_sub);
    if (o == 0) {
        return 0;
    }
    o->unkC = owner;
    o->unk24 = a;
    o->unk29 = b;
    return o;
}
