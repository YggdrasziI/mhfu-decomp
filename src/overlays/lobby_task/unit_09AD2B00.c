/* unit_09AD2B00: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AD2B00_lobby_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern void func_08865A64(char *, s32);
extern void func_09ABD108_lobby_task(char *, s32, s32, s32, s32);
extern void func_09ABD158_lobby_task(char *, s32, s32, s32, s32);

void func_09AD2B00_lobby_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        func_09ABD108_lobby_task(p, 0x3EB, 8, 0, 0);
        func_08865A64(p, 0x20000);
        *(u8 *)(p + 0x1D5) += 1;
        break;
    case 1:
        if ((*(u16 *)(p + 0xBC) & 1) == 0) {
            func_09ABD158_lobby_task(p, 0x3EB, 2, 0, 0);
        }
        break;
    }
}
