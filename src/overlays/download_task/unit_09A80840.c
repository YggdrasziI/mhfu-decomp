/* unit_09A80840: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A80840_download_task.
 */
#include "unk_browser.h"

#pragma optimize_for_size off
typedef signed int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef float f32;

typedef struct Panel {
    char pad00[0x24];
    f32 x;
    f32 y;
    char pad2C[0x4];
    f32 w;
    f32 h;
} Panel;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;
#define G D_09AAD6E0_download_task

extern void func_09A79008_download_task(s32, void *, s16, s16, s16, s16, s16, s16, s16, s16);

void func_09A80840_download_task(Panel *p, u8 id) {
    f32 x, y, dx, dy, over;
    f32 w, h, tw, th;
    s32 n;

    n = 0;
    y = p->y - G->unk8;
    for (;;) {
        dy = 0.0f;
        over = y + G->unk6BC[id] - (p->h + (p->y - G->unk8));
        if (over > 0.0f) {
            dy = over;
            if (over == 0.0f) {
                return;
            }
        }
        x = p->x - G->unk4;
        for (;;) {
            dx = 0.0f;
            over = x + G->unk694[id] - (p->w + (p->x - G->unk4));
            if (over > 0.0f) {
                dx = over;
                if (over == 0.0f) {
                    break;
                }
            }
            w = G->unk694[id];
            h = G->unk6BC[id];
            tw = G->unk694[id];
            th = G->unk6BC[id];
            if ((dx == 0.0f || dx == 1.0f) && (dy == 0.0f || dy == 1.0f)) {
            } else if ((dx != 0.0f || dx == 1.0f) && (dy == 0.0f || dy == 1.0f)) {
                w -= dx;
                tw -= dx;
            } else if ((dx == 0.0f || dx == 1.0f) && (dy != 0.0f && dy != 1.0f)) {
                h -= dy;
                th -= dy;
            } else {
                w -= dx;
                h -= dy;
                tw -= dx;
                th -= dy;
            }
            func_09A79008_download_task(-1, (void *)G->unk644[id], x, y, w, h, 0, 0, tw, th);
            if (++G->unk84C > 0x400) {
                return;
            }
            if (++n > 0x200) {
                return;
            }
            if (dx > 0.0f) {
                break;
            }
            x += G->unk694[id];
        }
        if (dy > 0.0f) {
            return;
        }
        y += G->unk6BC[id];
    }
}
