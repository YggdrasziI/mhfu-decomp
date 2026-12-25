/* unit_09CA8260: 0x09CA8260-0x09CA8318, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA8260_game_sub.
 */
#include "unk_nodes.h"

/* func_09CA8260_game_sub: gets an entry from func_09C2FB78_game_sub,
 * initialises it with func_09C56ED8_game_sub, records the owner (+0xC) and
 * kind byte 5 (+0x24), and pushes it at the head of the list kept at
 * D_09D19760_game_sub + 0x19030 (count at +0x19034). */

typedef int s32;
typedef unsigned char u8;

extern Unk09D19760 *D_09D19760_game_sub;

extern char *func_09C2FB78_game_sub(Unk09D19760 *a);
extern void func_09C56ED8_game_sub(Unk09D19760_19030_0 *e);

void func_09CA8260_game_sub(char *p)
{
    char *e;
    Unk09D19760 *b;

    e = func_09C2FB78_game_sub(D_09D19760_game_sub);
    if (e != 0) {
        func_09C56ED8_game_sub((Unk09D19760_19030_0 *)e);
        *(char **)(e + 0xC) = p;
        *(u8 *)(e + 0x24) = 5;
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
