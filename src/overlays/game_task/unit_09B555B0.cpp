/* unit_09B555B0: 0x09B555B0-0x09B55730, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B555B0_game_task.
 */

/* func_09B555B0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" void func_09ABAEF0_game_task(char *p);
extern "C" void func_09AC5228_game_task(char *o, s32 idx, s32 a2, s32 a3);
extern "C" void func_08865E40(char *p);
extern "C" void func_09AC8DE0_game_task(char *p, char *q);
extern "C" void func_09B52478_game_task(char *p);

extern "C" void func_09B555B0_game_task(char *self) {
    char *w = self + 0x790;

    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        *(u8 *)(self + 0x1D5) = *(u8 *)(self + 0x1D5) + 1;
        *(u8 *)(self + 0x280) = 2;
        func_09ABAEF0_game_task(self);
        func_09AC5228_game_task(self, 0x45, 0, 0);
        func_08865E40(self);
        if (*(f32 *)(self + 0x244) > -5.0f) {
            *(f32 *)(self + 0x244) = -5.0f;
        }
        *(s32 *)(self + 0x250) = 0;
        *(f32 *)(self + 0x254) = -1.0f;
        *(s32 *)(self + 0x258) = 0;
        *(s32 *)(w + 0x20) = 0;
        *(s32 *)(w + 0x28) = 0;
        break;
    case 1:
        *(s32 *)(w + 0x24) = *(s32 *)(self + 0x1F4);
        func_09AC8DE0_game_task(self, w + 0x20);
        if (*(f32 *)(self + 0x204) <= *(f32 *)(self + 0x2CC)) {
            *(u8 *)(self + 0x1D5) = *(u8 *)(self + 0x1D5) + 1;
            *(f32 *)(self + 0x204) = *(f32 *)(self + 0x2CC);
            *(u8 *)(self + 0x280) = 0;
            func_09AC5228_game_task(self, 0x46, 0, 0);
            func_08865E40(self);
        }
        break;
    case 2:
        if ((bool)(*(u16 *)(self + 0xBC) & 1) == 0) {
            *(u8 *)(self + 0x1D5) = *(u8 *)(self + 0x1D5) + 1;
            func_09AC5228_game_task(self, 0x40, 0, 0);
        }
        break;
    case 3:
        if ((bool)(*(u16 *)(self + 0xBC) & 1) == 0) {
            *(u8 *)(self + 0x1D5) = *(u8 *)(self + 0x1D5) + 1;
            func_09B52478_game_task(self);
            func_08865E40(self);
        }
        break;
    }
}
