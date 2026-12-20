/* unit_09A798C0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A798C0_lobby_task.
 */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern char *D_089CC01C;
extern char *D_089CC438;
extern char *D_09CFBBC8;

extern void func_09C27610(char *);

static inline u8 busy(void) {
    s32 s = *(s32 *)(D_089CC01C + 0x1C);

    if (s == 0 || s == 3) {
        return 0;
    }
    return 1;
}

void func_09A798C0_lobby_task(char *arg0) {
    if (busy() == 1) {
        return;
    }
    if (*(u16 *)(D_089CC438 + 0x6AF0E) == 0xD) {
        func_09C27610(D_09CFBBC8);
    }
}
