/* unit_09A8EE40: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8EE40_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

/* Size of a line. */
typedef struct Line {
    u16 w;
    u16 h;
} Line;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
extern void func_09A81E20_download_task(u16, u16, u16, u16, char *, char *, char *, u8);
extern void *memcpy(void *, const void *, u32);
extern void func_09A81D40_download_task(u16, u16, u16, u16, char *, char *, u8);
extern void func_09A8D5E0_download_task(void);

/* Draws the text at (x, y), y counted from the bottom of its line. */
void func_09A8EE40_download_task(u16 x, u16 y, Line *line) {
    Unk09AAE4D0_9D8_2 *t;
    Unk09AAE4D0_DD6C *a;
    u16 x2;
    u16 y1;
    u16 y2;

    if (D_09AAE4D0_download_task->unkF642 == 0) {
        return;
    }
    t = &D_09AAE4D0_download_task->unk9D8.unk2;
    y2 = y + line->h;
    x2 = x + t->unk300;
    y1 = y2 - t->unk302;
    switch (D_09AAE4D0_download_task->unk180) {
    case 0:
        func_09A81D40_download_task(x, y1, x2, y2, t->unk0, t->unk100, t->unk304);
        if (*(u8 *)t->unk200 != 0) {
            a = &D_09AAE4D0_download_task->unkDD6C[D_09AAE4D0_download_task->unkEEAC];
            memcpy(a->unk0, t->unk200, 0x100);
            a->unk100 = x;
            a->unk102 = y1;
            D_09AAE4D0_download_task->unkEEAC++;
        }
        break;
    case 1:
        func_09A81E20_download_task(x, y1, x2, y2, t->unk0, D_09AAE4D0_download_task->unk49B, t->unk100, t->unk304);
        break;
    case 2:
        func_09A8D5E0_download_task();
        func_09A81E20_download_task(x, y1, x2, y2, t->unk0, D_09AAE4D0_download_task->unkF540, t->unk100, t->unk304);
        break;
    }
}
