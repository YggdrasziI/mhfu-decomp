/* unit_09AA34B0: 0x09AA34B0-0x09AA3638, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA34B0_game_task.
 */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_088D5C74(char *, s32, s32, s32);
extern void func_08865A64(char *, s32);
extern void func_09A6F4C0_game_task(char *obj, s32 arg1, s16 a, s16 b);
extern s32 func_08864408(float, char *, s32);
extern s32 func_08864348(float, char *, s32);
extern void func_09A67778_game_task(char *, u16, s32, s32);

void func_09AA34B0_game_task(char *p, s32 arg1) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        *(u8 *)(p + 0x1D6) = 0;
        func_09A6F4C0_game_task(p, 0, 0, 0);
        if (arg1 == 0) {
            func_088D5C74(p, 0x1A4, 4, 0);
            func_08865A64(p, 0x10000);
        } else {
            func_088D5C74(p, 0x1A8, 4, 0);
        }
        *(s32 *)(p + 0x3F4) = 0;
        return;
    case 1:
        break;
    }
    if (arg1 != 1) {
        if (*(u8 *)(p + 0x1D6) >= 3 ||
            ((u8)func_08864408(44.0f, p + 0x80, 0) && (*(s32 *)(p + 0x484) & 0x4000))) {
            func_09A67778_game_task(p, 0, 0x5F, 0);
        } else if ((u8)func_08864348(*(float *)(p + 0x9C), p + 0x80, 0)) {
            (*(u8 *)(p + 0x1D6))++;
        }
    } else {
        if ((u8)func_08864348(*(float *)(p + 0x9C), p + 0x80, 0)) {
            (*(u8 *)(p + 0x1D6))++;
            if (*(u8 *)(p + 0x1D6) >= 2) {
                func_09A67778_game_task(p, 0, 0x63, 0);
            }
        }
    }
}
