/* unit_09ACD1F0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ACD1F0_lobby_task.
 */

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern u16 func_088900C4(char *, s32);
extern void func_09ABD3B8_lobby_task(char *, s32, s32);
extern void func_09ABD108_lobby_task(char *, s32, s32, s32, s32);
extern char *D_08A631A0;
extern char D_09B09CC0_lobby_task[];
extern char *D_09B22D70_lobby_task;

void func_09ACD1F0_lobby_task(char *self) {
    char *state = D_09B22D70_lobby_task;

    switch (*(u8 *)(self + 0x1D6)) {
    case 0:
        *(char **)(self + 0x4E0) = D_09B09CC0_lobby_task;
        *(f32 *)(self + 0x200) = *(f32 *)(*(char **)(self + 0x4E0) + 0x0);
        *(f32 *)(self + 0x204) = *(f32 *)(*(char **)(self + 0x4E0) + 0x4);
        *(f32 *)(self + 0x208) = *(f32 *)(*(char **)(self + 0x4E0) + 0x8);
        func_09ABD3B8_lobby_task(self, 0, *(u16 *)(*(char **)(self + 0x4E0) + 0xC));
        *(s32 *)(self + 0x4DC) = 0;
        *(s16 *)(self + 0x4D6) = 0;
        *(u8 *)(self + 0x1D6) += 1;
        break;
    case 1:
        *(u8 *)(self + 0x4EE) = 0;
        func_09ABD108_lobby_task(self, 0x419, 10, 0, 0);
        *(u8 *)(self + 0x1D6) += 1;
        break;
    case 2:
        if ((*(u16 *)(self + 0xBC) & 1) == 0) {
            switch (func_088900C4(D_08A631A0, 1) & 3) {
            case 0:
            case 3:
                *(u8 *)(self + 0x1D6) -= 1;
                break;
            case 1:
                *(u8 *)(self + 0x1D6) = 10;
                break;
            case 2:
                *(u8 *)(self + 0x1D6) = 20;
                break;
            }
        }
        break;
    case 10:
        func_09ABD108_lobby_task(self, 0x41A, 4, 0, 0);
        *(u8 *)(self + 0x1D6) += 1;
        break;
    case 11:
        if ((*(u16 *)(self + 0xBC) & 1) == 0) {
            *(u8 *)(self + 0x1D6) = 1;
        }
        break;
    case 20:
        func_09ABD108_lobby_task(self, 0x41B, 4, 0, 0);
        *(u8 *)(self + 0x1D6) += 1;
        break;
    case 21:
        if ((*(u16 *)(self + 0xBC) & 1) == 0) {
            *(u8 *)(self + 0x1D6) = 1;
        }
        break;
    }
    if (*(s32 *)state == 6) {
        func_09ABD3B8_lobby_task(self, 0, 0x65);
    }
}
