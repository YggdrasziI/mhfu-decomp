/* unit_09B60FD0: func_09B60FD0_game_task, overlay game_task.ovl (ULES01213)
 * Stores 99 in the s16 at +0x35E and +0x2BA, clears the byte at +0x7FB and
 * calls func_09B61028_game_task; calls it again and clears the byte at
 * +0x4B7 when that byte is set, then calls func_09B617D8_game_task.
 * Offsets are raw; bounds are a hypothesis.
 */

typedef unsigned char u8;
typedef short s16;

extern void func_09B61028_game_task(char *);
extern void func_09B617D8_game_task(char *);

void func_09B60FD0_game_task(char *p) {
    *(s16 *)(p + 0x35E) = 99;
    *(s16 *)(p + 0x2BA) = 99;
    *(u8 *)(p + 0x7FB) = 0;
    func_09B61028_game_task(p);
    if (*(u8 *)(p + 0x4B7) != 0) {
        func_09B61028_game_task(p);
        *(u8 *)(p + 0x4B7) = 0;
    }
    func_09B617D8_game_task(p);
}
