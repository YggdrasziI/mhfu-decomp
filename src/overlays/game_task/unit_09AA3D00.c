/* unit_09AA3D00: 0x09AA3D00-0x09AA3E18, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA3D00_game_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

extern char *D_089CC438;
extern char *D_089CBBEC;

extern s32 func_088268E0(char *, u16 *);
extern void func_09AA9128_game_task(char *);
extern void func_09A6F4C0_game_task(char *obj, s32 arg1, s16 a, s16 b);
extern void func_088D5C74(char *, s32, s32, s32);
extern void func_09A67778_game_task(char *, u16, s32, s32);

void func_09AA3D00_game_task(char *p) {
    u8 s;

    *(u32 *)(p + 0x614) |= 8;
    if ((s32)(*(u16 *)(p + 0x1E6) == *(u8 *)(D_089CC438 + 0x28)) == 1) {
        func_088268E0(D_089CBBEC, (u16 *)(p + 0x64A));
    }
    func_09AA9128_game_task(p);
    s = *(u8 *)(p + 0x1D5);
    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        func_09A6F4C0_game_task(p, 0, 0, 0);
        func_088D5C74(p, 0x3C, 4, 0);
        *(u8 *)(p + 0x5C8) = 0;
        return;
    case 1:
        break;
    }
    if ((s32)(*(u16 *)(p + 0x1E6) == *(u8 *)(D_089CC438 + 0x28)) == 1) {
        if ((*(u32 *)(p + 0x484) & 0x2000) || *(u8 *)(p + 0x5C8)) {
            func_09A67778_game_task(p, 0, 0x69, 0);
        }
    }
}
