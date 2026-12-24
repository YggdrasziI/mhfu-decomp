typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern void func_09C7F280(char *, s16, s32, s32);
extern void func_09C9BF10(char *e, s32 b, s32 c, s32 d, f32 f);

void func_09D1F928_em02(char *a0, s32 a1, s32 a2) {
    if (*(u8 *)(a0 + 0x1E8) == 0x47) {
        func_09C9BF10(a0, 0x26, a1, a2, 1.0f);
    } else {
        func_09C7F280(a0, 0x33, 1, 1);
        func_09C7F280(a0, 0x33, 2, 1);
    }
}
