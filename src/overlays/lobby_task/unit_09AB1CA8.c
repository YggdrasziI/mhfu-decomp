/* unit_09AB1CA8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB1CA8_lobby_task.
 */
typedef unsigned char u8;
typedef int s32;

extern char *D_089CC438;
extern void func_088D5C74(char *, s32, s32, s32);

/* Starts one of two animations from the byte +0x4B3 of the save data. */
void func_09AB1CA8_lobby_task(char *o) {
    if (*(u8 *)(o + 0x1D5) == 0) {
        if (*(u8 *)(D_089CC438 + 0x4B3) == 0) {
            func_088D5C74(o, 0x726, 0, 0x14);
        } else {
            func_088D5C74(o, 0x727, 0, 0);
        }
        *(u8 *)(o + 0x1D5) += 1;
    }
}
