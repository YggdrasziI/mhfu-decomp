/* unit_09A87C78: 0x09A87C78-0x09A87F28, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A87C78_game_task.
 */

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef unsigned long long u64;

extern "C" {

extern s32 func_088DAE98(char *, s32);

void func_09A87C78_game_task(char *p, u16 *out, s16 *val) {
    float f;

    *out = 0;
    f = 0.0f;
    if ((bool) (*(u64 *)(p + 0x11E0) & 0x400LL) == 1) {
        *out = 0x10;
        f = 28.0f;
    } else if ((bool) (*(u64 *)(p + 0x11E0) & 0x800LL) == 1) {
        *out = 0x20;
        f = 28.0f;
    } else if ((bool) (*(u64 *)(p + 0x11E0) & 0x1000LL) == 1) {
        *out = 0x40;
        f = 28.0f;
    } else if ((bool) (*(u64 *)(p + 0x11E0) & 0x2000LL) == 1) {
        *out = 0x80;
        f = 28.0f;
    } else if ((bool) (*(u64 *)(p + 0x11E0) & 0x4000LL) == 1) {
        *out = 0x100;
        f = 33.0f;
    } else if ((bool) (*(u64 *)(p + 0x11E0) & 0x8000LL) == 1) {
        *out = 4;
        f = 35.0f;
    } else if ((bool) (*(u64 *)(p + 0x11E0) & 0x10000LL) == 1) {
        *out = 2;
        f = 38.0f;
    } else if ((bool) (*(u64 *)(p + 0x11E0) & 0x20000LL) == 1) {
        *out = 1;
        f = 35.0f;
    }
    if ((bool) (*(u64 *)(p + 0x11E0) & 0x7C00LL) == 1) {
        if ((bool) (*(u64 *)(p + 0x11E0) & 0x40000LL) == 1) {
            f *= 1.125f;
        }
        if ((u8) func_088DAE98(p, 0x2000) == 1) {
            if (*(u8 *)(p + 0x606) == 1) {
                f *= 1.15f;
            } else {
                f *= 1.2f;
            }
        }
    }
    if ((bool) (*(u64 *)(p + 0x11E0) & 0x38000LL) == 1) {
        if ((bool) (*(u64 *)(p + 0x11E0) & 0x80000LL) == 1) {
            f *= 1.125f;
        }
    }
    *val = (s32) f;
}

}
