/* unit_09B35438: 0x09B35438-0x09B35640, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B35438_game_task.
 */

/* func_09B35438_game_task, overlay game_task.ovl (ULES01213). */
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern char *D_089CC438;
extern char *D_09C121B0_game_task;

extern u8 func_0884FB38(char *, s32);
extern void func_09AD37F8_game_task(char *p, s16 v);
extern void func_09AD23D0_game_task(char *p);
extern void func_09B31A10_game_task(char *, s32, s32);

static inline char *slot_get(char *base, s32 i)
{
    if (i < 0 || i >= 20) {
        return 0;
    }
    return *(char **)(base + i * 4 + 0x1220);
}

void func_09B35438_game_task(char *self, s8 arg1) {
    s8 found;
    s32 i;
    char *p;
    u8 k;

    *(u8 *)(self + 0x4B4) = 5;
    *(s16 *)(self + 0x35E) = 5;
    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        *(u8 *)(self + 0x1D5) += 1;
        *(u8 *)(self + 0x280) = 0;
        *(u8 *)(self + 0x523) = 1;
        break;
    case 1:
        if (func_0884FB38(D_089CC438, 0x156) == 1 || arg1 != 0) {
            *(u8 *)(self + 0x1D5) += 1;
            *(s32 *)(self + 0x414) = 18000;
        }
        break;
    case 2:
        if (*(s32 *)(self + 0x414) > 0) {
            *(s32 *)(self + 0x414) -= 1;
        }
        if (*(u8 *)(self + 0x6DB) != 0) {
            found = 0;
            for (i = 0; i < 20; i++) {
                p = slot_get(D_09C121B0_game_task, i);
                if (p == 0) {
                    continue;
                }
                if ((s32)((*(s32 *)(p + 4) & 1) != 0) == 0) {
                    continue;
                }
                if (*(u8 *)(p + 0x1E8) != 0x35 && *(u8 *)(p + 0x1E8) != 0x59) {
                    continue;
                }
                if (*(s16 *)(self + 0x4AE) == *(s16 *)(p + 0x4AE)) {
                    continue;
                }
                k = *(u8 *)(p + 0x298);
                if (k == 5 || (k == 6 && *(u8 *)(p + 0x299) == 0)
                    || (k == 6 && *(u8 *)(p + 0x299) == 1)) {
                    found = 1;
                } else {
                    found = 0;
                }
                break;
            }
            if (*(s32 *)(self + 0x414) <= 0 || found != 0) {
                *(u8 *)(self + 0x1D5) += 1;
                *(u8 *)(self + 0x523) = 0;
                func_09AD37F8_game_task(self, *(s16 *)(self + 0x570));
                func_09AD23D0_game_task(self);
                func_09B31A10_game_task(self, 0, 0);
            }
        }
        break;
    }
}
