/* unit_09A6CB90: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6CB90_download_task.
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

extern s32 func_09A95C58_download_task(s32, s32);
extern void func_09A966A0_download_task(s32);
extern void func_09A95C50_download_task();
extern void func_09A866D8_download_task(void);
extern void func_09A86008_download_task(void);
extern void func_09A827F0_download_task(void);
extern void func_09A84A08_download_task(void);
extern void func_09A84CF8_download_task(void);
extern void func_09A850C8_download_task(void);
extern void func_09A85468_download_task(s32, s32, s32);
extern void func_09A856C8_download_task(s32, s32, s32);
extern void func_09A858F8_download_task(s32, s32, s32);

void func_09A6CB90_download_task(void) {
    if (D_09AAD6E0_download_task->unk38 != 0 && D_09AAD6E0_download_task->unk8878 < 0 && D_09AAD6E0_download_task->unk37 != 10 && D_09AAD6E0_download_task->unk41 >= 0) {
        func_09A95C58_download_task(0x14, 0xFF000001);
        func_09A966A0_download_task(6);
        func_09A95C50_download_task((void *)func_09A866D8_download_task);
        return;
    }
    func_09A95C58_download_task(0x14, D_09AAD6E0_download_task->unk14);
    if (D_09AAD6E0_download_task->unk85A > 0) {
        func_09A966A0_download_task(6);
        func_09A95C50_download_task((void *)func_09A866D8_download_task);
        func_09A966A0_download_task(8);
        func_09A95C50_download_task((void *)func_09A86008_download_task);
    } else if (D_09AAD6E0_download_task->unk85D != 0) {
        func_09A966A0_download_task(6);
        func_09A95C50_download_task((void *)func_09A866D8_download_task);
    } else {
        func_09A966A0_download_task(0);
        func_09A95C50_download_task((void *)func_09A827F0_download_task);
        func_09A966A0_download_task(1);
        func_09A95C50_download_task((void *)func_09A84A08_download_task);
        func_09A966A0_download_task(2);
        func_09A95C50_download_task((void *)func_09A84CF8_download_task);
        func_09A95C50_download_task((void *)func_09A850C8_download_task);
        func_09A95C50_download_task((void *)func_09A85468_download_task);
        func_09A966A0_download_task(3);
        func_09A95C50_download_task((void *)func_09A856C8_download_task);
        func_09A966A0_download_task(4);
        func_09A95C50_download_task((void *)func_09A858F8_download_task);
        if (D_09AAD6E0_download_task->unk73F != 1) {
            if (D_09AAD6E0_download_task->unk37 == 10) {
                func_09A966A0_download_task(8);
                func_09A95C50_download_task((void *)func_09A86008_download_task);
                func_09A966A0_download_task(6);
                func_09A95C50_download_task((void *)func_09A866D8_download_task);
            } else {
                func_09A966A0_download_task(6);
                func_09A95C50_download_task((void *)func_09A866D8_download_task);
                func_09A966A0_download_task(8);
                func_09A95C50_download_task((void *)func_09A86008_download_task);
            }
        }
    }
}
