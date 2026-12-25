/* unit_09C6A498: 0x09C6A498-0x09C6A554, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C6A498_game_sub.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09C6A498_game_sub: when the owner's kind byte (+0x1E8) is 0xA,
 * allocates an entry with func_09C2E340_game_sub, initialises it with
 * func_09C56ED8_game_sub, records the owner (+0xC) and pushes it at the head
 * of the list kept at D_09D19760_game_sub + 0x19030 (count at +0x19034). */

typedef int s32;
typedef unsigned char u8;

extern Unk09D19760 *D_09D19760_game_sub;

extern char *func_09C2E340_game_sub(Unk09D19760 *p);
extern void func_09C56ED8_game_sub(Unk09D19760_19030_0 *e);

void func_09C6A498_game_sub(UnkObj_A *p)
{
    char *e;
    Unk09D19760 *b;

    if (p->unk1E8 == 0xA) {
        e = func_09C2E340_game_sub(D_09D19760_game_sub);
        if (e != 0) {
            func_09C56ED8_game_sub((Unk09D19760_19030_0 *)e);
            *(char **)(e + 0xC) = (char *)p;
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
