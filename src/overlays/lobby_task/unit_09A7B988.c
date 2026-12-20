/* unit_09A7B988: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7B988_lobby_task.
 */

typedef int s32;
typedef unsigned char u8;

extern char *D_09A0FDC4;
extern void func_09A78B08_lobby_task(char *);

void func_09A7B988_lobby_task(char *arg0) {
    *(u8 *)(arg0 + 0x8) = 1;
    *(s32 *)(arg0 + 0x0) = 0x3B;
    func_09A78B08_lobby_task(D_09A0FDC4);
}
