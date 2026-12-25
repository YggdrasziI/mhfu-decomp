/* unit_09A84AE8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A84AE8_download_task.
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

extern Unk09AAD6E0 *D_09AAD6E0_download_task;
#define G D_09AAD6E0_download_task

extern Unk09AAD6E8 *D_09AAD6E8_download_task;
extern Unk09B950F0 *D_09AAD8A8_download_task[];

extern void func_09A96610_download_task(Unk09B950F0 *);
extern void func_09A7B7E8_download_task(Unk09B950F0 *);
extern void func_09A7BFB0_download_task(Unk09B950F0 *);
extern void func_09A79590_download_task(s32, f32, f32, f32, f32);
extern void func_09A7D348_download_task(s32);
extern void func_09A79198_download_task(void);

void func_09A84AE8_download_task(Unk09B950F0 *obj) {
    u16 i;
    Unk09B950F0 *e;
    u16 sel;
    f32 x;
    f32 y;

    switch (obj->unk9) {
        case 0:
            return;
        case 1:
            break;
        case 99:
            func_09A96610_download_task(obj);
            G->unk643++;
            return;
    }
    G->unk84C = 0;
    for (i = 0x2F6; i > 0; i--) {
        if (D_09AAD8A8_download_task[i] != 0 && D_09AAD8A8_download_task[i]->unk0 != 0) {
            func_09A7B7E8_download_task(D_09AAD8A8_download_task[i]);
        }
    }
    if ((sel = G->unk734) != 0) {
        e = D_09AAD8A8_download_task[sel];
        if (e != 0 && e->unk2 == 13 && e->unk0 == 5 && e->unk4D != 0) {
            e->unk10 = 1;
        }
    }
    for (i = 1; i < 0x2F7; i++) {
        if (D_09AAD8A8_download_task[i] == 0 || D_09AAD8A8_download_task[i]->unk0 == 0) {
            break;
        }
        func_09A7BFB0_download_task(D_09AAD8A8_download_task[i]);
        if (D_09AAD6E8_download_task->unk24 == i) {
            y = D_09AAD8A8_download_task[i]->unk28 - G->unk8;
            x = D_09AAD8A8_download_task[i]->unk24 - G->unk4;
            func_09A79590_download_task(0x400000FF, 1.0f + x, 1.0f + y, x - 2.0f + D_09AAD8A8_download_task[i]->unk30,
                                             y - 1.0f + D_09AAD8A8_download_task[i]->unk34);
        }
    }
    func_09A7D348_download_task(D_09AAD6E8_download_task->unk24);
    func_09A79198_download_task();
}
