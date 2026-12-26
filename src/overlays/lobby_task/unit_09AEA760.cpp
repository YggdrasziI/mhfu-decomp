/* unit_09AEA760: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEA760_lobby_task.
 */
#include "unk_box.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef unsigned short u16;
typedef int s32;

extern "C" {

extern s32 D_09B0ADB0_lobby_task[];
extern char *func_09AEA638_lobby_task(Unk09B22D70_A888 *, s32, s32 *);

/* Box slot of the index-th item of a tab. */
u16 Unk09B22D70_A888::func_09AEA760_lobby_task(s32 tab, s32 index) {
    s32 *kind = &D_09B0ADB0_lobby_task[tab];
    s32 pos = 0;
    s32 n = this->func_09AEA558_lobby_task(*kind);
    s32 i;

    for (i = 0; i < n; i++) {
        func_09AEA638_lobby_task(this, *kind, &pos);
        if (i == index) {
            break;
        }
    }
    return pos - 1;
}

}
