/* unit_09AAC8D8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAC8D8_lobby_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern char *D_089CC438;
extern void func_08865ADC(char *, s32, s32, s32);
extern void func_088D5C74(char *, s32, s32, s32);
extern void func_09AAEEA8_lobby_task(char *, s32, s32);

void func_09AAC8D8_lobby_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        func_08865ADC(p, 1, 0, 0);
        func_088D5C74(p, 0x268, 8, 0);
        break;
    case 1:
        if ((*(u16 *)(p + 0xBC) & 1) == 0) {
            *(s32 *)(p + 0x414) = 0x3C;
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 2:
    default:
        if ((s32)(*(u16 *)(p + 0x1E6) == *(u8 *)(D_089CC438 + 0x28)) == 1) {
            if (*(s32 *)(p + 0x414) <= 0) {
                if (*(s32 *)(p + 0x484) & 0x60F0) {
                    func_09AAEEA8_lobby_task(p, 0, 0x1B);
                }
            } else {
                *(s32 *)(p + 0x414) -= 1;
            }
        }
        break;
    }
}
