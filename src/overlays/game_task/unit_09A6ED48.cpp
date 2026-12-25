/* unit_09A6ED48: 0x09A6ED48-0x09A6EDE0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6ED48_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef signed char s8;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern u8 func_088DACA4(char *);
u8 func_09A6ED48_game_task(Unk09A652A0 *p);
}

u8 func_09A6ED48_game_task(Unk09A652A0 *p) {
    if (D_089CC438->unk6ADE5 != 1) {
        if ((s32)((p->unk614 & 0x8000) != 0) == 1) {
            if ((u8)func_088DACA4((char *)p) == 0) {
                return 0;
            }
        }
    }
    if (p->unk61C < 10 && (*(u32 *)&p->unk488 & 0x100)) {
        return 1;
    }
    return 0;
}
