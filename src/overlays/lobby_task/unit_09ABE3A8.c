/* unit_09ABE3A8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABE3A8_lobby_task.
 */
typedef unsigned short u16;
typedef unsigned char u8;

extern char *D_089CC438;

void func_09ABE3A8_lobby_task(char *o) {
    if (*(u16 *)(D_089CC438 + 0x6AF0E) == 13) {
        if (*(u8 *)(o + 0x485) & 1) {
            *(u8 *)(o + 0x485) ^= 1;
        }
        if (*(u8 *)(o + 0x485) & 2) {
            *(u8 *)(o + 0x485) ^= 2;
        }
    }
}
