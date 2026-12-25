/* unit_09A8D648: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8D648_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

#define G D_09AAE4D0_download_task

typedef struct Size {
    u16 w;
    u16 h;
} Size;

extern void func_09A811D0_download_task(u16, u16, s32, u8, u16, u16, char *, u8);
extern void func_09A812C8_download_task(u16, u16, s32, u8, u16, u16, char *, char *, u8, char *);
extern void func_09A82248_download_task(u16, u16, u32, u8, u16, u16, char *, char *, u8);
extern void func_09A82310_download_task(u16, u16, u32, u8, u16, u16, char *, char *, u8);
extern void func_09A8D5E0_download_task(void);

void func_09A8D648_download_task(u16 x, u16 y, Size *size) {
    u8 attr;
    s32 color;
    u16 y0;
    u16 x1;
    u16 y1;

    if (G->unk1C[0] == 0 && G->unkDD6A == 0) {
        return;
    }
    attr = G->unk20A8[G->unkCC8C].unk53;
    y1 = y + size->h;
    x1 = x + G->unkCCB2[0].unkC;
    y0 = y1 - G->unk17A;
    color = G->unk124[G->unk120];
    switch (G->unk180) {
    case 0:
        G->unk49B[0] = 0;
        if (G->unk178 != 0) {
            func_09A82248_download_task(x, y0, color, G->unk17A, x1, y1, (char *)G->unk1C, G->unk49B, attr);
        } else if (G->unk179 != 0) {
            func_09A82310_download_task(x, y0, color, G->unk17A, x1, y1, (char *)G->unk1C, G->unk49B, attr);
        } else {
            func_09A811D0_download_task(x, y0, color, G->unk17A, x1, y1, (char *)G->unk1C, attr);
        }
        break;
    case 1:
        if (G->unkF643 == 0) {
            color = G->unk174;
        }
        if (G->unk178 != 0) {
            func_09A82248_download_task(x, y0, color, G->unk17A, x1, y1, (char *)G->unk1C, G->unk49B, attr);
        } else if (G->unk179 != 0) {
            func_09A82310_download_task(x, y0, color, G->unk17A, x1, y1, (char *)G->unk1C, G->unk49B, attr);
        } else {
            func_09A812C8_download_task(x, y0, color, G->unk17A, x1, y1, (char *)G->unk1C, G->unk49B, attr, G->unk69B);
        }
        break;
    case 2:
        func_09A8D5E0_download_task();
        if (G->unkF643 == 0) {
            color = G->unk174;
        }
        if (G->unk178 != 0) {
            func_09A82248_download_task(x, y0, color, G->unk17A, x1, y1, (char *)G->unk1C, G->unkF540, attr);
        } else if (G->unk179 != 0) {
            func_09A82310_download_task(x, y0, color, G->unk17A, x1, y1, (char *)G->unk1C, G->unkF540, attr);
        } else {
            func_09A812C8_download_task(x, y0, color, G->unk17A, x1, y1, (char *)G->unk1C, G->unkF540, attr, G->unk69B);
        }
        break;
    case 3:
        func_09A811D0_download_task(x, y0, color, G->unk17A, x1, y1, (char *)G->unk1C, attr);
        break;
    }
}
