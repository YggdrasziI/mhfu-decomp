/* unit_09ACBF68: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ACBF68_lobby_task.
 */

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern s32 func_08864348(char *, s32, f32);
extern u16 func_088900C4(char *, s32);
extern void func_09ABD108_lobby_task(char *, s32, s32, s32, s32);
extern char *D_08A631A0;

void func_09ACBF68_lobby_task(char *self) {
    switch (*(u8 *)(self + 0x1D6)) {
    case 0:
        *(u8 *)(self + 0x4EE) = 0;
        func_09ABD108_lobby_task(self, 0x3E9, 8, 0, 0);
        *(u8 *)(self + 0x1D6) += 1;
        break;
    case 1:
        func_09ABD108_lobby_task(self, 0x414, 4, 0, 0);
        *(u8 *)(self + 0x1D6) += 1;
        break;
    case 2:
        if (func_08864348(self + 0x80, 0, 336.0f)) {
            switch (func_088900C4(D_08A631A0, 1) % 3) {
            case 0:
                *(u8 *)(self + 0x1D6) += 1;
                break;
            case 1:
                *(u8 *)(self + 0x1D6) = 10;
                break;
            case 2:
                *(u8 *)(self + 0x1D6) = 20;
                break;
            }
        }
    case 3:
        if ((*(u16 *)(self + 0xBC) & 1) == 0) {
            *(u8 *)(self + 0x1D6) -= 1;
        }
        break;
    case 10:
        func_09ABD108_lobby_task(self, 0x415, 14, 0, 0);
        *(u8 *)(self + 0x1D6) += 1;
        break;
    case 11:
        if (func_08864348(self + 0x80, 0, 140.0f)) {
            switch (func_088900C4(D_08A631A0, 1) & 1) {
            case 0:
                *(u8 *)(self + 0x1D6) += 1;
                break;
            case 1:
                func_09ABD108_lobby_task(self, 0x414, 8, 0x22, 0);
                *(u8 *)(self + 0x1D6) = 2;
                break;
            }
        }
        break;
    case 12:
        if ((*(u16 *)(self + 0xBC) & 1) == 0) {
            *(u8 *)(self + 0x1D6) -= 1;
        }
        break;
    case 20:
        if ((*(u16 *)(self + 0xBC) & 1) == 0) {
            func_09ABD108_lobby_task(self, 0x416, 4, 0, 0);
            *(u8 *)(self + 0x1D6) += 1;
        }
        break;
    case 21:
        if ((*(u16 *)(self + 0xBC) & 1) == 0) {
            func_09ABD108_lobby_task(self, 0x414, 4, 0x22, 0);
            *(u8 *)(self + 0x1D6) = 2;
        }
        break;
    }
}
