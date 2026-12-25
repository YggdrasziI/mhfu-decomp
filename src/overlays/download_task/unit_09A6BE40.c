/* unit_09A6BE40: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6BE40_download_task.
 */
#include "unk_browser.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;

extern void func_09A6CB90_download_task(void);
extern u16 *func_09A93BF0_download_task(s32);
extern void func_09A735F0_download_task(void);
extern void func_09A73820_download_task(void);

void func_09A6BE40_download_task(void) {
    u16 *e;

    func_09A6CB90_download_task();
    e = func_09A93BF0_download_task(0);
    if (e != 0) {
        switch (*e) {
        case 0:
            D_09AAD6E0_download_task->unk37 = 3;
            D_09AAD6E0_download_task->unk740 = 2;
            break;
        case 1:
            D_09AAD6E0_download_task->unk37 = 5;
            D_09AAD6E0_download_task->unk740 = 3;
            break;
        case 2: {
            u8 *p;

            D_09AAD6E0_download_task->unk37 = 6;
            p = &D_09AAD6E0_download_task->unk740;
            switch (*p) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 0x26:
                *p = 2;
                break;
            }
            D_09AAD6E0_download_task->unk85E = 0;
            if (D_09AAD6E0_download_task->unk8996 == 1 || (D_09AAD6E0_download_task->unk20 & 1) != 0) {
                func_09A735F0_download_task();
                D_09AAD6E0_download_task->unk8996 = 0;
            }
            func_09A73820_download_task();
            D_09AAD6E0_download_task->unk1++;
            break;
        }
        case 3:
            D_09AAD6E0_download_task->unk37 = 6;
            D_09AAD6E0_download_task->unk740 = 2;
            D_09AAD6E0_download_task->unk1++;
            break;
        }
    }
}
