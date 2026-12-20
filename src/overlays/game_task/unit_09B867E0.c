/* unit_09B867E0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B867E0_game_task.
 */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern char *D_089CC438;

static inline u8 is_cur(char *g, u16 id) {
    return id == *(u8 *)(g + 0x28);
}

void func_09B867E0_game_task(char *o, char *owner) {
    char *g = D_089CC438;

    if (is_cur(g, *(u16 *)(owner + 0x1E6)) == 1) {
        (*(u8 *)(g + 0x38E))++;
        *(u8 *)(o + 0x8B) = 1;
    }
}
