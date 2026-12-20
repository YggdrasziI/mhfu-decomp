/* unit_09ACCBC0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ACCBC0_lobby_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern u32 func_09C1B640(char *, s32);
extern void func_09ABD108_lobby_task(char *, s32, s32, s32, s32);
extern char *D_09CFB898;

void func_09ACCBC0_lobby_task(char *self) {
    switch (*(u8 *)(self + 0x1D6)) {
    case 0:
        if (func_09C1B640(D_09CFB898, *(u16 *)(self + 0x1E6)) < 2) {
            *(s32 *)(self + 0x1F4) = 0;
        }
        *(u8 *)(self + 0x4EE) = 0;
        *(f32 *)(self + 0x4B0) = *(f32 *)(self + 0x200);
        *(f32 *)(self + 0x4B4) = *(f32 *)(self + 0x204);
        *(f32 *)(self + 0x4B8) = *(f32 *)(self + 0x208);
        *(f32 *)(self + 0x4BC) = *(f32 *)(self + 0x20C);
        *(u8 *)(self + 0x1D6) += 1;
    case 1:
        *(f32 *)(self + 0x200) = *(f32 *)(self + 0x4B0);
        *(f32 *)(self + 0x204) = *(f32 *)(self + 0x4B4);
        *(f32 *)(self + 0x208) = *(f32 *)(self + 0x4B8);
        *(f32 *)(self + 0x20C) = *(f32 *)(self + 0x4BC);
        func_09ABD108_lobby_task(self, 0x40E, 4, 0, 0);
        *(u8 *)(self + 0x1D6) += 1;
        break;
    case 2:
        if ((*(u16 *)(self + 0xBC) & 1) == 0) {
            *(u8 *)(self + 0x1D6) -= 1;
        }
        break;
    }
}
