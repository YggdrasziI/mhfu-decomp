/* unit_09C57BA0: 0x09C57BA0-0x09C57D08, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C57BA0_game_sub.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_game.h"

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

extern char *func_09C2D5C0_game_sub(Unk09D19760 *arg0, s32 arg1, s32 arg2);
extern void func_09C56ED8_game_sub(Unk09D19760_19030_0 *e);
extern void func_08865F24(UnkObj_A *arg0, char *arg1, s16 arg2);
void func_09C57BA0_game_sub(UnkObj_A *p, s32 kind);
}

void func_09C57BA0_game_sub(UnkObj_A *p, s32 kind)
{
    char *e;
    Unk09D19760 *b;
    s32 c;

    if (p != 0) {
        c = (u8)kind == 4;
        e = func_09C2D5C0_game_sub(D_09D19760_game_sub, c == 1 ? p->unk1E8 : 0, c);
        if (e != 0) {
            func_09C56ED8_game_sub((Unk09D19760_19030_0 *)e);
            *(char **)(e + 0xC) = (char *)p;
            *(u8 *)(e + 0x24) = kind;
            b = D_09D19760_game_sub;
            *(char **)(e + 0x8) = 0;
            *(char **)(e + 0x4) = 0;
            if (b->unk19030.unk0 != 0) {
                *(char **)(e + 0x4) = (char *)b->unk19030.unk0;
                b->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)e;
            }
            b->unk19030.unk0 = (Unk09D19760_19030_0 *)e;
            b->unk19030.unk4 += 1;
            if (*(u8 *)(e + 0x24) == 1 && p->unk1E9 == 0) {
                if ((s32)((D_089CC438->unk6AF14 & 1) != 0) == 0) {
                    *(s32 *)(e + 0x48) |= 4;
                }
            } else {
                *(u8 *)(e + 0x40) = p->unk1E6;
                func_08865F24(p, e + 0x10, 0xA);
                *(f32 *)(e + 0x14) = p->unk2CC;
                if (p->unk1E8 == 0xC) {
                    *(s32 *)(e + 0x48) |= 4;
                }
            }
        }
    }
}
