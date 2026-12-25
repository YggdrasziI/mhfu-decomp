/* unit_09A90310: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A90310_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

/* Values of the body tag. */
typedef struct Body {
    char background[0x100]; /* 0x000 */
    s32 bgColor;          /* 0x100 */
    s32 text;             /* 0x104 */
    s32 link;             /* 0x108 */
} Body;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
#define G D_09AAE4D0_download_task

extern void *memset(void *, s32, u32);

void func_09A90310_download_task(void) {
    Unk09AAE4D0_9D8_u *tag = &G->unk9D8;

    memset(tag, 0, 0x40C);
    tag->unk1.unk202 = 0x100;
    tag->unk1.unk406 = tag->unk1.unk408 = 0x1E;
}
