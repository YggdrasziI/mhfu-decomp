/* unit_09A93458: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A93458_lobby_task.
 */

/* Draws the talk scene for the current step. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern char *D_089CBBEC;
extern char *D_08A631A8;

extern void func_08825DA8(char *);
extern void func_0883E400(char *);
extern void func_08890E08(char *, s8);
extern void func_09A93520_lobby_task(char *, u32);

void func_09A93458_lobby_task(char *arg0) {
    char *draw;

    switch (*(s8 *)arg0) {
    case 1:
    case 4:
        draw = D_089CBBEC;
        *(s8 *)(draw + 0x534) = 0xA;
        func_08890E08(D_08A631A8, 1);
        func_08825DA8(draw);
        func_0883E400(D_089CBBEC);
        break;
    case 2:
        func_09A93520_lobby_task(arg0, 0x8000C040);
        func_0883E400(D_089CBBEC);
        break;
    case 3:
        func_09A93520_lobby_task(arg0, 0x80808080);
        func_0883E400(D_089CBBEC);
        break;
    }
}
