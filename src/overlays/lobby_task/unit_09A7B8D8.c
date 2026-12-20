/* unit_09A7B8D8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7B8D8_lobby_task.
 */

typedef int s32;
typedef unsigned char u8;

extern void func_09A8E160_lobby_task(char *);

void func_09A7B8D8_lobby_task(char *arg0) {
    *(u8 *)(arg0 + 0x8) = 1;
    *(s32 *)(arg0 + 0x0) = 1;
    func_09A8E160_lobby_task(arg0 + 0xA780);
}
