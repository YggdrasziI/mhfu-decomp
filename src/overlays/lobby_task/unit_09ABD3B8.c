/* unit_09ABD3B8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABD3B8_lobby_task.
 */

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern char *D_08A631A0;

extern u16 func_088900C4(char *, s32);
extern void func_09ABD480_lobby_task(char *, s32);

void func_09ABD3B8_lobby_task(char *self, s32 a, s32 b) {
    s32 i;

    if (*(u8 *)(self + 0x4E8) == 0) {
        *(u8 *)(self + 0x460) = *(u8 *)(self + 0x298);
        *(u8 *)(self + 0x461) = *(u8 *)(self + 0x299);
        *(u16 *)(self + 0x322) = func_088900C4(D_08A631A0, 1);
    } else {
        for (i = 0; i < 4; i++) {
            *(u8 *)(self + i + 0x1A8) = 0;
            *(u16 *)(self + i * 2 + 0x1B8) = 0;
            *(u16 *)(self + i * 2 + 0x1B0) = 0;
        }
    }
    *(u8 *)(self + 0x298) = a;
    *(u8 *)(self + 0x299) = b;
    *(u8 *)(self + 0x1D5) = 0;
    *(u8 *)(self + 0x1D6) = 0;
    *(u8 *)(self + 0x1D7) = 0;
    func_09ABD480_lobby_task(self, 0);
    *(f32 *)(self + 0x94) = 2.0f;
    *(f32 *)(self + 0xD4) = 2.0f;
}
