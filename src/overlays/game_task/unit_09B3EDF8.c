/* unit_09B3EDF8: 0x09B3EDF8-0x09B3F090, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3EDF8_game_task.
 */

/* func_09B3EDF8_game_task, overlay game_task.ovl (ULES01213). */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern char *D_089CC438;

extern u8 func_0884FB38(char *, s32);
extern void func_09AD8638_game_task(char *);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B31A10_game_task(char *, s32, s32);

void func_09B3EDF8_game_task(char *self, s32 arg1) {
    *(u8 *)(self + 0x4B4) = 5;
    *(s16 *)(self + 0x35E) = 5;
    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        func_09AD8638_game_task(self);
        *(u8 *)(self + 0x1D5) += 1;
        *(u8 *)(self + 0x280) = 0;
        *(u8 *)(self + 0x613) = 1;
        func_09AC5228_game_task(self, 4, 0, 0);
        switch ((u8)arg1) {
        default:
            *(f32 *)(self + 0x200) = 11000.0f;
            *(f32 *)(self + 0x204) = 288.0f;
            *(f32 *)(self + 0x208) = 11500.0f;
            *(s32 *)(self + 0x1F0) = 0;
            *(s32 *)(self + 0x1F4) = 0x1000;
            *(s32 *)(self + 0x1F8) = 0;
            *(s32 *)(self + 0x414) = 0x1B8;
            break;
        case 1:
            *(f32 *)(self + 0x200) = 10000.0f;
            *(f32 *)(self + 0x204) = 288.0f;
            *(f32 *)(self + 0x208) = 10380.0f;
            *(s32 *)(self + 0x1F0) = 0;
            *(s32 *)(self + 0x1F4) = 0x1400;
            *(s32 *)(self + 0x1F8) = 0;
            *(s32 *)(self + 0x414) = 0x1E0;
            break;
        case 2:
            *(f32 *)(self + 0x200) = 9900.0f;
            *(f32 *)(self + 0x204) = 288.0f;
            *(f32 *)(self + 0x208) = 11819.0f;
            *(s32 *)(self + 0x1F0) = 0;
            *(s32 *)(self + 0x1F4) = 0x2000;
            *(s32 *)(self + 0x1F8) = 0;
            *(s32 *)(self + 0x414) = 0x1FE;
            break;
        }
        break;
    case 1:
        *(u8 *)(self + 0x613) = 1;
        if (--*(s32 *)(self + 0x414) <= 0) {
            *(u8 *)(self + 0x1D5) += 1;
            func_09AC5228_game_task(self, 0x16, 0, 0);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(self + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(self + 0x1D5) += 1;
            func_09AC5228_game_task(self, 0x33, 0, 0);
        }
        break;
    case 3:
        if ((s32)((*(u16 *)(self + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(self + 0x1D5) += 1;
            *(u8 *)(self + 0x1D7) = 0;
            func_09AC5228_game_task(self, 0x34, 0, 0);
        }
        break;
    case 4:
        if ((s32)((*(u16 *)(self + 0xBC) & 1) != 0) == 0) {
            if (*(u8 *)(self + 0x1D7) == 0) {
                *(u8 *)(self + 0x1D7) = 1;
                func_09AC5228_game_task(self, 0x33, 0, 0);
            } else {
                *(u8 *)(self + 0x1D7) = 0;
                func_09AC5228_game_task(self, 0x34, 0, 0);
            }
        }
        if (func_0884FB38(D_089CC438, 0x14A) == 1) {
            *(u8 *)(self + 0x1D5) += 1;
            func_09B31A10_game_task(self, 0, 0);
        }
        break;
    }
}
