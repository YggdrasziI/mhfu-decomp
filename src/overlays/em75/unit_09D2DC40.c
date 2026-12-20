/* unit_09D2DC40: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2DC40_em75.
 */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern s32 func_08864348(char *, s32, f32);
extern void func_08865E40(char *);
extern void func_09AC8DE0(char *, s32 *);
extern void func_09D26158_em75(char *, s16, s32);

typedef struct Sub {
    char pad00[0x40];
    s32 w40;
    s32 w44;
    s32 w48;
} Sub;

void func_09D2DC40_em75(char *o, s32 arg1) {
    Sub *s = (Sub *)(o + 0x790);

    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        if (arg1 != 1) {
            *(u8 *)(o + 0x280) = 0;
        } else {
            *(u8 *)(o + 0x280) = 4;
            *(u8 *)(o + 0x523) = 1;
        }
        *(s32 *)(o + 0x410) &= ~2;
        func_09AC5228(o, 0x77, 0, 0);
        break;
    case 1:
        if ((u8)func_08864348(o + 0x80, 0, 38.0f) != 1) {
            break;
        }
        *(u8 *)(o + 0x1D5) += 1;
        *(u8 *)(o + 0x280) = 2;
        func_08865E40(o);
        *(f32 *)(o + 0x248) = 60.0f;
        if (arg1 == 1) {
            *(f32 *)(o + 0x244) = (*(f32 *)(o + 0x2CC) - *(f32 *)(o + 0x204)) / 17.0f;
        }
        s->w40 = 0;
        s->w44 = *(s32 *)(o + 0x1F4);
        s->w48 = 0;
    case 2:
        func_09AC8DE0(o, &s->w40);
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            *(u8 *)(o + 0x280) = 0;
            *(f32 *)(o + 0x258) = -5.0f;
            func_09AC5228(o, 0x78, 0, 0);
        }
        break;
    case 3:
        if (*(f32 *)(o + 0x248) > 0.0f) {
            func_09AC8DE0(o, &s->w40);
        }
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            *(u8 *)(o + 0x523) = 0;
            func_09D26158_em75(o, 0, 0);
        }
        break;
    }
}
