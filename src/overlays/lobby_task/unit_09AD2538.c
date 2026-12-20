/* unit_09AD2538: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AD2538_lobby_task.
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern char *D_08A62D8C;
extern char *D_09CFB898;
extern s32 func_08883B54(char *, s32, s32, s32, s32, s32, char *, s32, s32, s32, s32);
extern void func_08884748(char *, s32, s32, s32, s32, char *, s32, s32, s32);
extern void func_09C1B7B0(char *, s32, s32);
extern void func_09ABD108_lobby_task(char *, s32, s32, s32, s32);

void func_09AD2538_lobby_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        func_08883B54(D_08A62D8C, 3, 0x24, 0, 0xA, *(u16 *)(p + 0x1E6), p + 0x200, 2, 0, 0, 0);
        *(u8 *)(p + 0x4EE) = 0;
        *(f32 *)(p + 0x200) = 5246.0f;
        *(f32 *)(p + 0x204) = 90.0f;
        *(f32 *)(p + 0x208) = 4893.0f;
        *(s32 *)(p + 0x1F4) = 0xC001;
        *(u8 *)(p + 0x4FB) = 2;
        func_09ABD108_lobby_task(p, 0x441, 1, 0, 0);
        func_09C1B7B0(D_09CFB898, *(u16 *)(p + 0x1E6), 0);
        *(u8 *)(p + 0x1D5) += 1;
        break;
    case 1:
        func_08884748(D_08A62D8C, 3, 0, 0xA, *(u16 *)(p + 0x1E6), p + 0x200, 2, 0, 0);
        break;
    }
}
