/* unit_09BB0A10: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB0A10_game_task.
 */

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef float f32;

extern char *D_089CBBE4;
extern void func_08812F90(char *, s32, char *);
extern void func_09A67778_game_task(char *, u16, s32, s32);
extern void func_088D5C74(char *, s32, s32, s32);

s32 func_09BB0A10_game_task(char *o) {
    switch (*(u8 *)(o + 0x1D7)) {
    case 0:
        if (*(u8 *)(o + 0x33D) != 0) {
            func_08812F90(D_089CBBE4, 0, o);
            switch (*(u8 *)(o + 0x397)) {
            case 0:
                *(u8 *)(o + 0x1D7) += 1;
                break;
            case 1:
                *(u8 *)(o + 0x1D7) += 1;
                *(u8 *)(o + 0x33C) = 0;
                *(u8 *)(o + 0x396) = 0;
                func_09A67778_game_task(o, 1, 0x18, 0);
                return 1;
            case 2:
            case 3:
                *(u8 *)(o + 0x1D7) += 1;
                func_088D5C74(o, *(u16 *)(o + 0x324), 0, (s16)(*(f32 *)(o + 0x90) - 2.0f));
                *(u8 *)(o + 0x46A) = 2;
                func_08812F90(D_089CBBE4, 1, o);
                break;
            }
        }
        break;
    case 1:
        if (*(u8 *)(o + 0x558) <= 0) {
            *(u8 *)(o + 0x1D7) += 1;
        }
        break;
    case 2:
        break;
    }
    return 0;
}
