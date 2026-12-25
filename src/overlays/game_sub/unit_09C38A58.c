/* unit_09C38A58: 0x09C38A58-0x09C1AD18, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C38A58_game_sub.
 */
#include "unk_ground.h"

typedef int s32;
typedef short s16;

extern Unk09D1A060 *D_09D1A060_game_sub;
extern void func_0890BFA4(void *);

void *func_09C38A58_game_sub(Unk09D1A060 *p, s16 flag)
{
    if (p != 0) {
        if (p != 0) {
            D_09D1A060_game_sub = 0;
        }
        if (flag > 0) {
            func_0890BFA4((void *)p);
        }
    }
    return (void *)p;
}
