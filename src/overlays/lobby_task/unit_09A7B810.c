/* unit_09A7B810: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7B810_lobby_task.
 */

typedef int s32;
typedef unsigned char u8;

extern char *D_089CC438;
extern char *D_08A631A0;
extern char *D_09A0FDC4;
extern void func_09A78A10_lobby_task(char *);

void func_09A7B810_lobby_task(char *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0x24) = -1;
    *(u8 *)(D_089CC438 + 0x6AF18) = arg1;
    *(u8 *)(D_089CC438 + 0x6AF19) = (*(s32 *)(D_08A631A0 + 0xF7A57C) & 1) != 0;
    *(s32 *)(arg0 + 0x0) = 0x1D;
    func_09A78A10_lobby_task(D_09A0FDC4);
}
