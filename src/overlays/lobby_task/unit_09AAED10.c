/* unit_09AAED10: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAED10_lobby_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern char *D_08A631A0;
extern char *D_089CC438;
extern u16 func_088900C4(char *, s32);
extern void func_08865CEC(char *, s16);
extern u8 func_08865CB8(char *, s32, s32);
extern void func_09AAF0B0_lobby_task(char *, s32, s32, s32);
extern s32 func_09AB07D8_lobby_task(char *);
extern void func_09AB07E8_lobby_task(char *, s32, s32);

void func_09AAED10_lobby_task(char *p, s32 a1, s32 a2, u16 a3) {
    *(u8 *)(p + 0x460) = *(u8 *)(p + 0x298);
    *(u8 *)(p + 0x461) = *(u8 *)(p + 0x299);
    *(u8 *)(p + 0x298) = a1;
    *(u8 *)(p + 0x299) = a2;
    *(u8 *)(p + 0x1D5) = 0;
    *(u8 *)(p + 0x1D6) = 0;
    *(u8 *)(p + 0x1D7) = 0;
    *(u16 *)(p + 0x322) = func_088900C4(D_08A631A0, 1);
    *(s32 *)(p + 0x410) &= ~4;
    if ((a3 & 1) == 0) {
        *(u8 *)(p + 0x1A8) = 0;
        *(u16 *)(p + 0x1B8) = 0;
        *(u16 *)(p + 0x1B0) = 0;
        *(u8 *)(p + 0x1A9) = 0;
        *(u16 *)(p + 0x1BA) = 0;
        *(u16 *)(p + 0x1B2) = 0;
        *(u8 *)(p + 0x1AA) = 0;
        *(u16 *)(p + 0x1BC) = 0;
        *(u16 *)(p + 0x1B4) = 0;
        *(u8 *)(p + 0x1AB) = 0;
        *(u16 *)(p + 0x1BE) = 0;
        *(u16 *)(p + 0x1B6) = 0;
    }
    func_08865CEC(p, 0);
    *(s32 *)(p + 0x288) &= 0x80100;
    *(s32 *)(p + 0x28C) = 0;
    *(f32 *)(p + 0x94) = 2.0f;
    *(f32 *)(p + 0xD4) = 2.0f;
    if (*(u16 *)(p + 0x1E6) != *(u8 *)(D_089CC438 + 0x28)) {
        if (func_08865CB8(p, 0, 0) == 0) {
            return;
        }
        if (*(u16 *)(p + 0x324) != 1) {
            func_09AAF0B0_lobby_task(p, 0, 4, 0);
        }
    }
    if (func_09AB07D8_lobby_task(p) != 0) {
        func_09AB07E8_lobby_task(p, 0, 0);
    }
}
