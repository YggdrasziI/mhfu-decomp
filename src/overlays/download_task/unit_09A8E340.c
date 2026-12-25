/* unit_09A8E340: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8E340_download_task.
 */
#include "unk_page.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
#define G D_09AAE4D0_download_task

extern void func_09A8E0D8_download_task(u16 *, u16 *, u16, Unk09AAE4D0_1108 **);
extern void func_09A81388_download_task(u16, u16, u16, u16, char *, char *);
extern void func_09A81438_download_task(u16, u16, u16, u16, char *, char *);
extern void func_09A814E8_download_task(u16, u16, u16, u16, char *, char *, char *, u8);
extern void func_09A815A8_download_task(u16, u16, u16, u16, char *, char *, u16, u8);
extern void func_09A816D8_download_task(u16, u16, u16, u16, char *, char *, u16, u8);
extern void func_09A819A8_download_task(u16, u16, u8, char *, char *, u8);
extern void func_09A81A78_download_task(u16, u16, u8, char *, char *, u8);
extern void func_09A82428_download_task(char *, char *);

void func_09A8E340_download_task(u16 len) {
    u16 x;
    u16 y;
    Unk09AAE4D0_9D8_1 *el;
    u16 w = 0;
    Unk09AAE4D0_1108 *line = &G->unk1108[G->unk182];
    Unk09AAE4D0_20A8 *box = &G->unk20A8[G->unkCC8C];
    Unk09AAE4D0_CCB2 *cur = G->unkCC88 ? &G->unkCCB2[1] : &G->unkCCB2[0];

    el = &G->unk9D8.unk1;
    x = box->unk42 + cur->unk0;
    y = cur->unk2;
    if (G->unk181 == 1) {
        if (el->unk204 != 7) {
            if (line->unk2 < 20) {
                line->unk2 = 20;
            }
        } else {
            if (line->unk2 < el->unk408) {
                line->unk2 = el->unk408;
            }
        }
    }
    switch (el->unk204) {
        case 0:
        case 1:
        case 2:
        case 3:
            if (len < 2) {
                len = 2;
            }
            w = len * 8 + 8;
            func_09A8E0D8_download_task(&x, &y, w, &line);
            break;
        case 4:
        case 5:
            w = 20;
            func_09A8E0D8_download_task(&x, &y, w, &line);
            break;
        case 7:
            w = len;
            func_09A8E0D8_download_task(&x, &y, w, &line);
            break;
        case 6:
            break;
    }
    if (G->unkCC88 && G->unk181 == -10) {
        s32 t;
        G->unk12 += w;
        G->unkCCB2[1].unk10 = 1;
        t = x + G->unk12;
        if (box->unk26 < t) {
            box->unk26 = t;
        }
        if (box->unk54 & 2) {
            if (box->unk24 < box->unk26) {
                box->unk24 = box->unk26;
            }
        } else {
            t = x + w;
            if (box->unk24 < t) {
                box->unk24 = t;
            }
        }
        return;
    }
    {
        if (G->unkF642) {
            u16 x1 = x + w;
            u16 y1 = y + line->unk2;
            u16 y0 = y1 - 20;
            switch (el->unk204) {
                case 0:
                    func_09A815A8_download_task(x, y0, x1, y1, el->unk0, el->unk100, el->unk202, 0);
                    break;
                case 1:
                    func_09A816D8_download_task(x, y0, x1, y1, el->unk0, el->unk100, el->unk202, 0);
                    break;
                case 2:
                    func_09A81388_download_task(x, y0, x1, y1, el->unk0, el->unk100);
                    break;
                case 3:
                    func_09A81438_download_task(x, y0, x1, y1, el->unk0, el->unk100);
                    break;
                case 4:
                    func_09A819A8_download_task(x, y0, el->unk205, el->unk0, el->unk100, 0);
                    break;
                case 5:
                    func_09A81A78_download_task(x, y0, el->unk205, el->unk0, el->unk100, 0);
                    break;
                case 6:
                    func_09A82428_download_task(el->unk0, el->unk100);
                    break;
                case 7:
                    func_09A814E8_download_task(x, y1 - el->unk408, x1, y1, el->unk0, el->unk206,
                                                el->unk306, el->unk40B);
                    break;
            }
        }
        cur->unk0 = cur->unk4 = cur->unk0 + w;
    }
}
