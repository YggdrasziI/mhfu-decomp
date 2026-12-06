/* unit_09A9D9D0: 0x09A9D9D0-0x09A9DAC0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A9D9D0_game_task.
 */

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;

extern char *D_089CC438;
extern void func_088D5C74(char *, s32, s32, s32);
extern void func_09A6F4C0_game_task(char *obj, s32 arg1, s16 a, s16 b);
extern void func_09A67778_game_task(char *, u16, s32, s32);
extern void func_09AAD280_game_task(char *);

void func_09A9D9D0_game_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
        *(s32 *)(p + 0x3F4) = 0;
        *(s32 *)(p + 0x414) = 0;
        func_088D5C74(p, 7, 2, 0);
        func_09A6F4C0_game_task(p, 0, 0, 0);
        func_09AAD280_game_task(p);
        break;
    default:
    case 1:
        if (!(*(u16 *)(p + 0xBC) & 1)) {
            if ((s32)(*(u16 *)(p + 0x1E6) == *(u8 *)(D_089CC438 + 0x28)) == 1) {
                func_09A67778_game_task(p, 0, 0x18, 0xC);
            } else {
                (*(u8 *)(p + 0x1D5))++;
                func_088D5C74(p, 8, 6, 0);
            }
        }
        break;
    case 2:
        break;
    }
}
