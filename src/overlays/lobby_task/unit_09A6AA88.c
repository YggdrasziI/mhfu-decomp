/* unit_09A6AA88: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6AA88_lobby_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;


extern void func_09A6BA38_lobby_task(char *, s32);
extern void func_09A6BBC8_lobby_task(char *, s32, u8);

void func_09A6AA88_lobby_task(char *self) {
    func_09A6BA38_lobby_task(self, 0);
    func_09A6BBC8_lobby_task(self, *(s8 *)(self + 5), 0);
}
