/* unit_09A90688: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A90688_download_task.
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

void func_09A90688_download_task(void) {
    memset(&G->unk9D8, 0, 0x114);
    G->unk9D8.unk4.unkC = -1;
    G->unk9D8.unk4.unk8 = -1;
    G->unk9D8.unk4.unk2 = 2;
}
