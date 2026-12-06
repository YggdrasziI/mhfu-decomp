/* unit_09AA4080: 0x09AA4080-0x09AA4170, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA4080_game_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

extern char *D_089CC438;
extern char *D_089CBBEC;

extern s32 func_088268E0(char *, u16 *);
extern void func_09AA9128_game_task(char *);
extern void func_09A6F4C0_game_task(char *obj, s32 arg1, s16 a, s16 b);
extern void func_08865CEC(char *arg0, s16 arg1);
extern void func_088D5C74(char *, s32, s32, s32);
extern void func_09A677F8_game_task(char *, s32, s32, s32);

void func_09AA4080_game_task(char *p) {
    *(u32 *)(p + 0x614) |= 8;
    if ((s32)(*(u16 *)(p + 0x1E6) == *(u8 *)(D_089CC438 + 0x28)) == 1) {
        func_088268E0(D_089CBBEC, (u16 *)(p + 0x64A));
    }
    func_09AA9128_game_task(p);
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        func_09A6F4C0_game_task(p, 0, 0, 0);
        func_08865CEC(p, 0);
        func_088D5C74(p, 0x280, 4, 0);
        break;
    case 1:
    default:
        if ((*(u16 *)(p + 0xBC) & 1) == 0) {
            func_09A677F8_game_task(p, 0, 6, 0);
        }
        break;
    }
}
