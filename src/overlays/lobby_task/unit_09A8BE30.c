/* unit_09A8BE30: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8BE30_lobby_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern char *D_089CBBEC;
extern char *D_08A631A8;
extern void func_08890E08(char *, s8);
extern void func_08825DA8(char *);
extern void func_08890E38(char *, s8);
extern void func_09A8BF68_lobby_task(char *);
extern void func_09A8CA40_lobby_task(char *);
extern void func_09A8DBC0_lobby_task(char *);

static inline void begin(void) {
    char *g = D_089CBBEC;

    *(u8 *)(g + 0x534) = 0xA;
    func_08890E08(D_08A631A8, 1);
    func_08825DA8(g);
    func_08890E38(D_08A631A8, 0);
}

void func_09A8BE30_lobby_task(char *o) {
    if (*(s8 *)(o + 0x66) < 2) {
        return;
    }
    switch (*(s8 *)(o + 0x66)) {
    case 3:
        begin();
        func_09A8BF68_lobby_task(o);
        break;
    case 0x10:
    case 6:
        begin();
        func_09A8CA40_lobby_task(o);
        break;
    case 9:
        begin();
        func_09A8DBC0_lobby_task(o);
        break;
    }
}
