/* unit_09A81080: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A81080_lobby_task.
 */

/* Draws the lower window of the current kind of goods. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern void func_09A82E08_lobby_task(char *);
extern void func_09A837E0_lobby_task(char *);
extern void func_09A83BD8_lobby_task(char *);
extern void func_09A843D8_lobby_task(char *);
extern void func_09A84D08_lobby_task(char *);

void func_09A81080_lobby_task(char *arg0) {
    switch (*(s8 *)(arg0 + 0x23)) {
    case 0:
        func_09A82E08_lobby_task(arg0);
        break;
    case 1:
        func_09A837E0_lobby_task(arg0);
        break;
    case 2:
        func_09A83BD8_lobby_task(arg0);
        break;
    case 3:
        if (*(s8 *)(arg0 + 0x25) == 0) {
            func_09A843D8_lobby_task(arg0);
        } else {
            func_09A84D08_lobby_task(arg0);
        }
        break;
    }
}
