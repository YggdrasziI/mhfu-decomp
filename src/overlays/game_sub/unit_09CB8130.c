/* unit_09CB8130: 0x09CB8130-0x09CB81F8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB8130_game_sub.
 */
#include "unk_nodes.h"

/* func_09CB8130_game_sub: when the byte at +0x1E8 of the owner is 10, gets a
 * 0x70-byte object from func_09C30B60_game_sub, initialises it
 * (func_09C56ED8_game_sub), stores the owner at +0xC, sets bit 2 of +0x48
 * and pushes it at the head of the list kept at D_09D19760_game_sub + 0x19030
 * (count at +0x19034). */

typedef int s32;
typedef unsigned char u8;

extern Unk09D19760 *D_09D19760_game_sub;

extern char *func_09C30B60_game_sub(Unk09D19760 *p);
extern void func_09C56ED8_game_sub(Unk09D19760_19030_0 *e);

void func_09CB8130_game_sub(char *owner)
{
    char *e;
    Unk09D19760 *b;

    if (*(u8 *)(owner + 0x1E8) == 10) {
        e = func_09C30B60_game_sub(D_09D19760_game_sub);
        if (e != 0) {
            func_09C56ED8_game_sub((Unk09D19760_19030_0 *)e);
            *(char **)(e + 0xC) = owner;
            *(s32 *)(e + 0x48) |= 4;
            b = D_09D19760_game_sub;
            *(char **)(e + 0x8) = 0;
            *(char **)(e + 0x4) = 0;
            if (b->unk19030.unk0 != 0) {
                *(char **)(e + 0x4) = (char *)b->unk19030.unk0;
                b->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)e;
            }
            b->unk19030.unk0 = (Unk09D19760_19030_0 *)e;
            b->unk19030.unk4 += 1;
        }
    }
}
