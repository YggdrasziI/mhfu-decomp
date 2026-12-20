/* unit_09ABE400: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABE400_lobby_task.
 */
typedef unsigned short u16;
typedef unsigned char u8;

extern char *D_089CC438;
extern char *D_08A62D8C;

void func_09ABE400_lobby_task(char *o) {
    if (*(u16 *)(D_089CC438 + 0x6AF0E) == 13) {
        if (*(u8 *)(o + 0x485) & 1) {
            D_08A62D8C[0x562466] = *(u8 *)(o + 0x485);
        } else {
            D_08A62D8C[0x562466] = 0;
        }
    }
}
