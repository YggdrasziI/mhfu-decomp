/* unit_09AA18F0: 0x09AA18F0-0x09AA1A60, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA18F0_game_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern char *D_089CBBE4;
extern char *D_089CBBEC;
extern char *D_089CC438;
extern char *D_08A62D90;

extern s32 func_088268E0(char *, u16 *);
extern void func_09A6F4C0_game_task(char *obj, s32 arg1, s16 a, s16 b);
extern void func_088D5C74(char *, s32, s32, s32);
extern void func_088131B8(char *a, char *b);
extern void func_088862A8(char *, s32);
extern void func_09A67778_game_task(char *, u16, s32, s32);

void func_09AA18F0_game_task(char *arg0) {
    if ((s32)(*(u16 *)(arg0 + 0x1E6) == *(u8 *)(D_089CC438 + 0x28)) == 1) {
        func_088268E0(D_089CBBEC, (u16 *)(arg0 + 0x64A));
    }
    *(s16 *)(arg0 + 0x2BA) = 2;
    switch (*(u8 *)(arg0 + 0x1D5)) {
    case 0:
        *(u8 *)(arg0 + 0x1D5) += 1;
        *(u8 *)(arg0 + 0x1D6) = 0;
        *(s32 *)(arg0 + 0x3F4) = 0;
        func_09A6F4C0_game_task(arg0, 0, 0, 0);
        *(u32 *)(arg0 + 0x410) &= ~8;
        *(s16 *)(arg0 + 0x698) = 0;
        *(u8 *)(arg0 + 0x69A) = 0;
        func_088D5C74(arg0, 0x320, -4, 0);
        func_088131B8(D_089CBBE4, arg0);
        return;
    case 1:
        break;
    }
    if ((s32)(*(u16 *)(arg0 + 0x1E6) == *(u8 *)(D_089CC438 + 0x28)) == 1) {
        if (*(u8 *)(arg0 + 0x1D6) == 0 && *(f32 *)(arg0 + 0x9C) - *(f32 *)(arg0 + 0x90) <= 16.0f) {
            *(u8 *)(arg0 + 0x1D6) = 1;
            func_088862A8(D_08A62D90, 4);
        }
    }
    if ((*(u16 *)(arg0 + 0xBC) & 1) == 0) {
        func_09A67778_game_task(arg0, 0, 0x55, 2);
    }
}
