/* unit_09A9ED58: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9ED58_lobby_task.
 */

#include "unk_objects.h"
#include "unk_task.h"
#include "unk_village.h"
#include "unk_lobby.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern Unk09A0FDC4 *D_09A0FDC4;
extern Unk09CFB898 *D_09CFB898;

extern u8 func_09A794C8_lobby_task(Unk09A0FDC4 *);
extern s32 func_09C1C108(Unk09CFB898 *);
void func_09A9ED58_lobby_task(Unk09B22D70 *p, Unk088CE05C *a1, s32 a2);
}

void func_09A9ED58_lobby_task(Unk09B22D70 *p, Unk088CE05C *a1, s32 a2) {
    if (func_09A794C8_lobby_task(D_09A0FDC4) == 1) {
        return;
    }
    if (func_09C1C108(D_09CFB898) == 0 && a2 != 0) {
        *(s8 *)&a1->unk484 = 1;
    }
}
