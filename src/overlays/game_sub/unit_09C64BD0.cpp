/* unit_09C64BD0: 0x09C64BD0-0x09C64D0C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C64BD0_game_sub.
 * Owns the jump table jtbl_09CF9BC0_game_sub (6 words) in its .rodata.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_lists.h"
#pragma exceptions off

typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern u8 func_08865BAC(UnkObj_A *);
extern Unk089BDC88 *func_09C2DE08_game_sub(Unk09D19760 *, s32);
extern void func_09C75620_game_sub(UnkObj_A *, u8, void *, float);

void func_09C64BD0_game_sub(Unk09AC46B0 *owner, u8 kind) {
    Unk089BDC88 *o;
    Unk09D19760 *w;
    s32 id;

    if (owner != 0 && (func_08865BAC((UnkObj_A *)owner) & 0xFF)) {
        switch (kind) {
        case 0:
        case 1:
        case 3:
        case 4:
        case 5:
            id = owner->unk1E8;
            break;
        case 2:
            id = 0xFF;
            break;
        }
        o = func_09C2DE08_game_sub(D_09D19760_game_sub, id);
        if (o != 0) {
            if (kind == 4) {
                func_09C75620_game_sub((UnkObj_A *)owner, 0xC, 0, 1.0f);
            }
            (o)->func_09C56ED8_game_sub();
            o->unkC = owner;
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
