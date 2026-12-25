/* unit_09AD9A10: 0x09AD9A10-0x09AD9B50, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD9A10_game_task.
 */
#include "unk_objects.h"

/* func_09AD9A10_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" u8 func_09AD9B50_game_task(UnkObj_A *arg0, u16 arg1, u8 arg2);
extern "C" void func_09ACD460_game_task(UnkObj_A *arg0, void *arg1);

static inline void apply(Unk09AC46B0 *p, f32 *pv, u8 flags) {
    if ((flags & 4) != 4) {
        p->unk76C -= *pv;
    } else if (*pv >= 0.0f) {
        p->unk76C -= *pv;
    } else {
        p->unk76C += *pv;
    }
}

extern "C" bool func_09AD9A10_game_task(Unk09AC46B0 *p, u16 arg1, u8 flags) {
    f32 buf[4];

    if (p->unk637 != 0) {
        func_09AD9B50_game_task(p, arg1, 0);
    }
    if ((flags & 1) != 1 || (p->unk637 != 0 && (flags & 1) == 1)) {
        if ((flags & 2) == 2) {
            apply(p, (f32 *)((char *)p + 0x248), flags);
        } else {
            func_09ACD460_game_task(p, buf);
            apply(p, &buf[2], flags);
        }
    }
    return p->unk76C <= 0.0f;
}
