/* unit_09AD9A10: 0x09AD9A10-0x09AD9B50, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD9A10_game_task.
 */

/* func_09AD9A10_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern "C" void func_09AD9B50_game_task(char *arg0, s32 arg1, u8 arg2);
extern "C" void func_09ACD460_game_task(char *arg0, void *arg1);

static inline void apply(char *p, f32 *pv, u8 flags) {
    if ((flags & 4) != 4) {
        *(f32 *)(p + 0x76C) -= *pv;
    } else if (*pv >= 0.0f) {
        *(f32 *)(p + 0x76C) -= *pv;
    } else {
        *(f32 *)(p + 0x76C) += *pv;
    }
}

extern "C" bool func_09AD9A10_game_task(char *p, s32 arg1, u8 flags) {
    f32 buf[4];

    if (*(u8 *)(p + 0x637) != 0) {
        func_09AD9B50_game_task(p, arg1, 0);
    }
    if ((flags & 1) != 1 || (*(u8 *)(p + 0x637) != 0 && (flags & 1) == 1)) {
        if ((flags & 2) == 2) {
            apply(p, (f32 *)(p + 0x248), flags);
        } else {
            func_09ACD460_game_task(p, buf);
            apply(p, &buf[2], flags);
        }
    }
    return *(f32 *)(p + 0x76C) <= 0.0f;
}
