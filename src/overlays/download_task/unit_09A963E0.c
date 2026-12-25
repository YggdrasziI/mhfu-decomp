/* unit_09A963E0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A963E0_download_task.
 */
#include "unk_browser.h"

typedef int s32;
typedef float f32;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;

extern void func_09A79590_download_task(s32, f32, f32, f32, f32);

void func_09A963E0_download_task(void) {
    func_09A79590_download_task(D_09AAD6E0_download_task->unk850, 0.0f, 0.0f, 480.0f, 272.0f);
}
