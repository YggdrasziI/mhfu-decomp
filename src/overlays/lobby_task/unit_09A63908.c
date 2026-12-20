/* unit_09A63908: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A63908_lobby_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern char *D_089CC438;
extern s32 D_09CFB798;
extern s32 D_09CFB898;

extern s32 func_0885057C(char *);
extern s32 func_09C19580(s32, u16);
extern s32 func_09C1B868(s32);

s32 func_09A63908_lobby_task(char *arg0, u8 arg1) {
    switch (arg1) {
    case 0:
        return 1;
    case 1:
        return (u8)func_09C19580(D_09CFB798, 5) != 0;
    case 2:
        return (u8)func_09C1B868(D_09CFB898) != 0;
    case 3:
    case 4:
        return (u8)func_09C19580(D_09CFB798, 7) != 0;
    case 5:
        return (u8)func_0885057C(D_089CC438) == 1;
    }
    return 0;
}
