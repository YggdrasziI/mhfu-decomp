/* unit_09ACD5A0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ACD5A0_lobby_task.
 */

typedef int s32;
typedef unsigned char u8;

extern void func_09ACBF68_lobby_task(char *);

void func_09ACD5A0_lobby_task(char *self) {
    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
    case 1:
        *(s32 *)(self + 0x1F4) = 0;
        *(s32 *)(self + 0x414) = 16;
        *(u8 *)(self + 0x1D5) += 1;
        break;
    case 2:
        if (--*(s32 *)(self + 0x414) <= 0) {
            *(u8 *)(self + 0x1D5) += 1;
        }
        break;
    default:
        func_09ACBF68_lobby_task(self);
        break;
    }
}
