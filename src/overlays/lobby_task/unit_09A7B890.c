/* unit_09A7B890: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7B890_lobby_task.
 */

typedef int s32;
typedef unsigned char u8;

extern char *D_089CC438;
extern char *D_09A0FDC4;
extern void func_09A78A10_lobby_task(char *);

void func_09A7B890_lobby_task(char *arg0) {
    *(s32 *)(arg0 + 0x24) = -1;
    *(u8 *)(D_089CC438 + 0x6AF18) = 4;
    *(u8 *)(D_089CC438 + 0x6AF19) = 0;
    *(s32 *)(arg0 + 0x0) = 0x29;
    func_09A78A10_lobby_task(D_09A0FDC4);
}
