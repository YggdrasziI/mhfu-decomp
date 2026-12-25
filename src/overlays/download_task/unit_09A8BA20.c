/* unit_09A8BA20: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8BA20_download_task.
 *
 * Page browser, page reading: the open node takes the settings of its parent.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
extern s32 func_09A91488_download_task(Unk09AAE4D0_20A8 **node, Unk09AAE4D0_20A8 **parent);
extern void func_09A91008_download_task(Unk09AAE4D0_20A8 *node, Unk09AAE4D0_20A8 *parent);
extern void func_09A910B8_download_task(Unk09AAE4D0_20A8 *node, Unk09AAE4D0_20A8 *parent);

s32 func_09A8BA20_download_task(char **src, char *dst) {
    Unk09AAE4D0_20A8 *node;
    Unk09AAE4D0_20A8 *parent;

    if (func_09A91488_download_task(&node, &parent) < 0) {
        return -1;
    }
    D_09AAE4D0_download_task->unk185 = 0;
    node->unk50 = 0;
    func_09A91008_download_task(node, parent);
    func_09A910B8_download_task(node, parent);
    return 0;
}
