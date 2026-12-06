/* unit_09AA2278: 0x09AA2278-0x09AA2490, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA2278_game_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern char *D_089CC438;
extern char *D_089CBBEC;
extern char *D_08A62D90;

extern s32 func_088268E0(char *, u16 *);
extern void func_09A6F4C0_game_task(char *obj, s32 arg1, s16 a, s16 b);
extern void func_08865A64(char *, s32);
extern void func_088D5C74(char *, s32, s32, s32);
extern s32 func_08864348(float, char *, s32);
extern void func_088862A8(char *, s32);
extern s32 func_0884FA5C(char *, s32);
extern void func_08885E3C(char *, s16);
extern s32 func_088D72A4(char *, u16, s16, s32);
extern u8 func_08830728(char *, s8, s16, s16);
extern void func_09A677F8_game_task(char *, s32, s32, s32);

void func_09AA2278_game_task(char *p, s32 arg1) {
    if ((s32)(*(u16 *)(p + 0x1E6) == *(u8 *)(D_089CC438 + 0x28)) == 1) {
        func_088268E0(D_089CBBEC, (u16 *)(p + 0x64A));
    }
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x3F4) = 0;
        func_09A6F4C0_game_task(p, 0, 0, 0);
        func_08865A64(p, 0x80000);
        *(u32 *)(p + 0x410) &= ~8;
        func_088D5C74(p, 0x329, 2, 0);
        return;
    case 1:
        break;
    }
    if ((s32)(*(u16 *)(p + 0x1E6) == *(u8 *)(D_089CC438 + 0x28)) == 1) {
        if (arg1 == 0 && *(u8 *)(p + 0x1D6) == 0 && func_08864348(104.0f, p + 0x80, 0)) {
            *(u8 *)(p + 0x1D6) = 1;
            func_088862A8(D_08A62D90, 4);
        }
    }
    if (func_08864348(120.0f, p + 0x80, 0)) {
        if ((s32)(*(u16 *)(p + 0x1E6) == *(u8 *)(D_089CC438 + 0x28)) == 1 && !(u8)func_0884FA5C(D_089CC438, 1)) {
            if (arg1 == 0) {
                func_08885E3C(D_08A62D90, 0x18F9);
                func_088D72A4(p, *(u16 *)(p + 0x694), -1, 0);
                func_08830728(D_089CBBEC, 0, 3, 0);
            } else {
                func_08830728(D_089CBBEC, 0, 0xD, 0);
            }
        }
    }
    if (!(*(u16 *)(p + 0xBC) & 1)) {
        func_09A677F8_game_task(p, 0, 2, 0);
    }
}
