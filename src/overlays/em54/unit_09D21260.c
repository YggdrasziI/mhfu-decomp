/* unit_09D21260: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21260_em54.
 */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Slot {
    char pad0[2];
    u8 b2;
    char pad3[5];
} Slot;

extern void func_09AD76E8(char *p, u16 n);

void func_09D21260_em54(char *p, s32 i) {
    if ((u32)(*(u8 *)(p + 0x1E8) - 0x40) < 2) {
        switch ((s8)i) {
        case 0:
            if (*(s16 *)(p + 0x2E4) < (s16)(0.6f * *(s16 *)(p + 0x41E))) {
                if (((Slot *)(p + 0x580))[(s8)i].b2 >= 2 && (((u8 *)(p + 0x3B0))[(s8)i] & 0x20)) {
                    func_09AD76E8(p, 0);
                }
            }
            break;
        case 5:
            if (((Slot *)(p + 0x580))[(s8)i].b2 >= 2) {
                func_09AD76E8(p, 1);
            }
            break;
        }
    } else {
        switch ((s8)i) {
        case 0:
            if (*(s16 *)(p + 0x2E4) < (s16)(0.6f * *(s16 *)(p + 0x41E))) {
                if (((Slot *)(p + 0x580))[(s8)i].b2 >= 2) {
                    func_09AD76E8(p, 0);
                }
            }
            break;
        case 5:
            if (((Slot *)(p + 0x580))[(s8)i].b2 >= 2) {
                func_09AD76E8(p, 1);
            }
            break;
        }
    }
}
