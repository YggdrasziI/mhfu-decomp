/* unit_09A7B9E8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7B9E8_lobby_task.
 */

typedef int s32;
typedef unsigned char u8;

extern char *D_08A62D8C;
extern s32 func_08883988(char *, s32, s32, s32, s32, s32, s32, s32, u8);

void func_09A7B9E8_lobby_task(char *arg0, s32 arg1) {
    *(u8 *)(arg0 + 0x8) = 1;
    *(s32 *)(arg0 + 0x0) = 0x3E;
    *(s32 *)(arg0 + 0x12D9C) = arg1;
    *(s32 *)(arg0 + 0x12DA0) = 1;
    func_08883988(D_08A62D8C, 3, 0x1F, 0, 0, 0, 0, 0, 0);
}
