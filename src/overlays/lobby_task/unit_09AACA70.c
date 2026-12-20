/* unit_09AACA70: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AACA70_lobby_task.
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
extern void func_09AAEE70_lobby_task(char *, s32, s32, s32);
extern void func_09AAEEA8_lobby_task(char *, s32, s32);
extern void func_09AAF628_lobby_task(char *, s32);

void func_09AACA70_lobby_task(char *p, s32 mode) {
    if ((s32)(*(u16 *)(p + 0x1E6) == *(u8 *)(D_089CC438 + 0x28)) == 0) {
        func_09AAEEA8_lobby_task(p, 0, 0);
        return;
    }
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        func_08865ADC(p, 0, 0, 0);
        *(s32 *)(p + 0x3F4) = 0;
        if (*(u16 *)(p + 0x324) != 0x1AB) {
            func_088D5C74(p, 0x1AB, 0, 0);
        }
        *(s32 *)(p + 0x414) = 0x168;
        break;
    case 1:
    default:
        if (mode == 0x1C) {
            if (*(s32 *)(p + 0x414) > 0x3C) {
                func_09AAF628_lobby_task(p, 3);
            } else {
                func_09AAF628_lobby_task(p, 0);
            }
        } else {
            func_09AAF628_lobby_task(p, 0);
            break;
        }
        if (--*(s32 *)(p + 0x414) <= 0) {
            func_09AAEE70_lobby_task(p, 0, 0xB, 0);
        }
        break;
    }
}
