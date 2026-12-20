/* unit_09A7FC50: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7FC50_lobby_task.
 */

typedef unsigned char u8;
typedef unsigned short u16;

extern u16 *func_09A801A0_lobby_task(char *);
extern u16 *func_09A802C0_lobby_task(char *);
extern u16 *func_09A802F8_lobby_task(char *);

void func_09A7FC50_lobby_task(char *self) {
    switch (*(u8 *)(*(char **)(self + 4) + 0x480)) {
    case 1:
        *(u16 **)(self + 0x14) = func_09A801A0_lobby_task(self);
        break;
    case 4:
        *(u16 **)(self + 0x14) = func_09A802C0_lobby_task(self);
        break;
    case 0x12:
        *(u16 **)(self + 0x14) = func_09A802F8_lobby_task(self);
        break;
    }
}
