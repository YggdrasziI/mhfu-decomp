/* unit_09D30508: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D30508_em75.
 */
typedef int s32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

extern void func_09ABAEF0(char *);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D26158_em75(char *, s16, s32);

static inline s32 is_busy(char *o) {
    return (*(u16 *)(o + 0xBC) & 1) ? 1 : 0;
}

void func_09D30508_em75(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        func_09ABAEF0(p);
        func_09AC5228(p, 0x53, 0, 0);
        break;
    case 1:
        if (!is_busy(p)) {
            func_09D26158_em75(p, 0, 0);
        }
        break;
    }
}
