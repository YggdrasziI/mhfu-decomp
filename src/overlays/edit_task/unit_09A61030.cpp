/* unit_09A61030: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A61030_edit_task.
 */
#include "unk_task.h"
#include "unk_sound.h"

typedef int s32;
typedef unsigned char u8;

extern "C" {
extern Unk08A62D8C *D_08A62D8C;
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
}

/* Add a step to a value, wrap it inside [min, max], play the cursor sound on a change. */
s32 Unk089BAA80::func_09A61030_edit_task(s32 value, s32 min, s32 max, s32 step) {
    s32 old = value;

    value += step;
    if (step > 0) {
        if (value > max) {
            value -= max + 1 - min;
        }
    } else {
        if (value < min) {
            value += max + 1 - min;
        }
    }
    if (value != old) {
        func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
    }
    return value;
}
