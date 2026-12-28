/* unit_09A6E040: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6E040_arcade_task.
 */
#include "unk_types_lobby_task.h"
#include "unk_task.h"
#include "unk_main.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern Unk08A631A0 *D_08A631A0;
}

char *Unk089BAD98::func_09A6E040_arcade_task(char *base, Unk09A87D08_r *hdr, s32 idx) {
    char *t;

    t = base + hdr->unk14;
    t = base + ((s32 *)t)[D_08A631A0->unkF7A574];
    return base + ((s32 *)t)[idx];
}
