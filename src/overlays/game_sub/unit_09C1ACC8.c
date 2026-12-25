/* unit_09C1ACC8: 0x09C1ACC8-0x09C1AD18, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1ACC8_game_sub.
 */
#include "unk_village.h"

typedef int s32;
typedef short s16;

extern Unk09CFB898 *D_09CFB898_game_sub;
extern void func_0890BFA4(void *);

void *func_09C1ACC8_game_sub(void *p, s16 flag)
{
    if (p != 0) {
        if (p != 0) {
            D_09CFB898_game_sub = 0;
        }
        if (flag > 0) {
            func_0890BFA4(p);
        }
    }
    return p;
}
