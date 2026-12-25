/* unit_09A70108: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A70108_download_task.
 */
#include "unk_browser.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;

extern u8 D_09AB6920_download_task;
extern void func_09A95BF0_download_task(void);
extern void func_09A96428_download_task(void);
extern void func_09A95BE8_download_task(void);
extern void func_09A95F80_download_task(void);
extern void func_09A79188_download_task(s32);
extern void func_09A788E0_download_task(s32);

void func_09A70108_download_task(void) {
    if (D_09AB6920_download_task == 0) {
        func_09A95BF0_download_task();
    }
    func_09A96428_download_task();
    func_09A95BE8_download_task();
    func_09A95F80_download_task();
    func_09A79188_download_task(1);
    if (D_09AAD6E0_download_task->unk85C == 0 && D_09AAD6E0_download_task->unk85A != 0) {
        func_09A788E0_download_task(-1);
    } else if (D_09AAD6E0_download_task->unk85C != 0) {
        func_09A788E0_download_task(-0x64);
    } else {
        D_09AAD6E0_download_task->unk1 = 4;
    }
}
