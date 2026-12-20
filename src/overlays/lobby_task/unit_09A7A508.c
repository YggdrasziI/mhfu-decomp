/* unit_09A7A508: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7A508_lobby_task.
 */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern char *D_089CC438;
extern char *D_08A631A0;

static inline u8 online(void) {
    return (*(s32 *)(D_08A631A0 + 0xF7A57C) & 1) != 0;
}

s32 func_09A7A508_lobby_task(char *arg0, char *arg1) {
    char *g = D_089CC438;
    u16 id = *(u16 *)(arg1 + 0x29A);

    if (id != *(u16 *)(g + 0x6AF0E)) {
        return 0;
    }
    if (online() == 0) {
        return 1;
    }
    if (*(u16 *)(arg1 + 0x1E6) != *(u8 *)(g + 0x28)) {
        return id == 0x55 ? 1 : 0;
    }
    return 1;
}
