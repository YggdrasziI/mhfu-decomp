/* unit_09A5FB60: 0x09A5FB60-0x09A5FD10, overlay option_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09A5FB60_option_task.
 */
#include "unk_task.h"
#include "unk_sound.h"
#include "unk_game.h"

/* func_09A5FB60_option_task: steps one option value (index a1) by a signed delta */

typedef int s32;
typedef signed char s8;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern s8 D_09A60C08_option_task[];
extern s8 D_09A60C09_option_task[];
extern void func_08880864(Unk08A62D8C *, s32);
extern void func_08880874(Unk08A62D8C *, s32);
extern void func_08882AEC(Unk08A62D8C *, s32, s32);
extern int func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, unsigned char);
}

void Unk089BAC0C::func_09A5FB60_option_task(s32 idx, s32 delta) {
    s8 *p;

    if (idx == 7 || idx == 8) {
        return;
    }
    p = (s8 *)((char *)&D_089CC438->unk6ADD8); p += idx;
    if (idx == 0) {
        do {
            *p += (s8)delta;
            if (delta > 0) {
                if (*p > 5) {
                    *p = 1;
                }
            } else {
                if (*p <= 0) {
                    *p = 5;
                }
            }
        } while (((((1 << *p) & 0x3E) != 0) ^ 1));
    } else {
        *p += (s8)delta;
        if (delta > 0) {
            if (*p > D_09A60C09_option_task[idx * 2]) {
                *p = D_09A60C08_option_task[idx * 2];
            }
        } else {
            if (*p < D_09A60C08_option_task[idx * 2]) {
                *p = D_09A60C09_option_task[idx * 2];
            }
        }
    }
    switch (idx) {
    case 2:
        func_08880874(D_08A62D8C, *p);
        func_08882AEC(D_08A62D8C, 0, 0x7F);
        break;
    case 3:
        func_08880864(D_08A62D8C, *p);
        break;
    }
    func_08883988(D_08A62D8C, 1, 0x72, 0, 0, 0, 0, 0, 0);
}
