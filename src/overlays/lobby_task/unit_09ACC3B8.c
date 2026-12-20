/* unit_09ACC3B8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ACC3B8_lobby_task.
 */

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern s32 func_08864348(char *, s32, f32);
extern void func_09ABD108_lobby_task(char *, s32, s32, s32, s32);

void func_09ACC3B8_lobby_task(char *self) {
    switch (*(u8 *)(self + 0x1D6)) {
    case 0:
        *(u8 *)(self + 0x4EE) = 0;
        *(f32 *)(self + 0x4B0) = *(f32 *)(self + 0x200);
        *(f32 *)(self + 0x4B4) = *(f32 *)(self + 0x204);
        *(f32 *)(self + 0x4B8) = *(f32 *)(self + 0x208);
        *(f32 *)(self + 0x4BC) = *(f32 *)(self + 0x20C);
        *(s16 *)(self + 0x4D2) = *(s32 *)(self + 0x1F4);
        *(u8 *)(self + 0x1D6) += 1;
    case 1:
        func_09ABD108_lobby_task(self, 0x41E, 12, 0, 0);
        *(u8 *)(self + 0x1D6) += 1;
        break;
    case 2:
        if (func_08864348(self + 0x80, 0, 42.0f)) {
            func_09ABD108_lobby_task(self, 0x43C, 14, 8, 0);
            *(s32 *)(self + 0x414) = 20;
            *(s16 *)(self + 0x4D4) = -(0x1555 / *(s32 *)(self + 0x414));
            *(u8 *)(self + 0x1D6) += 1;
        }
        break;
    case 3:
        if (*(s32 *)(self + 0x414) != 0) {
            *(s32 *)(self + 0x1F4) += *(s16 *)(self + 0x4D4);
            *(s32 *)(self + 0x414) -= 1;
        }
        if (func_08864348(self + 0x80, 0, 62.0f)) {
            func_09ABD108_lobby_task(self, 0x41E, 14, 0x2C, 0);
            *(u8 *)(self + 0x1D6) += 1;
        }
        break;
    case 4:
        if (func_08864348(self + 0x80, 0, 80.0f)) {
            func_09ABD108_lobby_task(self, 0x43C, 14, 8, 0);
            *(s32 *)(self + 0x414) = 20;
            *(s16 *)(self + 0x4D4) = 0x2AAB / *(s32 *)(self + 0x414);
            *(u8 *)(self + 0x1D6) += 1;
        }
        break;
    case 5:
        if (*(s32 *)(self + 0x414) != 0) {
            *(s32 *)(self + 0x1F4) += *(s16 *)(self + 0x4D4);
            *(s32 *)(self + 0x414) -= 1;
        }
        if (func_08864348(self + 0x80, 0, 62.0f)) {
            func_09ABD108_lobby_task(self, 0x41E, 14, 0x52, 0);
            *(u8 *)(self + 0x1D6) += 1;
        }
        break;
    case 6:
        if (func_08864348(self + 0x80, 0, 142.0f)) {
            func_09ABD108_lobby_task(self, 0x43C, 14, 8, 0);
            *(s32 *)(self + 0x414) = 20;
            *(s16 *)(self + 0x4D4) = -0x1555 / *(s32 *)(self + 0x414);
            *(u8 *)(self + 0x1D6) += 1;
        }
        break;
    case 7:
        if (*(s32 *)(self + 0x414) != 0) {
            *(s32 *)(self + 0x1F4) += *(s16 *)(self + 0x4D4);
            *(s32 *)(self + 0x414) -= 1;
        }
        if (func_08864348(self + 0x80, 0, 62.0f)) {
            func_09ABD108_lobby_task(self, 0x41E, 14, 0x90, 0);
            *(u8 *)(self + 0x1D6) += 1;
        }
        break;
    case 8:
        if ((*(u16 *)(self + 0xBC) & 1) == 0) {
            *(f32 *)(self + 0x200) = *(f32 *)(self + 0x4B0);
            *(f32 *)(self + 0x204) = *(f32 *)(self + 0x4B4);
            *(f32 *)(self + 0x208) = *(f32 *)(self + 0x4B8);
            *(f32 *)(self + 0x20C) = *(f32 *)(self + 0x4BC);
            *(s32 *)(self + 0x1F4) = *(s16 *)(self + 0x4D2);
            func_09ABD108_lobby_task(self, 0x41E, 0, 0, 0);
            *(u8 *)(self + 0x1D6) = 2;
        }
        break;
    }
}
