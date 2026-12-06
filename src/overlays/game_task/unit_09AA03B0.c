/* unit_09AA03B0: 0x09AA03B0-0x09AA04C8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA03B0_game_task.
 */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern char *D_089CBBE4;
extern char *D_09C18FD0_game_task;
extern void func_09A6F4C0_game_task(char *obj, s32 arg1, s16 a, s16 b);
extern void func_088D5C74(char *, s32, s32, s32);
extern void func_08865CEC(char *arg0, s16 arg1);
extern void func_08812F90(char *arg0, s32 arg1, char *arg2);
extern void func_09B64CF8_game_task(char *, char *, s32);
extern s32 func_08864348(char *, s32, float);
extern void func_09A677F8_game_task(char *, s32, s32, s32);

void func_09AA03B0_game_task(char *p) {
    *(s16 *)(p + 0x2BA) = 2;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        func_09A6F4C0_game_task(p, 0, 0, 0);
        func_088D5C74(p, 0xD3, 4, 0);
        func_08865CEC(p, 0);
        func_08812F90(D_089CBBE4, 5, p);
        func_09B64CF8_game_task(D_09C18FD0_game_task, p, 1);
        break;
    case 1:
        if ((u8)func_08864348(p + 0x80, 0, *(float *)(p + 0x9C))) {
            (*(u8 *)(p + 0x1D5))++;
            func_088D5C74(p, 0xD4, 2, 0);
        }
        break;
    case 2:
    default:
        if (!(*(u16 *)(p + 0xBC) & 1)) {
            func_09A677F8_game_task(p, 0, 4, 0);
        }
        break;
    }
}
