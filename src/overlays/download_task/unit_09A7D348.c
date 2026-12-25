/* unit_09A7D348: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7D348_download_task.
 */
#include "unk_download.h"
#include "unk_browser.h"

#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;

extern Unk09AAD6E8 *D_09AAD6E8_download_task;
extern Unk09B950F0 *D_09AAD8A8_download_task[0x2F7];
extern void func_09A79590_download_task(s32, f32, f32, f32, f32);
extern void func_09A7B330_download_task(s32, f32, f32, f32, f32);
extern void func_09A7D190_download_task(f32, f32);
extern void func_09A7B4A8_download_task(u8, u32, f32, f32, u8, u8, char *);

void func_09A7D348_download_task(s32 sel) {
    u16 i;
    u16 j;
    u16 k;
    u16 id;
    s32 row;
    u16 count;
    f32 left, bottom, x, y, y0, y1;

    for (i = 0; i < 0x2F7; i++) {
        if (D_09AAD8A8_download_task[i] == 0) {
            return;
        }
        if (D_09AAD8A8_download_task[i]->unk0 == 0) {
            return;
        }
        if (D_09AAD8A8_download_task[i]->unk2 == 8 && D_09AAD6E8_download_task->unk24 == i) {
            count = D_09AAD6E8_download_task->unk6;
            if (count == 0) {
                return;
            }
            for (j = i + 1; j < 0x2F7; j++) {
                if (D_09AAD8A8_download_task[j] == 0 || D_09AAD8A8_download_task[j]->unk2 != 8 ||
                    D_09AAD8A8_download_task[j]->unk6 >= 6 || D_09AAD8A8_download_task[j]->unk6 == 0) {
                    break;
                }
            }
            D_09AAD6E8_download_task->unkA = (D_09AAD6E8_download_task->unk7 - 1) * 54 / (u8)count + 18;
            D_09AAD6E8_download_task->unkC = 270 / D_09AAD6E8_download_task->unk6 + D_09AAD6E8_download_task->unkA;
            D_09AAD6E8_download_task->unkE = D_09AAD6E8_download_task->unkC - D_09AAD6E8_download_task->unkA;
            if (D_09AAD6E8_download_task->unkC > 90) {
                D_09AAD6E8_download_task->unkC = 90;
            }
            if (D_09AAD6E8_download_task->unk6 > 5) {
                if (D_09AAD6E8_download_task->unkA < 18) {
                    D_09AAD6E8_download_task->unkA = 18;
                    D_09AAD6E8_download_task->unkC = D_09AAD6E8_download_task->unkE + 18;
                    D_09AAD6E8_download_task->unk7 = 1;
                }
                if (D_09AAD6E8_download_task->unkC > 72) {
                    D_09AAD6E8_download_task->unkA = 72 - D_09AAD6E8_download_task->unkE;
                    D_09AAD6E8_download_task->unkC = 72;
                    D_09AAD6E8_download_task->unk7 = D_09AAD6E8_download_task->unk6 - 4;
                }
            }
            left = D_09AAD8A8_download_task[i]->unk24 - D_09AAD6E0_download_task->unk4;
            bottom = D_09AAD8A8_download_task[i]->unk28 - D_09AAD6E0_download_task->unk8;
            x = left + D_09AAD8A8_download_task[i]->unk30;
            if (D_09AAD6E8_download_task->unk8 != 0) {
                left += 2.0f;
                bottom += 1.0f;
                func_09A79590_download_task(-1, left, bottom, x, bottom - D_09AAD8A8_download_task[j - 1]->unk6 * 18);
                func_09A7B330_download_task(0xFF000001, left, bottom, x, bottom - D_09AAD8A8_download_task[j - 1]->unk6 * 18);
                if (D_09AAD6E8_download_task->unk12 > left &&
                    (D_09AAD6E8_download_task->unk12 <= x - 16.0f ||
                     (D_09AAD6E8_download_task->unk6 < 6 && D_09AAD6E8_download_task->unk12 < x)) &&
                    D_09AAD6E8_download_task->unk14 < bottom &&
                    D_09AAD6E8_download_task->unk14 > bottom - (D_09AAD8A8_download_task[j - 1]->unk6 + 1) * 18) {
                    for (k = 0; k < D_09AAD8A8_download_task[j - 1]->unk6 + 1; k++) {
                        y0 = bottom - k * 18;
                        if (D_09AAD6E8_download_task->unk14 > y0) {
                            y1 = bottom - (k - 1) * 18;
                            if (D_09AAD6E8_download_task->unk14 <= y1) {
                                func_09A79590_download_task(0x600000FF, left, y0, x, y1);
                                break;
                            }
                        }
                    }
                }
                if (count > 5) {
                    func_09A7D190_download_task(x, bottom - 90.0f);
                }
            } else {
                left += 2.0f;
                bottom -= 2.0f;
                func_09A79590_download_task(-1, left, bottom + 20.0f, x, bottom + 20.0f + D_09AAD8A8_download_task[j - 1]->unk6 * 18);
                y = bottom + 20.0f;
                func_09A7B330_download_task(0xFF000001, left, bottom + 16.0f + 4.0f, x, y + D_09AAD8A8_download_task[j - 1]->unk6 * 18);
                if (D_09AAD6E8_download_task->unk12 > left &&
                    (D_09AAD6E8_download_task->unk12 <= x - 16.0f ||
                     (D_09AAD6E8_download_task->unk6 < 6 && D_09AAD6E8_download_task->unk12 < x)) &&
                    D_09AAD6E8_download_task->unk14 > y &&
                    D_09AAD6E8_download_task->unk14 < y + D_09AAD8A8_download_task[j - 1]->unk6 * 18) {
                    for (k = 0; k < D_09AAD8A8_download_task[j - 1]->unk6; k++) {
                        y0 = y + k * 18;
                        if (D_09AAD6E8_download_task->unk14 >= y0) {
                            y1 = y + (k + 1) * 18;
                            if (D_09AAD6E8_download_task->unk14 < y1) {
                                func_09A79590_download_task(0x600000FF, left, y0, x, y1);
                                break;
                            }
                        }
                    }
                }
                if (count > 5) {
                    func_09A7D190_download_task(x, y);
                }
            }
            x = D_09AAD8A8_download_task[i]->unk24 - D_09AAD6E0_download_task->unk4;
            y = D_09AAD8A8_download_task[i]->unk28 - D_09AAD6E0_download_task->unk8;
            row = 0;
            for (id = i + D_09AAD6E8_download_task->unk7; id < 0x2F7; id++) {
                if (D_09AAD8A8_download_task[id] == 0) {
                    return;
                }
                if (D_09AAD8A8_download_task[id]->unk2 != 8) {
                    return;
                }
                if (D_09AAD8A8_download_task[id]->unk6 == 0) {
                    return;
                }
                row = (u16)(row + 1);
                if (row >= 6) {
                    return;
                }
                if (D_09AAD6E8_download_task->unk8 != 0) {
                    if (count < 6) {
                        if (D_09AAD8A8_download_task[id]->unk6 == D_09AAD8A8_download_task[sel]->unk5) {
                            y0 = y + 1.0f - (count - row + 1) * 18;
                            func_09A79590_download_task(0x6000FF00, x + 2.0f, y0, x + D_09AAD8A8_download_task[sel]->unk30, y0 + 18.0f);
                        }
                        func_09A7B4A8_download_task(14, 0xFF000001, x + 4.0f, y + 2.0f - (count - (u16)row + 1) * 18, 0, D_09AAD8A8_download_task[id]->unk4, D_09AAD8A8_download_task[id]->unk40);
                    } else {
                        if (D_09AAD8A8_download_task[id]->unk6 == D_09AAD8A8_download_task[sel]->unk5) {
                            y0 = y + 1.0f - (6 - row) * 18;
                            func_09A79590_download_task(0x6000FF00, x + 2.0f, y0, x + D_09AAD8A8_download_task[sel]->unk30 - 16.0f, y0 + 18.0f);
                        }
                        func_09A7B4A8_download_task(14, 0xFF000001, x + 4.0f, y + 2.0f - (6 - (u16)row) * 18, 0, D_09AAD8A8_download_task[id]->unk4, D_09AAD8A8_download_task[id]->unk40);
                    }
                } else {
                    if (count < 6) {
                        if (D_09AAD8A8_download_task[id]->unk6 == D_09AAD8A8_download_task[sel]->unk5) {
                            y0 = y + row * 18;
                            func_09A79590_download_task(0x6000FF00, x + 2.0f, y0, x + D_09AAD8A8_download_task[sel]->unk30, y0 + 18.0f);
                        }
                    } else {
                        if (D_09AAD8A8_download_task[id]->unk6 == D_09AAD8A8_download_task[sel]->unk5) {
                            y0 = y + row * 18;
                            func_09A79590_download_task(0x6000FF00, x + 2.0f, y0, x + D_09AAD8A8_download_task[sel]->unk30 - 16.0f, y0 + 18.0f);
                        }
                    }
                    func_09A7B4A8_download_task(14, 0xFF000001, x + 4.0f, y + 2.0f + (u16)row * 18, 0, D_09AAD8A8_download_task[id]->unk4, D_09AAD8A8_download_task[id]->unk40);
                }
            }
            break;
        }
    }
}
