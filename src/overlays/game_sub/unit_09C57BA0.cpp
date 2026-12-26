/* unit_09C57BA0: 0x09C57BA0-0x09C57D08, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C57BA0_game_sub.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_game.h"
#include "unk_lists.h"

/* func_09C57BA0_game_sub: allocates an entry with func_09C2D5C0_game_sub,
 * initialises it with func_09C56ED8_game_sub, records the owner (+0xC) and
 * kind byte (+0x24), pushes it at the head of the list kept at
 * D_09D19760_game_sub + 0x19030, then sets bit 2 of its word at +0x48 under
 * owner- and kind-dependent conditions. */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef float f32;

extern "C" {
extern Unk09D19760 *D_09D19760_game_sub;
extern Unk089CC438 *D_089CC438;

extern Unk089BDB98 *func_09C2D5C0_game_sub(Unk09D19760 *arg0, s32 arg1, s32 arg2);
extern void func_08865F24(UnkObj_A *arg0, Vec *arg1, s16 arg2);
void func_09C57BA0_game_sub(UnkObj_A *p, s32 kind);
}

void func_09C57BA0_game_sub(UnkObj_A *p, s32 kind)
{
    Unk089BDB98 *e;
    Unk09D19760 *b;
    s32 c;

    if (p != 0) {
        c = (u8)kind == 4;
        e = func_09C2D5C0_game_sub(D_09D19760_game_sub, c == 1 ? p->unk1E8 : 0, c);
        if (e != 0) {
            (e)->func_09C56ED8_game_sub();
            e->unkC = p;
            e->unk24 = kind;
            b = D_09D19760_game_sub;
            e->unk8 = 0;
            e->unk4 = 0;
            if (b->unk19030.unk0 != 0) {
                e->unk4 = b->unk19030.unk0;
                b->unk19030.unk0->unk8 = e;
            }
            b->unk19030.unk0 = e;
            b->unk19030.unk4 += 1;
            if (e->unk24 == 1 && p->unk1E9 == 0) {
                if ((s32)((D_089CC438->unk6AF14 & 1) != 0) == 0) {
                    e->unk48 |= 4;
                }
            } else {
                e->unk40 = p->unk1E6;
                func_08865F24(p, &e->unk10, 0xA);
                e->unk10.y = p->unk2CC;
                if (p->unk1E8 == 0xC) {
                    e->unk48 |= 4;
                }
            }
        }
    }
}
