/* unit_09AEAF60: 0x09AEAF60-0x09AEB0C0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEAF60_game_task.
 */

/* func_09AEAF60_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef float f32;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_08865E40(char *);
extern s32 func_08864408(char *, s32, f32);
extern void func_09ACF980_game_task(char *self, char *out, f32 dy, f32 dd);
extern void func_09AC8CF8_game_task(char *o, char *ang);
extern u8 func_09AD9A10_game_task(char *, s32, u8);
extern void func_09AE93E8_game_task(char *obj);
extern void func_09AF1808_game_task(char *obj, f32 x);

void func_09AEAF60_game_task(char *self, u8 flag) {
    char *w = self + 0x790;

    if (flag == 1) {
        *(u8 *)(self + 0x523) = 1;
        *(u8 *)(self + 0x4B4) = 5;
        *(s16 *)(self + 0x35E) = 5;
        *(s16 *)(self + 0x2BA) = 5;
    }
    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        *(u8 *)(self + 0x1D5) = *(u8 *)(self + 0x1D5) + 1;
        *(s32 *)(self + 0x410) &= ~2;
        *(u8 *)(self + 0x280) = 4;
        func_09AC5228_game_task(self, 0x67, 0, 0);
        func_08865E40(self);
        *(f32 *)(self + 0x248) = 30.0f;
        *(f32 *)(self + 0x258) = 10.0f;
        break;
    case 1:
        if (func_08864408(self + 0x80, 0, 30.0f)) {
            func_09ACF980_game_task(self, w + 0x20, 0.0f, 0.0f);
            *(s32 *)(w + 0x24) = *(s32 *)(self + 0x1F4);
            *(s32 *)(w + 0x28) = 0;
            func_09AC8CF8_game_task(self, w + 0x20);
            if (*(f32 *)(self + 0x248) >= 100.0f) {
                *(f32 *)(self + 0x248) = 100.0f;
            }
            if (func_09AD9A10_game_task(self, 0x40, 2) == 1) {
                *(u8 *)(self + 0x1D5) = *(u8 *)(self + 0x1D5) + 1;
                func_09AE93E8_game_task(self);
            }
            func_09AF1808_game_task(self, 8.0f);
        }
        break;
    }
}
