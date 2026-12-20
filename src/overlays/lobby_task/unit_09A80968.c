/* unit_09A80968: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A80968_lobby_task.
 */

/* Draws the lower window of the shop on the display list `arg1`. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern char *D_089CBBEC;
extern char *D_08A631A8;

extern void func_08890E08(char *, s8);
extern void func_08825DA8(char *);
extern void func_09A81080_lobby_task(char *);

void func_09A80968_lobby_task(char *arg0, s32 arg1) {
    char *g;

    g = D_089CBBEC;
    switch (arg1) {
    case 0:
        *(u8 *)(g + 0x534) = 9;
        break;
    case 1:
        *(u8 *)(g + 0x534) = 0xA;
        break;
    case 2:
        *(u8 *)(g + 0x534) = 0xB;
        break;
    case 3:
        *(u8 *)(g + 0x534) = 0xC;
        break;
    case 4:
        *(u8 *)(g + 0x534) = 0xD;
        break;
    case 5:
        *(u8 *)(g + 0x534) = 0xE;
        break;
    }
    func_08890E08(D_08A631A8, arg1);
    func_08825DA8(g);
    if (*(s8 *)(arg0 + 0x21) >= 6) {
        if ((u32)(*(s8 *)(arg0 + 0x29) - 4) > 1) {
            func_09A81080_lobby_task(arg0);
        }
    }
}
