/* unit_09A684E8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A684E8_lobby_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern void func_09A686F8_lobby_task(s8 *);
extern void func_09A68900_lobby_task(s8 *);

void func_09A684E8_lobby_task(s8 *p) {
    switch (p[1]) {
    case 0:
        func_09A686F8_lobby_task(p);
        break;
    case 1:
        func_09A68900_lobby_task(p);
        break;
    }
}
