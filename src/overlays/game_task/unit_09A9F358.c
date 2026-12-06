/* unit_09A9F358: 0x09A9F358-0x09A9F4B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A9F358_game_task.
 */

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern char *D_089CC438;
extern void func_09A6F4C0_game_task(char *obj, s32 arg1, s16 a, s16 b);
extern void func_088D5C74(char *, s32, s32, s32);
extern void func_09AAD280_game_task(char *);
extern s32 func_08864408(float, char *, s32);
extern void func_09A67778_game_task(char *, u16, s32, s32);
extern void func_09A677F8_game_task(char *, s32, s32, s32);

void func_09A9F358_game_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
        func_09A6F4C0_game_task(p, 0, 0, 0);
        func_088D5C74(p, 0x195, -0xE, 0);
        func_09AAD280_game_task(p);
        return;
    case 1:
        if (func_08864408(130.0f, p + 0x80, 0) != 0) {
            *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
            func_088D5C74(p, 0x19A, 4, 0);
        }
        break;
    case 2:
        if (func_08864408(60.0f, p + 0x80, 0) != 0) {
            if ((s32)(*(u16 *)(p + 0x1E6) == *(u8 *)(D_089CC438 + 0x28)) == 1) {
                func_09A67778_game_task(p, 0, 0x2F, 0xC);
            } else {
                *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
            }
        }
        break;
    case 3:
    default:
        if (!(*(u16 *)(p + 0xBC) & 1)) {
            func_09A677F8_game_task(p, 0, 10, 0);
        }
        break;
    }
}
