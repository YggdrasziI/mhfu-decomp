/* unit_09C6A498: 0x09C6A498-0x09C6A554, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C6A498_game_sub.
 */
#include "unk_objects.h"

/* func_09C6A498_game_sub: when the owner's kind byte (+0x1E8) is 0xA,
 * allocates an entry with func_09C2E340_game_sub, initialises it with
 * func_09C56ED8_game_sub, records the owner (+0xC) and pushes it at the head
 * of the list kept at D_09D19760_game_sub + 0x19030 (count at +0x19034). */

typedef int s32;
typedef unsigned char u8;

extern char *D_09D19760_game_sub;

extern char *func_09C2E340_game_sub(char *p);
extern void func_09C56ED8_game_sub(char *e);

void func_09C6A498_game_sub(UnkObj_A *p)
{
    char *e;
    char *b;

    if (p->unk1E8 == 0xA) {
        e = func_09C2E340_game_sub(D_09D19760_game_sub);
        if (e != 0) {
            func_09C56ED8_game_sub(e);
            *(char **)(e + 0xC) = (char *)p;
            b = D_09D19760_game_sub;
            *(char **)(e + 0x8) = 0;
            *(char **)(e + 0x4) = 0;
            if (*(char **)(b + 0x19030) != 0) {
                *(char **)(e + 0x4) = *(char **)(b + 0x19030);
                *(char **)(*(char **)(b + 0x19030) + 0x8) = e;
            }
            *(char **)(b + 0x19030) = e;
            *(s32 *)(b + 0x19034) += 1;
        }
    }
}
