/* unit_09AD2640: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AD2640_lobby_task.
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern char *D_08A631A0;
extern u16 func_088900C4(char *, s32);
extern void func_09ABD108_lobby_task(char *, s32, s32, s32, s32);

void func_09AD2640_lobby_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x4EE) = 0;
        *(f32 *)(p + 0x200) = 5372.0f;
        *(f32 *)(p + 0x204) = 0.0f;
        *(f32 *)(p + 0x208) = 5302.0f;
        *(s32 *)(p + 0x1F4) = 0;
        *(u8 *)(p + 0x4FB) = 2;
        func_09ABD108_lobby_task(p, func_088900C4(D_08A631A0, 1) % 3 + 0x3FA, 1, 0, 0);
        *(u8 *)(p + 0x1D6) = func_088900C4(D_08A631A0, 1) % 3;
        *(u8 *)(p + 0x1D5) += 1;
        break;
    case 1:
        if ((*(u16 *)(p + 0xBC) & 1) == 0) {
            s32 pick = func_088900C4(D_08A631A0, 1) & 1;
            s32 i = 0;
            s32 n = 0;
            for (; i < 3; i++) {
                if (*(u16 *)(p + 0x324) != i + 0x3FA) {
                    if (n == pick) {
                        func_09ABD108_lobby_task(p, i + 0x3FA, 1, 0, 0);
                        *(u8 *)(p + 0x1D6) = func_088900C4(D_08A631A0, 1) % 3;
                        break;
                    }
                    n++;
                }
            }
        }
        break;
    }
}
