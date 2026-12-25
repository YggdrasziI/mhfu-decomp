/* unit_09A86108: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A86108_download_task.
 */
#include "unk_download.h"
#include "unk_browser.h"

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

/* One task of the page browser. */
/* State of the page browser. */
/* Cursor and menu entry. */
/* One element of the page. */
extern Unk09AAD6E0 *D_09AAD6E0_download_task;
extern Unk09AAD6E8 *D_09AAD6E8_download_task;
extern Unk09B950F0 *D_09AAD8A8_download_task[0x2F7];
extern int strcmp(char *, char *);
extern void func_09A796D8_download_task(u8, f32, f32);
extern void func_09A7DDC0_download_task(u16, s32);
extern void func_09A86938_download_task(Unk09B950F0 *, s32, s32);
extern void func_09A96610_download_task(Unk09B950F0 *);

/* Draws the cursor and the frame of the element under it. */
void func_09A86108_download_task(Unk09B950F0 *t) {
    s32 hit;
    long n; /* not s32: the compiler then converts i again for the loops below */
    u16 i;
    s32 color;
    s32 j;
    f32 x;
    f32 y;

    switch (t->unk9) {
    case 0:
        return;
    case 1:
    default:
        break;
    case 99:
        func_09A96610_download_task(t);
        D_09AAD6E0_download_task->unk643++;
        return;
    }
    if (D_09AAD6E0_download_task->unk38 != 0) {
        switch (D_09AAD6E0_download_task->unk37) {
        case 1: case 3:
            return;
        }
        if (D_09AAD6E0_download_task->unk41 != 0) {
            return;
        }
    }
    func_09A86938_download_task(t, 15, D_09AAD6E0_download_task->unk742);
    switch (D_09AAD6E0_download_task->unk642) {
    case 2: case 3: case 7:
        return;
    }
    switch ((t->unkE >> 4) & 0xF) {
    case 0: case 15:
    default:
        color = 0xFFFA0A0A;
        break;
    case 1: case 2: case 13: case 14:
        color = 0xFFFA3C3C;
        break;
    case 3: case 4: case 11: case 12:
        color = 0xFFFA6E6E;
        break;
    case 5: case 6: case 9: case 10:
        color = 0xFFFAA0A0;
        break;
    case 7: case 8:
        color = 0xFFFAD2D2;
        break;
    }
    if ((D_09AAD6E0_download_task->unk20 & 1) == 0 || (((D_09AAD6E0_download_task->unk20 & 4) >> 2) == 0 && ((D_09AAD6E0_download_task->unk20 & 2) >> 1) != 0)) {
        if (D_09AAD6E0_download_task->unk734 == 0) {
            D_09AAD6E8_download_task->unk12 = D_09AAD6E0_download_task->unk26 * 2;
            D_09AAD6E8_download_task->unk14 = 238;
        } else if (D_09AAD6E0_download_task->unk740 == 1) {
            func_09A7DDC0_download_task(D_09AAD6E0_download_task->unk734, color);
        }
        return;
    }
    hit = 0;
    switch (D_09AAD6E0_download_task->unk740) {
    case 1: case 2:
        if (D_09AAD6E0_download_task->unk73D != 0) {
            break;
        }
        if (D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24] == 0 || D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24]->unk2 == 8) {
            break;
        }
        if (((D_09AAD6E0_download_task->unk20 & 4) >> 2) == 0 && ((D_09AAD6E0_download_task->unk20 & 2) >> 1) != 0) {
            if (D_09AAD6E8_download_task->unk14 >= 272 - D_09AAD6E0_download_task->unk24) {
                break;
            }
        } else if (!(D_09AAD6E8_download_task->unk14 < 236 - D_09AAD6E0_download_task->unk24)) {
            break;
        }
        for (i = 0; i < 0x2F7; i++) {
            n = i;
            if (D_09AAD8A8_download_task[i] == 0) {
                break;
            }
            if (D_09AAD8A8_download_task[i]->unk0 == 0) {
                continue;
            }
            switch (D_09AAD8A8_download_task[i]->unk2) {
            case 17: case 18:
                if (D_09AAD8A8_download_task[i]->unk40[0] == 0) {
                    continue;
                }
                break;
            case 13:
                if ((u8)(s32)D_09AAD8A8_download_task[i]->unk0 != 3 && (u8)(s32)D_09AAD8A8_download_task[i]->unk0 != 5) {
                    continue;
                }
                break;
            case 2: case 6: case 7: case 8: case 3: case 4: case 5: case 11: case 12:
                break;
            default:
                continue;
            }
            x = D_09AAD8A8_download_task[i]->unk24 - D_09AAD6E0_download_task->unk4;
            if (D_09AAD6E8_download_task->unk12 < x || D_09AAD6E8_download_task->unk12 > x + D_09AAD8A8_download_task[n]->unk30) {
                continue;
            }
            y = D_09AAD8A8_download_task[i]->unk28 - D_09AAD6E0_download_task->unk8;
            if (D_09AAD6E8_download_task->unk14 <= y || D_09AAD6E8_download_task->unk14 >= y + D_09AAD8A8_download_task[n]->unk34) {
                continue;
            }
            func_09A7DDC0_download_task(i, color);
            if (D_09AAD8A8_download_task[i]->unk2 == 2) {
                for (j = i - 1; j > 0; j--) {
                    if (D_09AAD8A8_download_task[j] == 0 || D_09AAD8A8_download_task[j]->unk0 == 0 || D_09AAD8A8_download_task[j]->unk2 != 2 || strcmp(D_09AAD8A8_download_task[j]->unk40, D_09AAD8A8_download_task[i]->unk40) != 0) {
                        break;
                    }
                    func_09A7DDC0_download_task(j, color);
                }
                for (j = i + 1; j < 0x2F7; j++) {
                    if (D_09AAD8A8_download_task[j] == 0 || D_09AAD8A8_download_task[j]->unk0 == 0 || D_09AAD8A8_download_task[j]->unk2 != 2 || strcmp(D_09AAD8A8_download_task[j]->unk40, D_09AAD8A8_download_task[i]->unk40) != 0) {
                        break;
                    }
                    func_09A7DDC0_download_task(j, color);
                }
            }
            D_09AAD6E0_download_task->unk734 = i;
            hit = 1;
            break;
        }
        break;
    }
    func_09A796D8_download_task(hit, D_09AAD6E8_download_task->unk12, D_09AAD6E8_download_task->unk14);
}
