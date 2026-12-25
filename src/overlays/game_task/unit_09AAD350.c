/* unit_09AAD350: 0x09AAD350-0x09AAD3B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAD350_game_task.
 */
#include "unk_nodes.h"

/* func_09AAD350_game_task: destructor shape (store the vtable D_089BB3B4,
 * run the base destructor func_09C56E20, then free with func_09C56ED0
 * when the flags are positive). */
typedef signed short s16;

extern void *func_09C56E20(Unk09D19760_19030_0 *self, s16 flags);
extern void func_09C56ED0(void *p);
extern char D_089BB3B4[];

void *func_09AAD350_game_task(void *self, s16 flags) {
    if (self != 0) {
        *(void **)self = D_089BB3B4;
        func_09C56E20((Unk09D19760_19030_0 *)self, 0);
        if (flags > 0) {
            func_09C56ED0(self);
        }
    }
    return self;
}
