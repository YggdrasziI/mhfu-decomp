/* unit_09A80CE0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A80CE0_download_task.
 */
#include "unk_browser.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;

extern void func_09A79590_download_task(u32, float, float, float, float);
extern void func_09A963B8_download_task(void);

void func_09A80CE0_download_task(void) {
    if (((D_09AAD6E0_download_task->unk20 & 0x200) >> 9) != 0) {
        func_09A79590_download_task(0xFF000001, 0.0f, 0.0f, 480.0f, (float)D_09AAD6E0_download_task->unk22);
        func_09A79590_download_task(0xFF000001, 0.0f, (float)D_09AAD6E0_download_task->unk22, (float)D_09AAD6E0_download_task->unk26, (float)(272 - D_09AAD6E0_download_task->unk24));
        func_09A79590_download_task(0xFF000001, 0.0f, (float)(272 - D_09AAD6E0_download_task->unk24), 480.0f, 272.0f);
        func_09A79590_download_task(0xFF000001, (float)(480 - D_09AAD6E0_download_task->unk28), (float)D_09AAD6E0_download_task->unk22, 480.0f, (float)(272 - D_09AAD6E0_download_task->unk24));
    }
    if ((D_09AAD6E0_download_task->unk20 & 1) == 0) {
        if (D_09AAD6E0_download_task->unk73D != 0 || D_09AAD6E0_download_task->unk73F != 2 || D_09AAD6E0_download_task->unk740 != 1) {
            func_09A963B8_download_task();
        }
    }
    if (D_09AAD6E0_download_task->unk38 != 0) {
        if (D_09AAD6E0_download_task->unk41 > 0) {
            D_09AAD6E0_download_task->unk41--;
            func_09A79590_download_task((u32)((D_09AAD6E0_download_task->unk41 * 255) / 16) << 24, 0.0f, 0.0f, 480.0f, 272.0f);
        } else if (D_09AAD6E0_download_task->unk41 < 0) {
            D_09AAD6E0_download_task->unk41++;
            func_09A79590_download_task((u32)((D_09AAD6E0_download_task->unk41 * 255) / 16 + 255) << 24, 0.0f, 0.0f, 480.0f, 272.0f);
        }
    }
}
