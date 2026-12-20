/* unit_09ABF918: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABF918_lobby_task.
 */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern char *D_08A631A0;
extern u16 func_088900C4(char *, s32);
extern void func_09ABD0A0_lobby_task(char *, s32, s32, s32);
extern void func_09ABD3B8_lobby_task(char *, s32, s32);

void func_09ABF918_lobby_task(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(s32 *)(o + 0x414) = (func_088900C4(D_08A631A0, 1) & 0x7F) + 30;
        ++*(u8 *)(o + 0x1D5);
        func_09ABD0A0_lobby_task(o, 0x28A, 10, 0);
        break;
    case 1:
        if (--*(s32 *)(o + 0x414) <= 0) {
            if (func_088900C4(D_08A631A0, 1) & 1) {
                func_09ABD3B8_lobby_task(o, 0, 0x73);
            } else {
                --*(u8 *)(o + 0x1D5);
            }
        }
        break;
    }
}
