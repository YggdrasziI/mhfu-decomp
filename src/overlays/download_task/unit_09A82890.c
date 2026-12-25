/* unit_09A82890: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A82890_download_task.
 */
#include "unk_download.h"
#include "unk_browser.h"

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;
#define G D_09AAD6E0_download_task
extern Unk09B950F0 *D_09AAD8A8_download_task[];

void func_09A82890_download_task(Unk09B950F0 *obj) {
    u16 i;

    switch (G->unk738) {
        case 1:
            obj->unk9 = 0;
            for (i = 0; i < 0x2F7; i++) {
                Unk09B950F0 **t = &D_09AAD8A8_download_task[i];
                Unk09B950F0 *e = *t;
                s32 kind;

                if (e == 0) {
                    return;
                }
                kind = e->unk0;
                if (kind == 0) {
                    return;
                }
                if (e->unk2 == 13 && (u8)kind == 1) {
                    switch (e->unk5) {
                        case 0:
                            return;
                        case 1:
                            return;
                        case 2:
                            obj->unk6 = e->unk6;
                            obj->unk8 = (*t)->unk8;
                            obj->unk30 = (u32)G->unk694[obj->unk6];
                            obj->unk34 = (u32)G->unk6BC[obj->unk6];
                            G->unk738 = 2;
                            return;
                        case 3:
                            G->unk738 = 3;
                            return;
                    }
                }
            }
            break;
        case 3:
            obj->unk9 = 0;
            break;
        case 2:
            obj->unk9 = 1;
            break;
        case 4:
            obj->unk9 = 99;
            break;
    }
}
