/* unit_09A903A8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A903A8_download_task.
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

extern void func_09A8CAC0_download_task(s32);

void func_09A903A8_download_task(void) {
    Unk09AAE4D0_9D8_u *tag = &G->unk9D8;
    s32 *color;
    u8 *size;

    if (G->unk180 != 0) {
        G->unkF643++;
    }
    if (G->unk120 > 0xE) {
        G->unk120 = 0xE;
    }
    color = &G->unk124[G->unk120];
    size = &G->unk164[G->unk120];
    if (tag->unk0.unk0 < 0) {
        color[1] = color[0];
    } else {
        color[1] = tag->unk0.unk0;
    }
    if (tag->unk0.unk4 < 0) {
        size[1] = size[0];
    } else {
        size[1] = tag->unk0.unk4;
    }
    if (G->unk120 < 0xE) {
        G->unk120++;
    }
    func_09A8CAC0_download_task(G->unk20A8[G->unkCC8C].unk53);
}
