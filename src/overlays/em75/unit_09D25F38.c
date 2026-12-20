/* unit_09D25F38: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D25F38_em75.
 */
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern void func_09C898E0(char *, s32, s32);
extern void func_09C57BA0(char *, s32);
extern void func_09D21CA8_em75(char *);

void func_09D25F38_em75(char *p) {
    switch (*(u8 *)(p + 0x1E8)) {
    case 0x51:
        func_09D21CA8_em75(p);
    case 0x4B:
        func_09C898E0(p, 0x24, 0);
        break;
    case 0x4C:
    case 0x58:
        func_09C898E0(p, 0x20, 0);
        break;
    }
    func_09C57BA0(p, 0);
}
