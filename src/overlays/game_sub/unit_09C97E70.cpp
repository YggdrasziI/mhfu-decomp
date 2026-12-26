/* unit_09C97E70: overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C97E70_game_sub.
 */
#include "unk_nodes.h"
#include "unk_lists.h"
#include "unk_objects.h"
#pragma exceptions off

/* func_09C97E70_game_sub: when owner is set, allocates an object with
 * func_09C2F468_game_sub, initialises it (func_09C56ED8_game_sub), stores
 * the owner, the kind byte, a halfword from the owner and a float, and
 * pushes it at the head of the list at D_09D19760_game_sub + 0x19030
 * (count at +0x19034). */

typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef float f32;

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern Unk089BDF58 *func_09C2F468_game_sub(Unk09D19760 *);

void func_09C97E70_game_sub(UnkObj_A *owner, u8 kind, f32 f) {
    Unk089BDF58 *o;
    Unk09D19760 *w;

    if (owner != 0) {
        o = func_09C2F468_game_sub(D_09D19760_game_sub);
        if (o != 0) {
            (o)->func_09C56ED8_game_sub();
            o->unkC = owner;
            o->unk24 = kind;
            o->unk3A = owner->unk1F4;
            o->unk3C = f;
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
