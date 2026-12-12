/* unit_09B29088: 0x09B29088-0x09B29180, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B29088_game_task.
 *
 * The switch compare chain is emitted in reverse order of the case labels.
 */

/* func_09B29088_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern s32 D_08A62D8C;
extern s32 func_08865BAC(char *);
extern s32 func_0888080C(s32 arg0, u16 arg1, s32 arg2);
extern void func_09B29180_game_task(char *, char *);
extern void func_09B2E440_game_task(char *, char *);

void func_09B29088_game_task(char *arg0) {
    char *p = arg0 + 0x790;
    u16 v = *(u16 *)(arg0 + 0x324);

    if (v != *(s16 *)(p + 6)) {
        *(u16 *)(p + 6) = v;
    }
    if ((u8)func_08865BAC(arg0) == 1) {
        switch (*(u8 *)(arg0 + 0x1E8)) {
        case 0x30: case 0x43: case 0x56: case 0x57:
            *(s32 *)(arg0 + 0x40C) = func_0888080C(D_08A62D8C, *(u16 *)(arg0 + 0x29A), 2);
            func_09B29180_game_task(arg0, p);
            break;
        case 0x42: case 0x49:
            *(s32 *)(arg0 + 0x40C) = func_0888080C(D_08A62D8C, *(u16 *)(arg0 + 0x29A), 1);
            func_09B2E440_game_task(arg0, p);
            break;
        }
    }
}
